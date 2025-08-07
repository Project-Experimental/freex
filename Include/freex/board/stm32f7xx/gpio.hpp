#ifndef FREEX_BOARD_STM32F7XX_GPIO_HPP__
#define FREEX_BOARD_STM32F7XX_GPIO_HPP__

#include <stm32f7xx.h>

#include <freex/freex_new.h>
#include <freex/peripheral/gpio.hpp>

namespace freex
{
namespace board
{
namespace stm32f7xx
{

template<uint32_t REG>
class GPIO : public freex::peripheral::GPIOInterface<GPIO<REG>>
{
protected:
    static inline GPIO_TypeDef* _reg = reinterpret_cast<decltype(_reg)>(REG);
public:
    void ModeImpl(uint32_t value, uint32_t gpio_offset)
    {
        _reg->MODER |= (value << gpio_offset);
    }

    void EnableImpl(uint32_t gpio_offset)
    {
        _reg->ODR |= (0x01 << gpio_offset);
    }

    void DisableImpl(uint32_t gpio_offset)
    {
        _reg->ODR &= ~(0x01 << gpio_offset);
    }

    void ToggleImpl(uint32_t gpio_offset)
    {
        _reg->ODR ^= (0x01 << gpio_offset);
    }

    bool GetInputImpl(uint32_t gpio_offset)
    {
        return static_cast<bool>(_reg->IDR & (0x01 << gpio_offset));
    }
};

}  // stm32f7xx
}  // board
}  // freex

#endif  // FREEX_BOARD_STM32F7XX_GPIO_HPP__
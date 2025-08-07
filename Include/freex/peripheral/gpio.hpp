#ifndef FREEX_PERIPHERAL_GPIO_H__
#define FREEX_PERIPHERAL_GPIO_H__

#include <stm32f7xx.h>

#include <freex/freex_new.h>

namespace freex
{
namespace peripheral
{

template<class Son>
class GPIOInterface
{
protected:
    static constexpr GPIO_TypeDef* _reg = nullptr;
public:
    //  Control GPIO Mode Register
    void Mode(uint32_t value, uint32_t gpio_offset)
    {
        static_cast<Son*>(this)->ModeImpl(value, gpio_offset);
    }
    
    //  Enable bit GPIO
    void Enable(uint32_t gpio_offset)
    {
        static_cast<Son*>(this)->EnableImpl(gpio_offset);
    }

    // Disable bit GPIO
    void Disable(uint32_t gpio_offset)
    {
        static_cast<Son*>(this)->DisableImpl(gpio_offset);
    }

    //  Toggle GPIO
    void Toggle(uint32_t gpio_offset)
    {
        static_cast<Son*>(this)->ToggleImpl(gpio_offset);
    }

    // Get Input status of GPIO
    bool GetInput(uint32_t gpio_offset)
    {
        return static_cast<Son*>(this)->GetInputImpl(gpio_offset);
    }
};


};  // peripheral
};  // freex

#endif  // FREEX_PERIPHERAL_GPIO_H__
#ifndef FREEX_PERIPHERAL_RCC_H__
#define FREEX_PERIPHERAL_RCC_H__

#include <stm32f7xx.h>

#include <freex_new.h>

namespace freex
{
namespace peripheral
{

template<class Son>
class RCCInterface
{
protected:
    static constexpr RCC_TypeDef* _reg = nullptr;
public:
    
}

};
};

#endif
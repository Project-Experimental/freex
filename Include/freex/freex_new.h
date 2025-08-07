#ifndef FREEX_NEW_H__
#define FREEX_NEW_H__

#include <FreeRTOS.h>

void*
operator new(size_t size)
{
    return pvPortMalloc(size);
}

void*
operator new[](size_t size)
{
    return pvPortMalloc(size);
}

void
operator delete(void* ptr)
{
    vPortFree(ptr);
}

void
operator delete[](void* ptr)
{
    vPortFree(ptr);
}

constexpr void*
operator new(size_t size, void* ptr)
{
    return ptr;
}

constexpr void*
operator new[](size_t size, void* ptr)
{
    return ptr;
}

#endif  // FREEX_NEW_H__
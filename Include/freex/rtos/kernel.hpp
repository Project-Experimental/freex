#ifndef FREEX_RTOS_KERNEL_H__
#define FREEX_RTOS_KERNEL_H__

#include <FreeRTOS.h>

#include <task.h>

namespace freex
{
namespace rtos
{

struct Kernel
{
    static void StartScheduler(void);
};

};
};

#endif  // FREEX_RTOS_KERNEL_H__
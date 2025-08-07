#include <freex/rtos/kernel.hpp>

namespace freex
{
namespace rtos
{

void Kernel::StartScheduler()
{
    vTaskStartScheduler();
}

};
};
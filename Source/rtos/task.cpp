#include <freex/rtos/task.hpp>

namespace freex
{
namespace rtos
{

void Init(void* arg)
{
    auto _arg = static_cast<TaskInterface*>(arg);
    _arg->Run(_arg->_arg);
    vTaskDelete(nullptr);
}

BaseType_t TaskInterface::Start(
    const char* name,
    size_t stackwords,
    UBaseType_t prio
)
{
    return xTaskCreate(Init, name, stackwords, this, prio, &_handle);
}

};
};
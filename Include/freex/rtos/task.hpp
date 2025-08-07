#ifndef FREEX_RTOS_TASK_HPP__
#define FREEX_RTOS_TASK_HPP__

#include <FreeRTOS.h>
#include <task.h>

namespace freex
{
namespace rtos
{

class TaskInterface {
private:
    TaskHandle_t _handle;
    void* _arg;
private:
    friend void Init(void* arg);
protected:
    virtual void Run(void* arg) = 0;
public:
    ~TaskInterface() = default;
    BaseType_t Start(
        const char* name,
        size_t stackwords = 512,
        UBaseType_t prio = tskIDLE_PRIORITY + 1
    );
};

};  // namespace rtos
};  // namespace freex

#endif
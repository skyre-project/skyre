// name: WaitUntilDone  // src: GUESS (confidence: medium) (starts a task, then calls it again and again and sleeps in between)
// The body of a thread: starts the task once, lets it work, and sleeps for a while, until the task says that it is done.
#include <intrin.h>
#include <stddef.h>

struct Task {
    struct Vtbl {
        void* slots00[2];               // 00
        void (*Start)(Task* self);      // 10
        void (*Update)(Task* self);     // 18
        void* slots20[2];               // 20
        bool (*IsDone)(Task* self);     // 30
    };
    const Vtbl* vtbl;
};
struct Worker {
    void* unk0000;                      // 0000
    Task task;                          // 0008
    char unk0010[8];                    // 0010
    volatile char isStarted;            // 0018
    char unk0019[0x842F];               // 0019
    int pause;                          // 8448  in milliseconds
};
static_assert(offsetof(Worker, isStarted) == 0x18 && offsetof(Worker, pause) == 0x8448, "Worker layout");
struct XTime {
    long long seconds;                  // 00
    int nanoseconds;                    // 08
};
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede: _Xtime_get_ticks: the time, in units of 100 nanoseconds
extern "C" void crt_Thrd_sleep(const XTime* until);  // 1415a6ef0: _Thrd_sleep

// std::this_thread::sleep_for
static __forceinline void Sleep(int milliseconds) {
    constexpr long long kTicksPerMillisecond = 10'000;
    constexpr long long kNanosecondsPerSecond = 1'000'000'000;
    XTime until = {};
    if (milliseconds > 0) {
        long long time = (crt_Xtime_get_ticks() + milliseconds * kTicksPerMillisecond) * 100;
        until.seconds = time / kNanosecondsPerSecond;
        until.nanoseconds = (int)(time % kNanosecondsPerSecond);
    }
    crt_Thrd_sleep(&until);
}

extern "C" void sub_141347af0(Worker* self) {
    Task* task = &self->task;
    for (;;) {
        if (!task->vtbl->IsDone(task)) {
            if (!self->isStarted) {
                task->vtbl->Start(task);
                _InterlockedExchange8(&self->isStarted, 1);
            }
            task->vtbl->Update(task);
        }
        if (task->vtbl->IsDone(task))
            break;
        Sleep(self->pause);
    }
}

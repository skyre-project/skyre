// name: bnet::Engine::DestroyService  // src: GUESS (confidence: medium) (waits for both threads of the service, deletes it and tells the listener)
// Waits for the two threads of the service and deletes it.
#include <intrin.h>
#include "bnet_callback.h"

struct Listener {
    struct Vtbl {
        void* slot00;                           // 00
        void (*OnServiceGone)(Listener* self);  // 08
    };
    const Vtbl* vtbl;
};
struct Service {
    char unk0000[0xB938];               // 0000
    char thread1[0x2068];               // b938
    char thread2[0x10];                 // d9a0
};
static_assert(offsetof(Service, thread2) == 0xD9A0, "Service layout");
struct Engine {
    char unk0000[0x150];                // 0000
    Listener* listener;                 // 0150
    char unk0158[0x18FC];               // 0158
    volatile char isTerminated;         // 1a54
    char unk1a55[0x1B];                 // 1a55
    bnet::OwnedPointer service;         // 1a70
};
static_assert(offsetof(Engine, isTerminated) == 0x1A54 && offsetof(Engine, service) == 0x1A70, "Engine layout");
extern "C" void Thread_Join(void* thread);  // 141385cf0: Thread::Join

extern "C" void sub_1412fe1a0(Engine* self) {
    Service* service = (Service*)self->service.object;
    Thread_Join(service->thread1);
    Thread_Join(service->thread2);
    {
        bnet::TemporaryPointer nothing;
        nothing.object = nullptr;
        nothing.deleter = nullptr;
        self->service.TakeFrom(nothing);
    }
    _InterlockedExchange8(&self->isTerminated, true);
    if (self->listener)
        self->listener->vtbl->OnServiceGone(self->listener);
}

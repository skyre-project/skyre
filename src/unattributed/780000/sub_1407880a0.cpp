// name: ProcessActorMovementControllers  // src: GUESS (confidence: low) (loops over +0x30 handle array, resolves each actor, visits its movement controller via adapter vtabl)
// sub_1407880a0: visit each actor handle in +0x30 with MovementControllerAIAdapter
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
struct Actor;

// Opaque_1407880a0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407880a0_arg;

namespace {
// Struct_1407880a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407880a0_self {
    unsigned char _pad_0[0x30];
    void* handles;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1407880a0_self) == 0x48, "Struct_1407880a0_self layout");
}

extern "C" void* vtbl_14192d5f0[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" void MovementControllerAIAdapter_call(char* a);  // 14078ba10

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    // Holds a reference on the object for the lifetime of this guard.
    __forceinline RefPtr(RefObj* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                p->vtbl[0](p, 1);
        }
    }
};

struct ActorHandleGuard {
    char* ptr;
    __forceinline ActorHandleGuard() : ptr(nullptr) {}
    // Releases the reference taken on the resolved actor when the guard leaves scope.
    __forceinline ~ActorHandleGuard() {
        if (ptr) {
            char* ref = ptr + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct Adapter {
    void** vtbl;
    void* arg;
    __forceinline Adapter(void* a) : vtbl(vtbl_14192d5f0), arg(a) {}
    __forceinline ~Adapter() {
        MovementControllerAIAdapter_call((char*)this);
    }
};
}  // namespace

extern "C" void sub_1407880a0(Struct_1407880a0_self* self /* src: GUESS (high) */, Opaque_1407880a0_arg* arg /* src: GUESS (medium) */) {
    void* adapter[2];  // src: GUESS (medium) adapter pair: vtable + arg
    adapter[0] = vtbl_14192d5f0;
    adapter[1] = arg;

    unsigned i = 0;  // src: GUESS (high) loop index over +0x30 handles
    if (self->count > 0) {
        do {
            unsigned* handles = (unsigned int*)self->handles;  // src: GUESS (medium) handle array
            ActorHandleGuard actorGuard;
            char* actor = nullptr;  // src: GUESS (medium) resolved actor
            // BSPointerHandle::get
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[i], &actor);
            actorGuard.ptr = actor;
            if (actor) {
                RefObj* ctrl = *(RefObj**)Actor_QMovementControllerNPC((Actor*)actor);  // src: GUESS (medium) movement controller
                RefPtr ctrlGuard(ctrl);
                if (ctrlGuard.p) {
                    (*(void (**)(void*, RefObj*))((char*)adapter[0] + 8))(adapter, ctrlGuard.p);
                }
            }
            ++i;
        } while (i < self->count);
    }
}

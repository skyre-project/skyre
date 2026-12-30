// name: GThread::GThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.873, 1 matched callees agree; declared GThread::GThread(GThread::CreateParams const &))
// sub_140e137d0: construct object at a1 from parameter block a2 (base ctor, vtables, field copy, optional virtual init).
#include "types/GThread.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140e137d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e137d0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e137d0_unk00) == 0x30, "Struct_140e137d0_unk00 layout");
}

namespace {
// Struct_140e137d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e137d0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* gThreadVtbl;                        // 18  src: GUESS (medium)
    void* threadFunction;                        // 20  src: GUESS (medium)
    void* userHandle;                        // 28  src: GUESS (medium)
    unsigned int threadFlags;                 // 30  src: GUESS (medium)
    unsigned int suspendCount;                 // 34  src: GUESS (medium)
    void* stackSize;                        // 38  src: GUESS (medium)
    unsigned int processor;                 // 40  src: GUESS (medium)
    unsigned int priority;                 // 44  src: GUESS (medium)
    void* threadHandle;                        // 48  src: GUESS (medium)
    unsigned int exitCode;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140e137d0_self) == 0x58, "Struct_140e137d0_self layout");
}

namespace {
// Struct_140e137d0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e137d0_src {
    void* threadFunction;                        // 00  src: GUESS (medium)
    void* userHandle;                        // 08  src: GUESS (medium)
    void* stackSize;                        // 10  src: GUESS (medium)
    unsigned int processor;                 // 18  src: GUESS (medium)
    unsigned int initialState;                 // 1C  src: GUESS (medium)
    unsigned int priority;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e137d0_src) == 0x28, "Struct_140e137d0_src layout");
}
extern "C" void** GWaitable_ctor(void** self, char flag);  // 140d74900
extern "C" char DAT_141a3dc80[];
extern "C" char DAT_141a3dcb8[];
extern "C" void* sub_140e137d0(GThread* thread, Struct_140e137d0_src* source /* src: GUESS (medium) */) {
    Struct_140e137d0_self* self = (Struct_140e137d0_self*)thread;
    Struct_140e137d0_src* src = source;
    GWaitable_ctor((void**)thread, 1);
    self->vtbl = GThread_vftable;
    self->gThreadVtbl = GThread_vftable_GAcquireInterface;
    self->threadFlags = 0;
    self->threadHandle = 0;
    self->exitCode = 0;
    self->suspendCount = 0;
    self->stackSize = src->stackSize;
    self->processor = src->processor;
    self->priority = src->priority;
    self->threadFunction = src->threadFunction;
    self->userHandle = src->userHandle;
    if (src->initialState)
        (*(void (**)(void*))((Struct_140e137d0_unk00*)self->vtbl)->unk28)(thread);
    return thread;
}

// name: hkDataObjectDict::~hkDataObjectDict  // src: EXE (RTTI: slot 0 of hkDataObjectDict's vtable, the deleting destructor)
// hkDataObjectDict scalar deleting dtor (sub_140c5e6d0): reset vtables, release held ref, optional free.
#include "types/hkMemoryAllocator.h"
#include "types/hkDataObjectDict.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5e6d0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5e6d0_v {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5e6d0_v) == 0x10, "Struct_140c5e6d0_v layout");
}

extern "C" char DAT_141a17680[];
extern "C" char DAT_141a173a0[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkDataObjectDict_selfDestruct(void*);  // 140c62ae0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c5e6d0(hkDataObjectDict* self, char deleteFlags /* src: GUESS (high) */) {
    (*(void**)self) = hkDataObjectDict_vftable;
    hkDataObjectDict_selfDestruct(self);
    Struct_140c5e6d0_v* v = (Struct_140c5e6d0_v*)self->dataClass;
    if (v) {
        if (--v->refCount == 0)
            (*(void (**)(void*, int))(v->vtbl))(v, 1);
    }
    self->dataClass = 0;
    (*(void**)self) = hkDataRefCounted_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short w = self->memSize;
    unsigned int blockBytes;
    if (w == 0xFFFF)
        blockBytes = 0x28;
    else
        blockBytes = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockBytes);
    return self;
}

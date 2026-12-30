// name: hkDataClassDict::~hkDataClassDict  // src: EXE (RTTI: slot 0 of hkDataClassDict's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkDataClassDict.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5e580_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5e580_r {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5e580_r) == 0x10, "Struct_140c5e580_r layout");
}

struct RefObj;

extern "C" char DAT_141a17618[];
extern "C" char DAT_141a173a0[];
extern "C" unsigned int DAT_14325a844;
extern "C" void hkDataClassDict_selfDestruct(void* self);  // 140c62960
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c5e580(hkDataClassDict* self, char flags) {
    hkDataClassDict* p = self;
    (*(void**)p) = hkDataClassDict_vftable;
    hkDataClassDict_selfDestruct(self);
    Struct_140c5e580_r* r = (Struct_140c5e580_r*)(void*)p->parent;
    if (r) {
        if (--r->refCount == 0)
            (*(void (**)(void*, int))(r->vtbl))(r, 1);
    }
    p->parent = 0;
    char* q = (char*)*(void**)&p->className;
    if (q)
        hkReferencedObject_RemoveReference((RefObj*)q);
    *(void**)&p->className = 0;
    (*(void**)p) = hkDataRefCounted_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x60);
        return self;
    }
    unsigned short w = p->memSize;
    unsigned int blockBytes = (w == 0xFFFF) ? 0x60u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* h = tls->heap;
    h->blockFree(self, blockBytes);
    return self;
}

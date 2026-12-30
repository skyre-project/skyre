// name: hkaBoneAttachment::~hkaBoneAttachment  // src: EXE (RTTI: slot 0 of hkaBoneAttachment's vtable, the deleting destructor)
// Object teardown: resets +0x60 ref, sets vtable, optionally frees or dispatches via TLS manager when flags&1.
#include "types/hkaBoneAttachment.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkaBoneAttachment* sub_140bfb6f0(hkaBoneAttachment* self, unsigned int flags) {
    hkStringPtr_dtor(&self->name);
    RefObj* o = (RefObj*)self->attachment;
    if (o)
        hkReferencedObject_RemoveReference(o);
    self->attachment = 0;
    hkStringPtr_dtor(&self->originalSkeletonName);
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if (flags & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x80);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockSize = (w == 0xFFFF) ? 0x80u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* m = tls->heap;
    m->blockFree(self, blockSize);
    return self;
}

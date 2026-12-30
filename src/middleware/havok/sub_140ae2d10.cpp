// name: hkbDetectCloseToGroundModifier::~hkbDetectCloseToGroundModifier  // src: EXE (RTTI: slot 0 of hkbDetectCloseToGroundModifier's vtable, the deleting destructor)
// sub_140ae2d10: release this->+0x58 and sub-object +0x38, then flag-gated dispatch via TLS vtable.
#include "types/hkbEventPayload.h"
#include "types/hkbDetectCloseToGroundModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* p, __int64 a2, __int64 a3, __int64 a4);  // 140aa77d0
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbDetectCloseToGroundModifier* sub_140ae2d10(hkbDetectCloseToGroundModifier* self, __int64 deleteFlags /* src: GUESS (high) */, __int64 a3, __int64 a4) {
    char flags = deleteFlags;
    hkbEventPayload* payload = self->closeToGroundEvent.payload;
    if (payload)
        hkReferencedObject_RemoveReference((RefObj*)payload);
    self->closeToGroundEvent.payload = 0;
    hkStringPtr_dtor(&self->name, deleteFlags, a3, a4);
    hkbNode_dtor_d1a70((Obj*)self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x78);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x78;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}

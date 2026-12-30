// name: hkbTimerModifier::~hkbTimerModifier  // src: EXE (RTTI: slot 0 of hkbTimerModifier's vtable, the deleting destructor)
// sub_140ae5700: flag-driven teardown of object at +0x60, then TLS-dispatched vcall or sub_141177a80.
#include "types/hkbEventPayload.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbTimerModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;
struct Obj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae5700(hkbTimerModifier* node /* src: GUESS (high) */, unsigned char deleteFlags /* src: GUESS (high) */) {
    hkbTimerModifier* self = node;
    hkbEventPayload* v6 = self->alarmEvent.payload;
    if (v6)
        hkReferencedObject_RemoveReference((RefObj*)v6);
    self->alarmEvent.payload = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)node);
    if ((deleteFlags & 1) == 0)
        return node;
    if (deleteFlags & 4) {
        ((void (*)(void*, int))crt_global_delete)(node, 0x70);
        return node;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x70u : (unsigned int)w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(node, allocSize);
    return node;
}

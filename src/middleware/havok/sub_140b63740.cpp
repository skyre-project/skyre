// name: hkpConstraintInstance::~hkpConstraintInstance  // src: HAVOK_SDK (between matched neighbours of the same object 0.795, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConstraintInstance::~hkpConstraintInstance(void))
// hkpConstraintInstance destructor: releases members, frees constraint data, sets hkBaseObject vtable.
#include "types/hkMemoryAllocator.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b63740_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b63740_v7 {
    unsigned short atomType;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0xE];
    unsigned short modBytes;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b63740_v7) == 0x20, "Struct_140b63740_v7 layout");
}

struct RefObj;

extern "C" char DAT_1419f2628[];
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

extern "C" void hkpConstraintCallbackUtil_fireConstraintDeleted(char* self);  // 140b82400
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(char* obj);  // 140aa77d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b63740(hkpConstraintInstance* inst /* src: GUESS (medium) */) {
    hkpConstraintInstance* const self_ = inst;
    *(void**)inst = hkpConstraintInstance_vftable;
    hkpConstraintCallbackUtil_fireConstraintDeleted((char*)inst);
    void* entAref = self_->entities[0];
    if (entAref)
        hkReferencedObject_RemoveReference((RefObj*)entAref);
    void* entBref = self_->entities[1];
    if (entBref)
        hkReferencedObject_RemoveReference((RefObj*)entBref);
    Struct_140b63740_v7* modNode = (Struct_140b63740_v7*)*(char**)&self_->constraintModifiers;
    if (modNode && modNode->atomType >= 0x1a) {
        do {
            Struct_140b63740_v7* modCur = modNode;
            modNode = (Struct_140b63740_v7*)modNode->next;
            unsigned modBytes = modCur->modBytes;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* m = tls->heap;
            m->blockFree(modCur, modBytes);
        } while (modNode->atomType >= 0x1a);
    }
    void* dataRef = self_->data;
    if (dataRef)
        hkReferencedObject_RemoveReference((RefObj*)dataRef);
    hkStringPtr_dtor((char*)&inst->name);
    unsigned short flags = inst->listeners.capacityAndFlags;
    if (!(flags & 0x8000)) {
        char* obj = (char*)inst->listeners.data;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* m = tls->heap;
        m->blockFree(obj, 8u * (flags & 0x3fffu));
    }
    *(void**)inst = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}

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
    unsigned short unk00;  // 00
    unsigned char _pad_2[0xE];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0x6];
    void* unk18;  // 18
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

extern "C" void** sub_140b63740(hkpConstraintInstance* a1) {
    hkpConstraintInstance* const self_ = a1;
    *(void**)a1 = hkpConstraintInstance_vftable;
    hkpConstraintCallbackUtil_fireConstraintDeleted((char*)a1);
    void* v5 = self_->entities[0];
    if (v5)
        hkReferencedObject_RemoveReference((RefObj*)v5);
    void* v6 = self_->entities[1];
    if (v6)
        hkReferencedObject_RemoveReference((RefObj*)v6);
    Struct_140b63740_v7* v7 = (Struct_140b63740_v7*)*(char**)&self_->constraintModifiers;
    if (v7 && v7->unk00 >= 0x1a) {
        do {
            Struct_140b63740_v7* v8 = v7;
            v7 = (Struct_140b63740_v7*)v7->unk18;
            unsigned v9 = v8->unk10;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* m = tls->heap;
            m->blockFree(v8, v9);
        } while (v7->unk00 >= 0x1a);
    }
    void* v11 = self_->data;
    if (v11)
        hkReferencedObject_RemoveReference((RefObj*)v11);
    hkStringPtr_dtor((char*)&a1->name);
    unsigned short flags = a1->listeners.capacityAndFlags;
    if (!(flags & 0x8000)) {
        char* obj = (char*)a1->listeners.data;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* m = tls->heap;
        m->blockFree(obj, 8u * (flags & 0x3fffu));
    }
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}

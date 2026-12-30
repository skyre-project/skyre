// name: hkbSenseHandleModifier::~hkbSenseHandleModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbSenseHandleModifier::~hkbSenseHandleModifier; releases its counted members, frees its arrays, destroys its strings and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae1240: reset/release hkBaseObject-style members (+0x38..+0xb8), free element array, tail-call sub_140ad1a70.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae1240_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae1240_unk08_el {
    unsigned char child[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ae1240_p_unk90: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ae1240_p::unk90; class not known)
struct Struct_140ae1240_p_unk90 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae1240_p_unk90) == 0x10, "Struct_140ae1240_p_unk90 layout");
}

namespace {
// Struct_140ae1240_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae1240_p {
    unsigned char _pad_0[0x38];
    unsigned char name;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x17];
    void* memberVtable;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x38];
    Struct_140ae1240_p_unk90* entries;    // 90  src: GUESS (medium)
    int entryCount;                          // 98  src: GUESS (medium)
    unsigned int entryCapacity;                 // 9C  src: GUESS (medium)
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x7];
    unsigned char unkB8;  // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_140ae1240_p) == 0xC0, "Struct_140ae1240_p layout");
}
struct Obj;
struct RefObj;
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void sub_140ae1240(Obj* self) {
    Struct_140ae1240_p* p = (Struct_140ae1240_p*)self;
    hkStringPtr_dtor(&p->unkB8);
    hkStringPtr_dtor(&p->unkB0);
    void* unkA8 = p->unkA8;
    if (unkA8)
        hkReferencedObject_RemoveReference((RefObj*)unkA8);
    p->unkA8 = 0;
    void* unkA0 = p->unkA0;
    if (unkA0)
        hkReferencedObject_RemoveReference((RefObj*)unkA0);
    p->unkA0 = 0;
    int lastIndex = p->entryCount - 1;
    long long remaining = lastIndex;
    if (lastIndex >= 0) {
        char* cursor = (char*)&((Struct_140ae1240_unk08_el*)(&p->entries->unk08))[lastIndex];
        do {
            if (*(void**)cursor)
                hkReferencedObject_RemoveReference((RefObj*)*(void**)cursor);
            *(void**)cursor = 0;
            cursor -= 0x20;
            --remaining;
        } while (remaining >= 0);
    }
    unsigned unk9C = p->entryCapacity;
    p->entryCount = 0;
    if ((int)unk9C >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->entries, (unsigned)((unk9C & 0x3fffffffu) << 5));
    p->entries = 0;
    p->entryCapacity = 0x80000000u;
    p->memberVtable = hkBaseObject_vftable;
    hkStringPtr_dtor(&p->name);
    hkbNode_dtor_d1a70(self);
}

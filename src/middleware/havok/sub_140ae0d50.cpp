// name: hkbFootIkControlsModifier::~hkbFootIkControlsModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbFootIkControlsModifier::~hkbFootIkControlsModifier; releases its counted members, frees its arrays, destroys its strings and ends in the base class's part)
// sub_140ae0d50: clear entry array (release refs in reverse, free storage, reset count/cap), then finish via sub_140ad1a70.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae0d50_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae0d50_base_el {
    unsigned char _pad_0[0x18];
    unsigned char referencedObject[0x18];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140ae0d50_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae0d50_p {
    unsigned char _pad_0[0x38];
    unsigned char name;  // 38  src: GUESS (low)
    unsigned char _pad_39[0x47];
    void* entries;                        // 80  src: GUESS (medium)
    int entryCount;                          // 88  src: GUESS (medium)
    int capacity;                          // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ae0d50_p) == 0x90, "Struct_140ae0d50_p layout");
}
struct Obj;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* self);  // 140aa77d0
extern "C" char DAT_1420bce08[];

extern "C" void sub_140ae0d50(Obj* self) {
    Struct_140ae0d50_p* p = (Struct_140ae0d50_p*)self;
    char* base = (char*)p->entries;
    long long i = p->entryCount - 1;
    if (i >= 0) {
        char* e = (char*)&((Struct_140ae0d50_base_el*)base)[i].referencedObject[0];
        do {
            if (*(void**)e)
                hkReferencedObject_RemoveReference((RefObj*)*(void**)e);
            *(void**)e = 0;
            e -= 0x30;
            --i;
        } while (i >= 0);
    }
    int cap = p->capacity;
    p->entryCount = 0;
    if (cap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, base, 0x30u * ((unsigned)cap & 0x3fffffffu));
    p->entries = 0;
    p->capacity = 0x80000000;
    hkStringPtr_dtor(&p->name);
    hkbNode_dtor_d1a70(self);
}

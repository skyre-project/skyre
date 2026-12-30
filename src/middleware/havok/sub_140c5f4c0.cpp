// name: hkDataClassDict::addMember  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 3 matched callees agree; declared void hkDataClassDict::addMember(`anonymous namespace'::InternedString,hkDataObject::Type,A0x0a6ff8e0::InternedStringHandle const &,int,void const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5f4c0: append a 0x28-byte record to the array at this+0x40 (grow if full), addref/release the ref in *a4.
#include "types/hkDataClassDict.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5f4c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f4c0_arr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5f4c0_arr) == 0xC, "Struct_140c5f4c0_arr layout");
}

namespace {
// Struct_140c5f4c0_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c5f4c0_a1::unk10; class not known)
struct Struct_140c5f4c0_a1_unk10 {
    unsigned char _pad_0[0x18];
    void* allocator;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5f4c0_a1_unk10) == 0x20, "Struct_140c5f4c0_a1_unk10 layout");
}

namespace {
// Struct_140c5f4c0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5f4c0_v11 {
    void* fieldKey;                        // 00  src: GUESS (low)
    void* classRef;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    int fieldType;                          // 18  src: GUESS (low)
    int tupleCount;                          // 1C  src: GUESS (low)
    void* defaultValue;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5f4c0_v11) == 0x28, "Struct_140c5f4c0_v11 layout");
}
extern "C" char DAT_1420c8b40[];
extern "C" void hkReferencedObject_AddReference(void* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780

extern "C" void sub_140c5f4c0(hkDataClassDict* self /* src: GUESS (medium) */, void* fieldKey /* src: GUESS (medium) */, int fieldType /* src: GUESS (medium) */, void** fieldRef /* src: GUESS (medium) */, int a5, void* a6) {
    hkReferencedObject_AddReference(g_InternedStringRefCounted);
    if (*fieldRef)
        hkReferencedObject_AddReference(*fieldRef);
    hkReferencedObject_RemoveReference(g_InternedStringRefCounted);
    Struct_140c5f4c0_arr* arr = (Struct_140c5f4c0_arr*)&self->memberInfo;
    void* unk08 = *fieldRef;
    if (arr->count == (self->memberInfoCapacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore(((Struct_140c5f4c0_a1_unk10*)self->world)->allocator, arr, 0x28);
    Struct_140c5f4c0_v11* entry = &((Struct_140c5f4c0_v11*)(*(char**)arr))[arr->count];
    if (entry) {
        entry->fieldKey = fieldKey;
        if (unk08)
            hkReferencedObject_AddReference(unk08);
        entry->classRef = unk08;
        entry->tupleCount = a5;
        entry->defaultValue = a6;
        entry->unk10 = 0;
        entry->fieldType = fieldType;
    }
    ++arr->count;
    if (unk08)
        hkReferencedObject_RemoveReference(unk08);
}

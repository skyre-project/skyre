// name: GFxValueArray_PushBack  // src: GUESS (confidence: medium) (adds a 24-byte GFxValue to a growing array and adds a reference to the object it holds)
// locals: src: GUESS (confidence: medium) (named from their use)
// Append 24-byte element to growable array at a1 (data,size,cap); copy from a2; optional init hook when a2 flag bit 6 set.
#include "types/Struct_1405759c0.h"
#include <stdint.h>

namespace {
// Struct_140905790_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140905790_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140905790_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140905790_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140905790_unk00_el) == 0x18, "Struct_140905790_unk00_el layout");
}

namespace {
// Struct_140905790_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140905790_a1 {
    Struct_140905790_unk00_el* elements;   // 00  src: GUESS (medium)
    unsigned long long size;           // 08  src: GUESS (low)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140905790_a1) == 0x18, "Struct_140905790_a1 layout");
}

namespace {
// Struct_140905790_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140905790_a2 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long objectValue;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140905790_a2) == 0x18, "Struct_140905790_a2 layout");
}

extern "C" void ReleaseGFxValueArray(void* /*elem*/, unsigned long long /*n*/);  // 140905220
extern "C" void BSTArrayBase_Resize_05c70(void* /*vec*/, void* /*vec*/, unsigned long long /*newcap*/);  // 140905c70
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, Struct_1405759c0* tag, int* obj);  // 140cf6830

extern "C" unsigned long long sub_140905790(Struct_140905790_a1* object /* src: GUESS (low) */, Struct_140905790_a2* val /* src: GUESS (low) */) {
    unsigned long long unk08 = object->size;
    unsigned long long newSize = unk08 + 1;
    unsigned long long grow;
    if (newSize >= unk08) {
        if (newSize < object->capacity)
            goto LABEL_7;
        grow = newSize + (newSize >> 2);
    } else {
        ReleaseGFxValueArray((object->elements)[newSize].unk00, 0xFFFFFFFFFFFFFFFFULL);
        if (newSize >= (object->capacity >> 1))
            goto LABEL_7;
        grow = newSize;
    }
    BSTArrayBase_Resize_05c70(object, object, grow);
LABEL_7: {
    char* data = (char*)object->elements;
    object->size = newSize;
    Struct_1405759c0* e = (Struct_1405759c0*)&((Struct_140905790_data_el*)data)[(newSize - 1)];
    *(void**)&e->unk00 = 0;
    e->unk08 = val->valueType;
    unsigned long long q = val->objectValue;
    e->managedObject = q;
    unsigned long long result = val->valueType >> 6;
    if ((val->valueType & 0x40) != 0) {
        void* unk00 = val->objectInterface;
        *(void**)&e->unk00 = unk00;
        GFxValue_ObjectInterface_ObjectAddRef(unk00, e, (int*)q);
    }
    return result;
}
}

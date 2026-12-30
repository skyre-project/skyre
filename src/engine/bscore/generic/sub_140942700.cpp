// name: BSTArrayBase::PushBack  // src: GUESS (confidence: low) (appends 0x18-byte element, grows by 1.25x when full, copies fields, calls GFx AddRef hook)
// Vector push_back of a 0x18-byte element (grow, copy-construct, optional init hook when flag 0x40 set).
#include "types/FxResponseArgsList.h"
#include "types/Struct_1405759c0.h"

namespace {
// Struct_140942700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140942700_self {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned long long size;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140942700_self) == 0x18, "Struct_140942700_self layout");
}

namespace {
// Struct_140942700_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140942700_element {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int flags;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long managedObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140942700_element) == 0x18, "Struct_140942700_element layout");
}
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void*, void* tag, void* obj);  // 140cf6830
extern "C" void BSTArrayBase_Resize_05c70(void* self, void* self2, long long newcap);  // 140905c70
extern "C" long long ReleaseGFxValueArray(void* p, long long n);  // 140905220

extern "C" unsigned long long sub_140942700(FxResponseArgsList* container /* src: GUESS (medium) */, Struct_140942700_element* element /* src: GUESS (medium) */) {
    Struct_140942700_self* self = (Struct_140942700_self*)&container->values;  // src: GUESS (medium)
    unsigned long long oldSize = self->size;  // src: GUESS (medium)
    unsigned long long newSize = oldSize + 1;  // src: GUESS (high)
    unsigned long long newCap;  // src: GUESS (medium)
    if (newSize >= oldSize) {
        if (newSize < self->capacity)
            goto LABEL_7;
        newCap = newSize + (newSize >> 2);
    } else {
        // Size wrapped: destroy the overflowed range before the bounds check.
        ReleaseGFxValueArray(self->entries + 0x18 * newSize, 0xFFFFFFFFFFFFFFFFull);
        if (newSize >= (self->capacity >> 1))
            goto LABEL_7;
        newCap = newSize;
    }
    BSTArrayBase_Resize_05c70(self, self, newCap);
LABEL_7:
    char* data = self->entries;  // src: GUESS (medium)
    self->size = newSize;
    *(unsigned long long*)(data + 0x18 * (newSize - 1)) = 0;
    Struct_1405759c0* elem = (Struct_1405759c0*)(data + 0x18 * (newSize - 1));  // src: GUESS (medium)
    elem->unk08 = element->flags;
    elem->managedObject = element->managedObject;
    unsigned flags = element->flags;  // src: GUESS (medium)
    if (((flags >> 6) & 1) != 0) {
        // Flag 0x40: copy the first qword and run the init hook.
        elem->unk00 = (unsigned long long)element->objectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(element->objectInterface, elem, (int*)element->managedObject);
        return 0;
    }
    return flags >> 6;
}

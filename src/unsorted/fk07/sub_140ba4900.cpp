// name: hkpTriggerVolume::addEvent  // src: LE_MAP (?addEvent@hkpTriggerVolume@@IAEXPAVhkpRigidBody@@W4Operation@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 13.1)
// Appends a 0x18-byte entry to the hkArray at self+0x38 and adds a reference to the object.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba4900_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba4900_obj {
    unsigned char _pad_0[0x13C];
    unsigned int sortKey;  // 13C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba4900_obj) == 0x140, "Struct_140ba4900_obj layout");
}

namespace {
// Struct_140ba4900_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpTriggerVolume, field names from there)
struct Struct_140ba4900_self {
    unsigned char _pad_0[0x38];
    unsigned char eventQueue[0x18];          // 38  src: SHAPE (embedded object: address only)
    unsigned int sequenceNumber;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140ba4900_self) == 0x58, "Struct_140ba4900_self layout");
}

namespace {
struct hkReferencedObject;
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct Entry {
    uint64_t key;
    hkReferencedObject* obj;
    int val;
    int pad;
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" void hkReferencedObject_AddReference(hkReferencedObject* self);  // 140aa26b0
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780

extern "C" void sub_140ba4900(Struct_140ba4900_self* self, hkReferencedObject* obj, int val) {
    ArrData* arr = (ArrData*)&self->eventQueue;
    if (arr->size == (arr->capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 0x18);
    }
    int idx = arr->size;
    Entry* e = (Entry*)arr->data + idx;
    arr->size = idx + 1;
    e->obj = obj;
    e->val = val;
    uint64_t hi = ((Struct_140ba4900_obj*)obj)->sortKey;
    uint32_t lo = self->sequenceNumber;
    e->key = (hi << 32) | lo;
    self->sequenceNumber = lo + 1;
    hkReferencedObject_AddReference(obj);
}

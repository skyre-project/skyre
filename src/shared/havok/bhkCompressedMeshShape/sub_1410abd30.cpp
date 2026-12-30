// name: bhkCompressedMeshShape::AddNamedEntry  // src: GUESS (confidence: low) (strncmp of names, then appends to two growable arrays and registers the matched record)
// sub_1410abd30: if a2's name matches a1's string, append entries to a1's two growable arrays and register a2's record
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410abd30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410abd30_entry {
    unsigned char _pad_0[0x10];
    char* entryName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410abd30_entry) == 0x18, "Struct_1410abd30_entry layout");
}

namespace {
struct Struct_1410abd30_shapeData;
}

namespace {
// Struct_1410abd30_entrySlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410abd30_entrySlot {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_1410abd30_entrySlot) == 0x8, "Struct_1410abd30_entrySlot layout");
}

namespace {
// Struct_1410abd30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410abd30_obj {
    unsigned char _pad_0[0x120];
    Struct_1410abd30_shapeData* shapeData;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_1410abd30_obj) == 0x128, "Struct_1410abd30_obj layout");
}

namespace {
// Struct_1410abd30_shapeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410abd30_shapeData {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1410abd30_shapeData) == 0x58, "Struct_1410abd30_shapeData layout");
}

namespace {
// Struct_1410abd30_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410abd30_elem {
    long long storageA;                    // 00  src: GUESS (low)
    int countA;                          // 08  src: GUESS (low)
    int capacityA;                          // 0C  src: GUESS (low)
    long long storageB;                    // 10  src: GUESS (low)
    int countB;                          // 18  src: GUESS (low)
    int capacityB;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410abd30_elem) == 0x20, "Struct_1410abd30_elem layout");
}

namespace {
// Struct_1410abd30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410abd30_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* name;                        // 08  src: GUESS (low)
    void* elems;                        // 10  src: GUESS (low)
    int capacity;                          // 18  src: GUESS (low)
    int elementCapacity;                          // 1C  src: GUESS (medium)
    void* list;                        // 20  src: GUESS (low)
    int slotCount;                          // 28  src: GUESS (low)
    int slotCapacity;                          // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410abd30_self) == 0x30, "Struct_1410abd30_self layout");
}

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" void sub_1410ac2f0(void* obj, void* elem, unsigned int idx);

extern "C" long long sub_1410abd30(Struct_1410abd30_self* self /* src: GUESS (medium) */, Struct_1410abd30_entry* entry /* src: GUESS (medium) */) {
    if (!entry)
        return 0;
    unsigned selfNameLen = BSFixedString_length(&self->name);  // src: GUESS (medium)
    if (selfNameLen <= (unsigned)BSFixedString_length(&entry->entryName)) {
        char* entryName = entry->entryName;  // src: GUESS (medium)
        char* selfName = (char*)self->name;  // src: GUESS (medium)
        unsigned nameLen = BSFixedString_length(&self->name);  // src: GUESS (medium)
        if (!strncmp(selfName, entryName, nameLen)) {
            Struct_1410abd30_obj* obj = (Struct_1410abd30_obj*)(*(void* (**)(void*))(*(char**)entry + 0x70))(entry);  // src: GUESS (low)
            if (obj) {
                Struct_1410abd30_shapeData* shapeData = obj->shapeData;  // src: GUESS (low)
                if (shapeData) {
                    int count = self->slotCount;  // src: GUESS (medium)
                    if (count == (self->slotCapacity & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->list, 8);
                        count = self->slotCount;
                    }
                    char* list = (char*)self->list;  // src: GUESS (medium)
                    s64* slot = (s64*)(list + 8LL * count);  // src: GUESS (medium)
                    if (slot) {
                        *slot = 0;
                    }
                    int index = self->slotCount;  // src: GUESS (medium)
                    list = (char*)self->list;
                    Struct_1410abd30_entrySlot* entrySlot = (Struct_1410abd30_entrySlot*)(list + 8LL * index);  // src: GUESS (medium)
                    self->slotCount = index + 1;
                    entrySlot->unk04 = shapeData->unk50;
                    entrySlot->unk00 = self->unk00;
                    int cap = self->capacity;  // src: GUESS (medium)
                    int index2 = cap;  // src: GUESS (medium)
                    if (cap == (self->elementCapacity & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->elems, 0x20);
                        cap = self->capacity;
                        index2 = cap;
                    }
                    char* elems = (char*)self->elems;  // src: GUESS (medium)
                    Struct_1410abd30_elem* elem = (Struct_1410abd30_elem*)(elems + 0x20LL * cap);  // src: GUESS (medium)
                    if (elem) {
                        elem->storageA = 0;
                        elem->countA = 0;
                        elem->capacityA = 0x80000000;
                        elem->storageB = 0;
                        elem->countB = 0;
                        elem->capacityB = 0x80000000;
                        index2 = self->capacity;
                        elems = (char*)self->elems;
                    }
                    self->capacity = index2 + 1;
                    sub_1410ac2f0(shapeData, elems + 0x20LL * index2, self->slotCount - 1);
                }
            }
        }
    }
    return 0;
}

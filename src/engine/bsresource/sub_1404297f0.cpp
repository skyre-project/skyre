// name: BSResource::EntryDB::Clear  // src: GUESS (confidence: medium) (frees every entry of each extension's sub table and, if asked, the main table as well)
// Clears/frees per-entry sub-tables of a container at a1 (optionally releasing the main table when a3 is set).
#include "record_of.h"
#include "types/Struct_1404297f0.h"
#include <windows.h>

namespace {
// Struct_1404297f0_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404297f0_entry {
    char* subTable;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1404297f0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404297f0_ret {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404297f0_ret) == 0x18, "Struct_1404297f0_ret layout");
}

namespace {
// Struct_1404297f0_subTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404297f0_subTable {
    unsigned char _pad_0[0xC];
    int capacity;                          // 0C  src: GUESS (medium)
    int freeCount;                          // 10  src: GUESS (low)
    int freeIndex;                          // 14  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* slots;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404297f0_subTable) == 0x30, "Struct_1404297f0_subTable layout");
}

namespace {
// Struct_1404297f0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404297f0_container {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (low)
    int freeIndex;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404297f0_container) == 0x28, "Struct_1404297f0_container layout");
}

extern "C" char* BSResource_ResourceEntry_dtor(void* t, unsigned int flags);  // 14042b430
extern "C" void EmptyFunction_2edd0(unsigned long long, void*);  // 14042edd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSResource_FreeBlock(void* p);  // 14042c720
extern "C" long long BSResource_DeallocateTagged_2c600(void* p);  // 14042c600

extern "C" long long sub_1404297f0(Struct_1404297f0_container* container /* src: GUESS (medium) */, long long a2 /* src: GUESS (low) (unused) */, char releaseTable /* src: GUESS (medium) */) {
    Struct_1404297f0_ret* ret = (Struct_1404297f0_ret*)container->entries;  // src: GUESS (medium)
    if (ret) {
        int entryCount = container->capacity;  // src: GUESS (medium)
        if (entryCount) {
            char* entry = (char*)&ret->unk10;  // src: GUESS (medium)
            do {
                --entryCount;
                if (*(unsigned long long*)entry) {
                    Struct_1404297f0_subTable* subTable = (Struct_1404297f0_subTable*)((Struct_1404297f0_entry*)entry)[-1].subTable;  // src: GUESS (medium)
                    if (subTable) {
                        unsigned long long* slots = (unsigned long long*)subTable->slots;  // src: GUESS (medium)
                        Struct_1404297f0* slotsBase = (Struct_1404297f0*)slots;  // src: GUESS (medium)
                        int slotCount;  // src: GUESS (medium)
                        if (slots) {
                            slotCount = subTable->capacity;
                            if (slotCount) {
                                do {
                                    --slotCount;
                                    if (((Struct_1404297f0*)slots)->unk08) {
                                        if (*slots)
                                            BSResource_ResourceEntry_dtor((char*)*slots, 1);
                                        ((Struct_1404297f0*)slots)->unk08 = 0;
                                    }
                                    slots += 2;
                                } while (slotCount);
                                slots = (unsigned long long*)subTable->slots;
                                slotCount = subTable->capacity;
                                slotsBase = (Struct_1404297f0*)slots;
                            }
                        } else {
                            subTable->capacity = 0;
                            slotCount = 0;
                        }
                        subTable->freeCount = slotCount;
                        subTable->freeIndex = slotCount;
                        if (slots) {
                            if (slotCount) {
                                unsigned long long* slotPtr = slots + 1;  // src: GUESS (medium)
                                do {
                                    --slotCount;
                                    if (*slotPtr) {
                                        unsigned long long tmp = RECORD_OF(HashSetSlot, next, slotPtr)->key;  // src: GUESS (low)
                                        EmptyFunction_2edd0(tmp, &tmp);
                                        *slotPtr = 0;
                                    }
                                    slotPtr += 2;
                                } while (slotCount);
                                slotsBase = (Struct_1404297f0*)subTable->slots;
                            }
                            BSResource_FreeBlock(slotsBase);
                            subTable->slots = 0;
                        }
                        subTable->capacity = 0;
                        *(unsigned long long*)&subTable->freeCount = 0;
                        ret = (Struct_1404297f0_ret*)((long long (*)(char*, unsigned))operator_delete_sized)((char*)subTable, 0x38);
                    }
                    *(unsigned long long*)entry = 0;
                }
                entry += 0x18;
            } while (entryCount);
            entryCount = container->capacity;
        }
        if (releaseTable) {
            ret = (Struct_1404297f0_ret*)BSResource_DeallocateTagged_2c600(container->entries);  // src: GUESS (low)
            container->capacity = 0;
            container->entries = 0;
            entryCount = 0;
        }
        container->freeCount = entryCount;
        container->freeIndex = entryCount;
    } else {
        *(unsigned long long*)&container->capacity = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_1404297f0_container)
        container->freeIndex = 0;
    }
    return (long long)ret;  // src: GUESS (low)
}

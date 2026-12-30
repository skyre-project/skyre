// name: BSTScatterTableBase::~BSTScatterTableBase  // src: GUESS (confidence: medium) (releases the counted value of each live 0x18 byte entry, frees the entries, zeroes the table at scope end)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406ba980_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ba980_entries {
    unsigned char _pad_0[0x8];
    void* refCounted;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406ba980_entries) == 0x18, "Struct_1406ba980_entries layout");
}

namespace {
// Struct_1406ba980_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ba980_container {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFreeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ba980_container) == 0x28, "Struct_1406ba980_container layout");
}
// sub_1406ba980: clear/release array of 0x18-byte refcounted entries at container->data, then free the array via MM.
extern "C" void EmptyFunction_beb40(void*, void*);  // 1406beb40
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_1406ba980(Struct_1406ba980_container* container /* src: GUESS (medium) */) {
    __int64 freeResult;  // src: GUESS (low)
    Struct_1406ba980_entries* entries = (Struct_1406ba980_entries*)container->entries;  // src: GUESS (medium)
    if (entries) {
        int remaining = container->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entries->next) {
                    EmptyFunction_beb40(entries, &entries->refCounted);
                    entries->next = 0;
                    NiRefObject* refObj = (NiRefObject*)*(volatile int**)&entries->refCounted;  // src: GUESS (medium)
                    if (refObj) {
                        // release the refcount; free the object when it was the last reference
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                            refObj->DeleteThis();
                    }
                }
                ++entries;
            } while (remaining);
            entries = (Struct_1406ba980_entries*)container->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        freeResult = ((__int64 (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entries, false);
        *(unsigned long long*)&container->capacity = 0;
        container->entries = 0;
        container->lastFreeIndex = 0;
    } else {
        *(unsigned long long*)&container->capacity = 0;
        container->lastFreeIndex = 0;
    }
    return freeResult;  // src: GUESS (low)
}

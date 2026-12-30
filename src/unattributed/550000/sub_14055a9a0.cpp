// name: HandleArrayOwner::~HandleArrayOwner  // src: GUESS (confidence: low) (frees per-entry handle arrays, releases two refcounted members, tears down slot pairs, then tail-cal)
// sub_14055a9a0: walks a1+0x28 entry array releasing per-entry handles, drops two refcounted members, tears down two slot pairs, tail-calls sub_14055c1c0(a1+8).
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14055a9a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055a9a0_self {
    unsigned char _pad_0[0x8];
    unsigned char entryMap[0x4];           // 08  src: GUESS (low)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    long long entries;                    // 28  src: GUESS (medium)
    void* primaryEntries;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int primaryCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    void* secondaryEntries;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    int secondaryCount;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    void* primaryRef;                        // 60  src: GUESS (low)
    void* secondaryRef;                        // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14055a9a0_self) == 0x70, "Struct_14055a9a0_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" long long sub_14055c1c0(char* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_14055a9a0(Struct_14055a9a0_self* self /* src: GUESS (medium) */) {
    long long* entry = 0;  // src: GUESS (medium) (first live entry in array)
    unsigned long long entryEnd = 0;  // src: GUESS (medium) (array base + count * 0x20)
    long long entries = self->entries;  // src: GUESS (medium) (entry array base)
    if (entries) {
        entryEnd = entries + 0x20ULL * self->capacity;
        bool found = false;  // src: GUESS (low) (scan stop flag)
        entry = (long long*)entries;
        do {
            if ((unsigned long long)entry >= entryEnd)
                break;
            if (entry[3])
                found = true;
            else
                entry += 4;
        } while (!found);
    }
    char* innerObj = (char*)&self->entryMap;  // src: GUESS (medium) (passed to sub_14055c1c0 at end)
    unsigned int handleCount;  // src: GUESS (medium) (handle count of current entry)
    long long* handles;  // src: GUESS (medium) (handle array of current entry)
    while (1) {
        long long entriesBase = self->entries;  // src: GUESS (medium)
        long long entriesLimit = entriesBase ? entriesBase + 0x20LL * self->capacity : 0LL;  // src: GUESS (medium)
        if (entry == (long long*)entriesLimit)
            break;
        if (entry) {
            handleCount = entry[2];
            handles = (long long*)entry[1];
        }
        if (handleCount) {
            long long* cursor = handles;  // src: GUESS (low)
            u64 remaining = handleCount;  // src: GUESS (low)
            do {
                long long handle = *cursor;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate((void*)handle, false);
                cursor += 2;
                --remaining;
            } while (remaining);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(handles, false);
        do
            entry += 4;
        while ((unsigned long long)entry < entryEnd && !entry[3]);
    }
    NiRefObject* refHolder = (NiRefObject*)self->secondaryRef;  // src: GUESS (low) (refcounted member)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
        refHolder->DeleteThis();
    refHolder = (NiRefObject*)self->primaryRef;
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
        refHolder->DeleteThis();
    if (self->secondaryEntries) {
        BSTArrayHeapAllocator_Deallocate(&self->secondaryEntries);
        self->secondaryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->secondaryCount);
    BSTArrayHeapAllocator_dtor(&self->secondaryEntries);
    if (self->primaryEntries) {
        BSTArrayHeapAllocator_Deallocate(&self->primaryEntries);
        self->primaryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->primaryCount);
    BSTArrayHeapAllocator_dtor(&self->primaryEntries);
    return sub_14055c1c0(innerObj);
}

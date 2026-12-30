// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,NiPointer<BSFaceGenModelMap::Entry>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,NiPointer<BSFaceGenModelMap::Entry>,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,NiPointer<BSFaceGenModelMap::Entry>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,NiPointer<BSFaceGenModelMap::Entry>,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@VBSFixedString@@V?$NiPointer@VEntry@BSFaceGenModelMap@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@VBSFixedString@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@VBSFixedString@@V?$NiPointer@VEntry@BSFaceGenModelMap@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.8, 3.0 above the next one)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140436a80: release array of 0x18-byte records at this+0x20 (count at +4), reset header
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140436a80_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140436a80_record {
    unsigned char _pad_0[0x8];
    char* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140436a80_record) == 0x18, "Struct_140436a80_record layout");
}

namespace {
// Struct_140436a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140436a80_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int lastFree;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140436a80_self) == 0x28, "Struct_140436a80_self layout");
}

extern "C" void EmptyFunction_36c00(void*, void*);  // 140436c00
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_140436a80(Struct_140436a80_self* self /* src: GUESS (high) */) {
    Struct_140436a80_record* record = (Struct_140436a80_record*)self->entries;  // src: GUESS (medium) first record in the array
    s64 retval;  // src: GUESS (low) never assigned before return
    if (record) {
        int remaining = self->capacity;  // src: GUESS (medium) record count
        if (remaining) {
            do {
                --remaining;
                if (record->next) {
                    EmptyFunction_36c00(record, &record->mappedRef);
                    record->next = 0;
                    NiRefObject* owner = (NiRefObject*)record->mappedRef;  // src: GUESS (low) refcounted owner
                    // drop one reference; the last owner releases through its vtable slot 1
                    if (owner && _InterlockedExchangeAdd((volatile long*)&owner->_refCount, -1) == 1)
                        owner->DeleteThis();
                    BSFixedString_Release(record);
                }
                ++record;
            } while (remaining);
            record = (Struct_140436a80_record*)self->entries;
        }
        // one-time init of the allocator handle before freeing the array
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(record, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->lastFree = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->lastFree = 0;
    }
    return retval;  // src: GUESS (low)
}

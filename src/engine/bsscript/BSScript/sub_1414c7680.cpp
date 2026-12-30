// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSTSmartPointer<BSScript::Internal::`anonymous namespace'::ScriptNode,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,BSTSmartPointer<BSScript::Internal::`anonymous namespace'::ScriptNode,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl  // src: GUESS (confidence: medium) (releases name key and dependency node of every live slot, frees the entries through the memory manager)
// sub_1414c7680: release each 0x18-byte entry of the array at a1->[0x20] (count a1->[4]), then reset the array header.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414c7680_sharedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7680_sharedObj {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char elements[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7680_sharedObj) == 0x18, "Struct_1414c7680_sharedObj layout");
}

namespace {
// Struct_1414c7680_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c7680_self {
    unsigned char _pad_0[0x4];
    int remainingCount;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int lastFree;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* arrayEntry;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c7680_self) == 0x28, "Struct_1414c7680_self layout");
}

extern "C" void BSTArray_dtor_c6d50(void* p);  // 1414c6d50
struct BSStringPool__Entry;
extern "C" void EmptyFunction_ca930(void*, void*);  // 1414ca930
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414c7680(Struct_1414c7680_self* self /* src: GUESS (medium) */) {
    unsigned long long* arrayEntry = (unsigned long long*)self->arrayEntry;  // src: GUESS (medium)
    if (arrayEntry) {
        int remainingCount = self->remainingCount;  // src: GUESS (medium)
        if (remainingCount) {
            do {
                --remainingCount;
                if (arrayEntry[2]) {
                    EmptyFunction_ca930(arrayEntry, arrayEntry + 1);
                    arrayEntry[2] = 0;
                    Struct_1414c7680_sharedObj* sharedObj = (Struct_1414c7680_sharedObj*)arrayEntry[1];  // src: GUESS (medium)
                    // last reference drops: destroy the shared object
                    if (sharedObj && _InterlockedExchangeAdd((volatile long*)sharedObj, -1) == 1) {
                        BSTArray_dtor_c6d50(&sharedObj->elements);
                        BSFixedString_Release(&sharedObj->name);
                        operator_delete_sized(sharedObj, 0x28);
                    }
                    BSFixedString_Release(arrayEntry);
                }
                arrayEntry += 3;
            } while (remainingCount);
            arrayEntry = (unsigned long long*)self->arrayEntry;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arrayEntry, false);
        *(unsigned long long*)&self->remainingCount = 0;
        self->arrayEntry = 0;
        self->lastFree = 0;
    } else {
        *(unsigned long long*)&self->remainingCount = 0;
        self->lastFree = 0;
    }
}

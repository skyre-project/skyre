// name: BSScript::ScriptArray::Clear  // src: GUESS (confidence: low) (releases 24-byte entries' refcounts, frees buffer at self+0x20, zeroes count and capacity fields)
#include "types/MemoryManager.h"
#include <intrin.h>
// Releases the 24-byte entries of a1->array (refcount drop + destroy), then clears a1's count/pointer fields.
#include <windows.h>
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1414c7580_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c7580_entry {
    unsigned char _pad_0[0x8];
    void* typeInfo;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7580_entry) == 0x18, "Struct_1414c7580_entry layout");
}

namespace {
// Struct_1414c7580_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c7580_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFree;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7580_self) == 0x28, "Struct_1414c7580_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void BSTScatterTableKernel_NoOpFunctor_ca920(void*, void*);  // 1414ca920
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_1414c7580(Struct_1414c7580_self* self /* src: GUESS (medium) */) {
    Struct_1414c7580_entry* entry = (Struct_1414c7580_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    BSTScatterTableKernel_NoOpFunctor_ca920(entry, &entry->typeInfo);
                    entry->next = 0;
                    // Drop this entry's reference; the last owner frees the 0x38-byte object.
                    volatile long* refCount = *(volatile long**)&entry->typeInfo;  // src: GUESS (medium)
                    if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
                        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
                        ((void (*)(char*, unsigned))operator_delete_sized)((char*)refCount, 0x38);
                    }
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1414c7580_entry*)self->entries;
        }
        // Lazily initialise the memory manager once before freeing the array buffer.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->lastFree = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->lastFree = 0;
    }
}

// name: Hashed entry array teardown  // src: GUESS (confidence: medium) (0x18-stride array released, then fields reset)
// Tears down the 0x18-stride entry array at this+0x20 (release refcounted handles), then resets array/count fields.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a54850_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a54850_handle {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a54850_handle) == 0x10, "Struct_140a54850_handle layout");
}

namespace {
// Struct_140a54850_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a54850_entry {
    unsigned char _pad_0[0x8];
    char* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a54850_entry) == 0x18, "Struct_140a54850_entry layout");
}

namespace {
// Struct_140a54850_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a54850_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFree;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a54850_self) == 0x28, "Struct_140a54850_self layout");
}

extern "C" void EmptyFunction_b1840(void*, void*);  // 1409b1840
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0: MemoryManager::Deallocate
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

namespace {
struct ScopeGuard {
    char* p;  // src: GUESS (low) guarded object pointer
    ~ScopeGuard() {}
};
}

extern "C" __int64 sub_140a54850(Struct_140a54850_self* self /* src: GUESS (medium) */) {
    ScopeGuard guard{(char*)self};  // src: GUESS (low) scope guard over self
    Struct_140a54850_entry* entry = (Struct_140a54850_entry*)self->entries;  // src: GUESS (medium) first entry of the 0x18-stride array
    __int64 result;  // src: GUESS (low) return value of the deallocate call
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    EmptyFunction_b1840(entry, &entry->mappedRef);
                    entry->next = 0;
                    Struct_140a54850_handle* handle = (Struct_140a54850_handle*)entry->mappedRef;  // src: GUESS (medium) refcounted handle
                    if (handle) {
                        // release: drop the refcount, destroy when it hits zero
                        if (_InterlockedExchangeAdd((volatile long*)&handle->refCount, -1) == 1)
                            ((PolymorphicObject*)handle)->DeletingDtor(1);
                    }
                }
                ++entry;
            } while (remaining);
            entry = (Struct_140a54850_entry*)self->entries;
        }
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        result = ((__int64 (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entry, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->lastFree = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->lastFree = 0;
    }
    return result;
}

// name: TESContainer::ClearEntries  // src: GUESS (confidence: low) (releases refcounted children per 0x18-stride entry, then optionally frees the array and zeroes count)
// Walks a 0x18-stride entry array at self+0x20, releases each entry's refcounted children, then optionally resets the container.
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404d1ce0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d1ce0_unk18 {
    unsigned char _pad_0[0xA0];
    char* navMeshInfos;  // A0  src: GUESS (medium)
};
}

namespace {
// Struct_1404d1ce0_entries_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d1ce0_entries_b {
    unsigned char _pad_0[0xB0];
    unsigned int navMeshInfoCount;  // B0  src: GUESS (medium)
};
}
struct BSNavmesh;

namespace {
// Struct_1404d1ce0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1404d1ce0_entry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_1404d1ce0_entry) == 0x18, "Struct_1404d1ce0_entry layout");
}

namespace {
// Struct_1404d1ce0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d1ce0_entries {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xA8];  // +08
    unsigned int navMeshInfoCount;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1ce0_entries) == 0xB4, "Struct_1404d1ce0_entries layout");
}

namespace {
// Struct_1404d1ce0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d1ce0_item {
    unsigned char _pad_0[0x18];
    long long entries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404d1ce0_item) == 0x30, "Struct_1404d1ce0_item layout");
}

namespace {
// Struct_1404d1ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d1ce0_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (low)
    int freeIndex;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d1ce0_self) == 0x28, "Struct_1404d1ce0_self layout");
}

extern "C" void sub_1411e6410(BSNavmesh* p);
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);  // 1411eaa10
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1404d1ce0(Struct_1404d1ce0_self* self /* src: GUESS (medium) */, long long unused /* src: GUESS (low) */, bool freeArray /* src: GUESS (medium) */) {
    try {
        long long entries = self->entries;  // src: GUESS (medium)
        if (entries) {
            int count = self->capacity;  // src: GUESS (medium)
            if (count) {
                Struct_1404d1ce0_entry* entry = (Struct_1404d1ce0_entry*)&((Struct_1404d1ce0_entries*)entries)->unk08[0];  // src: GUESS (medium)
                do {
                    --count;
                    if (entry->next) {
                        unsigned childIdx = 0;  // src: GUESS (medium)
                        Struct_1404d1ce0_item* item = (Struct_1404d1ce0_item*)*(char**)entry;  // src: GUESS (medium)
                        for (; childIdx < item->count; ++childIdx) {
                            unsigned refIdx = 0;  // src: GUESS (medium)
                            long long refOffset = 8LL * childIdx;  // src: GUESS (medium)
                            entries = *(long long*)(refOffset + item->entries);
                            if (((Struct_1404d1ce0_entries*)entries)->navMeshInfoCount) {
                                do {
                                    BSNavmesh* child = 0;  // src: GUESS (medium) [retyped child -> BSNavmesh: GUESS (confidence: medium), read off the code]
                                    if (BSNavmeshInfo_GetNavMesh(((char**)(((Struct_1404d1ce0_unk18*)(*(char**)(refOffset + item->entries)))->navMeshInfos))[refIdx], &child))
                                        sub_1411e6410(child);
                                    BSNavmesh* childRef = child;  // src: GUESS (medium)
                                    if (child && _InterlockedExchangeAdd((volatile long*)&child->_refCount, -1) == 1)
                                        ((PolymorphicObject*)childRef)->DeletingDtor(1);
                                    ++refIdx;
                                    item = (Struct_1404d1ce0_item*)*(char**)entry;
                                    entries = item->entries;
                                } while (refIdx < ((Struct_1404d1ce0_entries_b*)(*(char**)(refOffset + entries)))->navMeshInfoCount);
                            }
                        }
                        entry->next = 0;
                        NiRefObject* owner = (NiRefObject*)*(char**)entry;  // src: GUESS (medium)
                        if (owner) {
                            entries = (unsigned)_InterlockedExchangeAdd((volatile long*)&owner->_refCount, -1);
                            if ((int)entries == 1)
                                owner->DeleteThis();
                        }
                    }
                    ++entry;
                } while (count);
                count = self->capacity;
            }
            if (freeArray) {
                long long oldEntries = self->entries;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate((void*)oldEntries, false);
                self->capacity = 0;
                self->entries = 0;
                count = 0;
            }
            self->freeCount = count;
            self->freeIndex = count;
        } else {
            *(long long*)&self->capacity = 0;
            self->freeIndex = 0;
        }
        return entries;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

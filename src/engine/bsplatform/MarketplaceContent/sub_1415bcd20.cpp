// name: MarketplaceContent::CopyEntryNames  // src: GUESS (confidence: low) (loops 0x28-byte entries, copies each name string into a new 16-byte array slot under a lock)
// sub_1415bcd20: for each 0x28-byte entry, copy its name into a freshly allocated 16-byte slot under the global lock.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415bcd20_entry_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bcd20_entry_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1415bcd20_entry_el) == 0x28, "Struct_1415bcd20_entry_el layout");
}

namespace {
// Struct_1415bcd20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bcd20_self {
    unsigned char _pad_0[0x140];
    unsigned char names[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bcd20_self) == 0x148, "Struct_1415bcd20_self layout");
}

namespace {
// Struct_1415bcd20_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1415bcd20_entry {
    unsigned char _pad_0[0x18];
    char* name;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_1415bcd20_entry) == 0x28, "Struct_1415bcd20_entry layout");
}

namespace {
// Struct_1415bcd20_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bcd20_pool {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bcd20_pool) == 0x18, "Struct_1415bcd20_pool layout");
}

namespace {
// Struct_1415bcd20_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bcd20_entries {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415bcd20_entries) == 0x18, "Struct_1415bcd20_entries layout");
}

namespace {
// Struct_1415bcd20_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bcd20_slot {
    void* chars;                        // 00  src: GUESS (medium)
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415bcd20_slot) == 0x10, "Struct_1415bcd20_slot layout");
}
struct BSStr;
struct IAllocatorFunctor;

extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void ClearRecordPool(void* v, bool release);  // 14010db70
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" void sub_1415bcd20(Struct_1415bcd20_self* self /* src: GUESS (high) */, Struct_1415bcd20_entries* entries /* src: GUESS (medium) */) {
    Struct_1415bcd20_pool* pool = (Struct_1415bcd20_pool*)&self->names;  // src: GUESS (medium)
    ClearRecordPool(pool, true);
    unsigned entryCount = entries->entryCount;  // src: GUESS (medium)
    if (entryCount) {
        Struct_1415bcd20_entry* entry = (Struct_1415bcd20_entry*)entries->entries;  // src: GUESS (medium)
        char* entryEnd = (char*)((Struct_1415bcd20_entry_el*)entry)[entryCount].unk00;  // src: GUESS (medium)
        for (; (char*)entry != entryEnd; ++entry) {
            const char* srcName = str_Empty_19;  // src: GUESS (medium)
            char* nm = entry->name;  // src: GUESS (medium)
            if (nm) srcName = nm;
            struct {
                void* a;
                int b;
            } nameStr = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)  // src: GUESS (medium)
            void*& nameData = nameStr.a;  // src: GUESS (medium)
            int& nameLen = nameStr.b;  // src: GUESS (low)
            BSString_Set_0d710(&nameStr, srcName, 0);
            void* allocArgs[2];  // src: GUESS (medium)
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = pool;
            unsigned slotIndex = BSTArrayBase_AddUninitialized(&pool->count, allocArgs,  // src: GUESS (low)
                                                               pool->capacity, 0x10);
            allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            Struct_1415bcd20_slot* slot = (Struct_1415bcd20_slot*)(*(char**)pool + ((size_t)slotIndex << 4));  // src: GUESS (medium)
            slot->chars = nullptr;
            slot->lengthAndCapacity = 0;
            const char* dstName = str_Empty_19;  // src: GUESS (medium)
            void* heapName = nameData;  // src: GUESS (medium)
            if (heapName) dstName = (char*)heapName;
            BSString_Set_0d710(slot, dstName, 0);
            if (heapName) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(heapName, false);
                nameData = nullptr;
            }
        }
    }
}

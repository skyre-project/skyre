// name: MarketplaceContent::AddUniqueEntry  // src: GUESS (confidence: medium) (scans keyed array at this+0x158 case-insensitively via _stricmp; appends a new slot if no match, ret)
// Scan 16-byte {BSString key; int value} array at this+0x158 for a case-insensitive key match; otherwise append entry.
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415bca20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bca20_self {
    unsigned char _pad_0[0x158];
    unsigned char names[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bca20_self) == 0x160, "Struct_1415bca20_self layout");
}

namespace {
// Struct_1415bca20_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bca20_request {
    unsigned char _pad_0[0x18];
    void* name;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bca20_request) == 0x20, "Struct_1415bca20_request layout");
}

namespace {
// Struct_1415bca20_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bca20_slot {
    void* matched;                        // 00  src: GUESS (low)
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415bca20_slot) == 0x10, "Struct_1415bca20_slot layout");
}

namespace {
// Struct_1415bca20_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bca20_table {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415bca20_table) == 0x18, "Struct_1415bca20_table layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Str {
    char* data;
    unsigned len;
};
}

extern "C" char sub_1415bca20(Struct_1415bca20_self* self /* src: GUESS (low) */, Struct_1415bca20_request* request /* src: GUESS (low) */) {
    Struct_1415bca20_table* table = (Struct_1415bca20_table*)&self->names;  // src: GUESS (medium)
    unsigned count = table->count;  // src: GUESS (medium)
    const char* defaultStr = str_Empty_19;  // src: GUESS (medium)
    char* matched = 0;  // src: GUESS (medium)
    Str tmp;  // src: GUESS (medium)
    if (count) {
        char** cur = (char**)table->entries;  // src: GUESS (medium)
        char** end = (char**)((char*)cur + ((unsigned long long)count << 4));  // src: GUESS (medium)
        while (cur != end) {
            const char* keyStr = str_Empty_19;  // src: GUESS (medium)
            if (request->name)
                keyStr = (char*)request->name;
            tmp.data = matched;
            tmp.len = 0;
            BSString_Set_0d710(&tmp, keyStr, 0);
            const char* entryKey = str_Empty_19;  // src: GUESS (medium)
            if (*cur)
                entryKey = *cur;
            const char* foundStr = str_Empty_19;  // src: GUESS (medium)
            matched = tmp.data;
            if (tmp.data)
                foundStr = tmp.data;
            int cmp;  // src: GUESS (medium)
            if (entryKey) {
                cmp = _stricmp(foundStr, entryKey);
            } else {
                if (!tmp.data)
                    return 0;
                cmp = 1;
            }
            if (matched) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(matched, 0);
                matched = 0;
                tmp.data = 0;
            }
            if (!cmp)
                return 0;
            cur += 2;
        }
    }
    if (request->name)
        defaultStr = (char*)request->name;
    *(void**)&tmp = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    *(char**)((char*)&tmp + 8) = (char*)table;
    unsigned idx = BSTArrayBase_AddUninitialized(&table->count, &tmp,  // src: GUESS (low)
                                                 table->capacity, 0x10u);
    *(void**)&tmp = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu) {
        Struct_1415bca20_slot* slot = (Struct_1415bca20_slot*)((char*)(table->entries) + ((unsigned long long)idx << 4));  // src: GUESS (medium)
        slot->matched = matched;
        slot->lengthAndCapacity = 0;
        BSString_Set_0d710(slot, defaultStr, 0);
    }
    return 1;
}

// name: BSResourceCache::RemoveEntry  // src: GUESS (confidence: low) (spin-locks owner+0x110, finds key's slot, overwrites it with a sentinel, adjusts live/dead counts, m)
// sub_140246ef0: init scratch, spin-lock table at +0x110 (backoff Sleep), set slot to DAT_142079f40, maybe rehash, unlock.
#include "types/Struct_140ec9c20.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140246ef0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140246ef0_owner {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140246ef0_owner) == 0x118, "Struct_140246ef0_owner layout");
}

namespace {
// Struct_140246ef0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140246ef0_table {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x8];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140246ef0_table) == 0x20, "Struct_140246ef0_table layout");
}

struct Table;

extern "C" void BSTScatterTable_Rehash_471b0(void* t);  // 1402471b0
extern "C" long long sub_140247b40(void* a, void* k, void* c);
extern "C" char* sub_140ec7e70(void* self);
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void* a1, void* a2, void* a3);  // 140ec83d0
extern "C" char DAT_142079f40[];

namespace {
struct Scratch {
    char buf[192];
    Scratch() { sub_140ec7e70(buf); }
    ~Scratch() { sub_140ec7ee0(buf); }
};
}

extern "C" __int64 sub_140246ef0(Struct_140246ef0_owner* owner /* src: GUESS (low) */, Struct_140ec9c20* key /* src: GUESS (low) */, void** value /* src: GUESS (low) */) {
    Scratch scratch;  // src: GUESS (medium) scratch buffer for the call below
    BSResource_Table_FindOrCreateRecord(scratch.buf, key, value);
    Struct_140246ef0_table* table = (Struct_140246ef0_table*)&owner->unk110;  // src: GUESS (medium) spin-locked table at +0x110
    unsigned spinCount = 0;  // src: GUESS (medium) backoff counter
    while (_InterlockedCompareExchange((volatile long*)&table->unk1C, 0x80000000, 0)) {  // lock word at +0x1C
        if (spinCount >= 0x2710) {
            Sleep(1u);
        } else {
            ++spinCount;
            Sleep(0);
        }
    }
    void** entry = (void**)sub_140247b40(table, key, g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode);  // src: GUESS (medium) slot lookup
    if (entry && (void*)g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode != *entry) {
        *entry = g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode;
        unsigned count = table->unk0C + 1;  // src: GUESS (medium) live count
        table->unk0C = count;
        --table->unk10;
        unsigned capacity = table->unk08;  // src: GUESS (low) bucket capacity
        if (capacity > 0x20 && count > (capacity >> 1))  // rehash once over half full
            BSTScatterTable_Rehash_471b0(table);
        _mm_mfence();
    }
    table->unk1C = 0;  // release lock
    return 0;
}

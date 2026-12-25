// name: BSResource::Table::Insert  // src: GUESS (confidence: medium) (spinlock at +0x110, insert into table)
#include "types/Struct_140ec9c20.h"
#include <intrin.h>
// Table insert under spinlock at +0x110 with scratch-object guard (sub_14042efc0).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14042efc0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042efc0_owner {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042efc0_owner) == 0x118, "Struct_14042efc0_owner layout");
}

namespace {
// Struct_14042efc0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042efc0_table {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x8];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_14042efc0_table) == 0x20, "Struct_14042efc0_table layout");
}

struct Table;

extern "C" void Table_Rehash_2f6b0(void* t);  // 14042f6b0
extern "C" long long* BSResource_Table_FindSlot(void* tbl, const void* key, void* hint);  // 1404305d0
extern "C" char* sub_140ec7e70(void* self);
extern "C" void sub_140ec7ee0(void*);
extern "C" void BSResource_Table_FindOrCreateRecord(void* a1, void* a2, void* a3);  // 140ec83d0
extern "C" char DAT_1420b06a4[];

namespace {
struct Scratch {
    char d[192];
    Scratch() { sub_140ec7e70(d); }
    ~Scratch() { sub_140ec7ee0(d); }  // dtor takes this (retail lea rcx,[rsp+0x30])
};
}

extern "C" long long sub_14042efc0(Struct_14042efc0_owner* owner /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (medium) */, void** value /* src: GUESS (medium) */) {
    Scratch scratch;  // src: GUESS (low) (scoped helper object, initialised before the insert)
    BSResource_Table_FindOrCreateRecord(scratch.d, key, value);
    Struct_14042efc0_table* table = (Struct_14042efc0_table*)&owner->unk110;  // src: GUESS (medium) (table block embedded at +0x110)
    unsigned spinCount = 0;  // src: GUESS (medium) (spin iterations before sleeping longer)
    while (_InterlockedCompareExchange((volatile long*)&table->unk1C, 0x80000000u, 0)) {
        if (spinCount >= 0x2710) {
            Sleep(1u);
        } else {
            ++spinCount;
            Sleep(0);
        }
    }
    long long* slot = BSResource_Table_FindSlot(table, key, g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry);  // src: GUESS (medium)
    if (slot && (void*)g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry != (void*)*slot) {
        *slot = (long long)g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry;
        unsigned newCount = table->unk0C + 1;  // src: GUESS (medium)
        table->unk0C = newCount;
        --table->unk10;
        unsigned capacity = table->unk08;  // src: GUESS (medium)
        // Rehash/grow once the table passes half of a sizeable capacity.
        if (capacity > 0x20 && newCount > (capacity >> 1))
            Table_Rehash_2f6b0(table);
        _mm_mfence();
    }
    table->unk1C = 0;
    return 0;
}

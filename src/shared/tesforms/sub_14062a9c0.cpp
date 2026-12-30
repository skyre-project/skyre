// name: BGSSaveLoadFileEntry::RegisterSaveRecordNames  // src: GUESS (confidence: low) (enumerates save-manager records, resolves owners, registers names into state+0x78 table; owner class)
#include "types/BSSaveDataSystemUtility__Entry.h"
#include "types/Struct_140629280.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "global_names.h"  // global names

// Opaque_14062a9c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062a9c0_ctx;

// Opaque_14062a9c0_def: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062a9c0_def;

// Opaque_14062a9c0_fs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062a9c0_fs;

namespace {
// Struct_14062a9c0_defName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062a9c0_defName {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062a9c0_defName) == 0x8, "Struct_14062a9c0_defName layout");
}

namespace {
// Struct_14062a9c0_state_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14062a9c0_state::unk00; class not known)
struct Struct_14062a9c0_state_unk00 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_14062a9c0_state_unk00) == 0x8, "Struct_14062a9c0_state_unk00 layout");
}

namespace {
// Struct_14062a9c0_state_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14062a9c0_state::unk08; class not known)
struct Struct_14062a9c0_state_unk08 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14062a9c0_state_unk08) == 0x80, "Struct_14062a9c0_state_unk08 layout");
}

namespace {
// Struct_14062a9c0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14062a9c0_state {
    Struct_14062a9c0_state_unk00* currentCharacter;  // 00  src: GUESS (low)
    Struct_14062a9c0_state_unk08* saveLoadManager;  // 08  src: GUESS (medium)
    void* unk10;                          // 10
};
static_assert(sizeof(Struct_14062a9c0_state) == 0x18, "Struct_14062a9c0_state layout");
}
typedef unsigned int u32;
typedef unsigned long long u64;

extern "C" BSWin32SaveDataSystemUtility* BSWin32SaveDataSystemUtility_GetSingleton(void* a);  // 14159a8d0
extern "C" bool BSSaveDataSystemUtility_GetCanSave(void* mgr);  // 14159ab20
extern "C" void BSTArray_ctor_2b820(void* arr, u32 n, u32 cap);  // 14062b820
extern "C" u32 BSSaveDataSystemUtility_Entry_GetCharacterID(void* rec);  // 14159aea0
extern "C" bool sub_140632c60(void* id, void* other);  // compares the two ids
extern "C" long long* BGSSaveLoadManager_AddSaveFileEntry(void* a, void* rec, u32* b, u32 c);  // 140629280
extern "C" bool BSTScatterTable_Contains(void* tbl, void* id);  // 14062f810
extern "C" bool BSSaveDataSystemUtility_Entry_GetFileNameValid(void* rec);  // 14159aed0
extern "C" const char** BSSaveDataSystemUtility_Entry_GetCharacterNameAddress(void* rec);  // 14159af20
extern "C" void BGSSaveLoadFileEntry_PopulateFileEntryData(void* p);  // 1406149f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" u32 BSFixedString_length(void* fs);  // 140eb1380
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" void TranslatePlayerIDToPlayerNameSuffix(void* fs);  // 14062e960
extern "C" void BSTScatterTable_InsertOrAssign_2b390(void* tbl, void* id, void* name, void* extra);  // 14062b390
extern "C" void BSSaveDataSystemUtility_Entry_dtor(void* rec);  // 14062c140
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
extern "C" void nullsub_391(void* p);
extern "C" const char* DAT_1420ae4b0[];
extern "C" char DAT_141b58020[];

// For every record the save manager reports for `ctx`, resolves the owning object and, unless filtered, registers
// the record's name (skipping blank/default names) into the table at (state->obj + 0x78).
extern "C" void sub_14062a9c0(Opaque_14062a9c0_ctx* ctx /* src: GUESS (low) */, Struct_14062a9c0_state* state /* src: GUESS (low) */) {
    int pendingFlags = 0;  // bit 0 = default-name fs needs release (src: GUESS (low))
    int extraArg = 0;  // src: GUESS (low)
    BSWin32SaveDataSystemUtility* mgr = BSWin32SaveDataSystemUtility_GetSingleton(ctx);  // src: GUESS (medium)
    if (!BSSaveDataSystemUtility_GetCanSave(mgr)) return;
    mgr = BSWin32SaveDataSystemUtility_GetSingleton(ctx);
    u32 recordCount = ((u32(*)(void*, void*, void*, u32))(*(BSWin32SaveDataSystemUtility_vtbl**)(mgr))->Unk_0C)(mgr, ctx, 0, 0);  // src: GUESS (medium)
    if (!recordCount) return;
    struct {
        char* data;
        u64 pad;
        u32 count;
    } records;  // src: GUESS (medium) record array
    BSTArray_ctor_2b820(&records, recordCount, recordCount);
    mgr = BSWin32SaveDataSystemUtility_GetSingleton(ctx);
    ((void (*)(void*, void*, void*, u32))(*(BSWin32SaveDataSystemUtility_vtbl**)(mgr))->Unk_0C)(mgr, ctx, records.data, recordCount);
    u64 byteOffset = 0;  // src: GUESS (medium)
    u64 remaining = recordCount;  // src: GUESS (medium)
    do {
        BSSaveDataSystemUtility__Entry* rec = (BSSaveDataSystemUtility__Entry*)(byteOffset + records.data);  // src: GUESS (medium)
        int id = BSSaveDataSystemUtility_Entry_GetCharacterID(rec);  // src: GUESS (medium)
        struct {
            int id;
            int isModded;
        } character = {id, rec->modded != 0};  // the key of the tables, hashed as 8 bytes; src: GUESS (high)
        if (!((u32)state->currentCharacter->unk04 & 2) || sub_140632c60(&character, state->currentCharacter)) {  // retail 0x14062aa83: rdx = *state
            Struct_140629280* o = (Struct_140629280*)BGSSaveLoadManager_AddSaveFileEntry(state->saveLoadManager, rec, (u32*)state->unk10, 0xFFFFFFFFu);  // src: GUESS (medium)
            if (o && id && !BSTScatterTable_Contains(&state->saveLoadManager->unk70, &character)) {
                const char* nm;  // src: GUESS (medium) entry name
                if (BSSaveDataSystemUtility_Entry_GetFileNameValid(rec)) {
                    const char** p = BSSaveDataSystemUtility_Entry_GetCharacterNameAddress(rec);  // src: GUESS (medium)
                    nm = str_Empty_19;
                    if (*p) nm = *p;
                } else {
                    BGSSaveLoadFileEntry_PopulateFileEntryData(o);
                    nm = (const char*)o->unk08;
                }
                Opaque_14062a9c0_fs* fs;  // src: GUESS (medium) entry name string
                BSFixedString_ctor_b0f90(&fs, nm);
                bool differs = false;  // src: GUESS (medium)
                if (BSFixedString_length(&fs)) {
                    Opaque_14062a9c0_def* def;  // src: GUESS (medium) default name storage
                    Struct_14062a9c0_defName* defName = (Struct_14062a9c0_defName*)BSFixedString_ctor_b0f90(&def, sDefaultPlayerName[0]);  // src: GUESS (medium)
                    pendingFlags |= 1;
                    if (fs != defName->name) differs = true;
                }
                if (pendingFlags & 1) {
                    pendingFlags &= ~1;
                    BSFixedString_Release(&fs);
                }
                if (differs) {
                    if (character.isModded) TranslatePlayerIDToPlayerNameSuffix(&fs);
                    BSTScatterTable_InsertOrAssign_2b390(&state->saveLoadManager->unk78, &character, &fs, &extraArg);  // src: GUESS (low)
                }
                BSFixedString_Release(&fs);
            }
        }
        byteOffset += 0x1A0;
        --remaining;
    } while (remaining);
    char* cursor = records.data;  // src: GUESS (medium)
    if (cursor) {
        if (records.count) {
            u64 countLeft = records.count;  // src: GUESS (medium)
            do {
                BSSaveDataSystemUtility_Entry_dtor(cursor);
                cursor += 0x1A0;
                --countLeft;
            } while (countLeft);
        }
        BSTArrayHeapAllocator_Deallocate(&records);
        records.count = 0;
    }
    nullsub_391(&records.count);
    BSTArrayHeapAllocator_dtor(&records);
}

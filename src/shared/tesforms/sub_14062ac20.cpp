// name: TESForm::InsertFormEntriesIntoTable  // src: GUESS (confidence: low) (queries a vtable+0x60 entry list, keys 0x1A0-byte records by name and flag, inserts each into a hash)
// sub_14062ac20: walks 0x1A0-byte entries from a vtable +0x60 query, keys each by name/flag and inserts into the table at *outTable.
#include "types/BSSaveDataSystemUtility.h"
#include "skd_ints.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_14062ac20_node;
}

// Opaque_14062ac20_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062ac20_form;

// Opaque_14062ac20_inserted: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062ac20_inserted;

namespace {
// Struct_14062ac20_entry: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSSaveDataSystemUtility::Entry, field names from there)
struct Struct_14062ac20_entry {
    unsigned char _pad_0[0x189];
    unsigned char modded;  // 189
    unsigned char _pad_18A[0x6];
};
static_assert(sizeof(Struct_14062ac20_entry) == 0x190, "Struct_14062ac20_entry layout");
}

namespace {
// Struct_14062ac20_nameRec_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14062ac20_nameRec::unk00; class not known)
struct Struct_14062ac20_nameRec_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14062ac20_nameRec_unk00) == 0x80, "Struct_14062ac20_nameRec_unk00 layout");
}

namespace {
// Struct_14062ac20_nameRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062ac20_nameRec {
    Struct_14062ac20_nameRec_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14062ac20_nameRec) == 0x8, "Struct_14062ac20_nameRec layout");
}

namespace {
// Struct_14062ac20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062ac20_node {
    unsigned char _pad_0[0x10];
    Struct_14062ac20_node* unk10;  // 10
};
static_assert(sizeof(Struct_14062ac20_node) == 0x18, "Struct_14062ac20_node layout");
}

namespace {
// Struct_14062ac20_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14062ac20_owner {
    unsigned char _pad_0[0x7C];
    unsigned int unk7C;  // 7C
    unsigned char _pad_80[0x8];
    void* unk88;  // 88
    unsigned char _pad_90[0x8];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_14062ac20_owner) == 0xA0, "Struct_14062ac20_owner layout");
}

extern "C" char DAT_141b58020[];

extern "C" unsigned char SaveCharacterID_Equal(char* a, char* b);  // 140632c40
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" BSWin32SaveDataSystemUtility* BSWin32SaveDataSystemUtility_GetSingleton(void);  // 14159a8d0
extern "C" void BSSaveDataSystemUtility_GetCanSave(void*** a);  // 14159ab20
extern "C" unsigned int BSSaveDataSystemUtility_Entry_GetCharacterID(char* a);  // 14159aea0
extern "C" char* BSSaveDataSystemUtility_Entry_GetCharacterNameAddress(char* a);  // 14159af20
extern "C" void BSTArray_ctor_2b820(void* out, unsigned int n0, unsigned int n1);  // 14062b820
extern "C" void BSTScatterTable_InsertOrAssign_2b390(void* self, void* key, void* v, void* tmp);  // 14062b390
extern "C" void TranslatePlayerIDToPlayerNameSuffix(void* p);  // 14062e960
extern "C" void BSSaveDataSystemUtility_Entry_dtor(void* p);  // 14062c140

extern "C" long long sub_14062ac20(Opaque_14062ac20_form* form /* src: GUESS (low) */, Struct_14062ac20_nameRec* outTable /* src: GUESS (medium) */) {
    // ONE 0x18 array (retail rsp0-0x48): entries {data, cap} + entryCount block at +0x10
    struct {
        char* entries[2];
        unsigned entryCount[2];
    } arr;  // src: GUESS (medium)
    char*(&entries)[2] = arr.entries;
    unsigned(&entryCount)[2] = arr.entryCount;
    char nameStr[8];  // src: GUESS (medium)
    char keyHolder[8];  // src: GUESS (medium)
    char tmp[8];  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    union {
        u64 q;
        unsigned d[2];
    } key;
    long long result;
    unsigned count;  // src: GUESS (high)

    BSSaveDataSystemUtility* ctx = (BSSaveDataSystemUtility*)((void* (*)(void*))BSWin32SaveDataSystemUtility_GetSingleton)(form);  // src: GUESS (low)
    unsigned char b = ((unsigned char (*)(void*))BSSaveDataSystemUtility_GetCanSave)(ctx);  // src: GUESS (low)
    result = b;
    if (!b)
        return result;

    BSWin32SaveDataSystemUtility* mgr = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
    count = mgr->Unk_0C((const char*)form, 0, 0);
    result = count;
    if (count) {
        BSTArray_ctor_2b820(&arr, count, count);
        BSWin32SaveDataSystemUtility* mgr2 = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
        mgr2->Unk_0C((const char*)form, entries[0], count);
        size_t offset = 0;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (medium)
        do {
            Struct_14062ac20_entry* entry = (Struct_14062ac20_entry*)((char*)entries[0] + offset);  // src: GUESS (medium)
            Struct_14062ac20_nameRec* nameRec = (Struct_14062ac20_nameRec*)BSSaveDataSystemUtility_Entry_GetCharacterNameAddress((char*)entry);  // src: GUESS (medium)
            const char* name = (const char*)nameRec->unk00;  // src: GUESS (medium)
            if (!name)
                name = str_Empty_19;
            BSFixedString_ctor_b0f90((char**)nameStr, name);
            key.d[0] = BSSaveDataSystemUtility_Entry_GetCharacterID((char*)entry);
            key.d[1] = entry->modded != 0;
            if (key.d[0] && (unsigned)BSFixedString_length((char* const*)nameStr)) {
                Struct_14062ac20_owner* owner = (Struct_14062ac20_owner*)outTable->unk00;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, key.q);
                char* buckets = (char*)owner->unk98;  // src: GUESS (medium)
                Struct_14062ac20_node* node = 0;  // src: GUESS (medium)
                unsigned long long idx = (unsigned long long)((owner->unk7C) - 1) & hash;
                if (buckets && (node = (Struct_14062ac20_node*)(buckets + 0x18 * idx), *(char**)&node->unk10)) {
                    while (!SaveCharacterID_Equal((char*)node, (char*)&key)) {
                        node = node->unk10;
                        if ((char*)node == (char*)owner->unk88)
                            goto L12;
                    }
                } else {
                L12:
                    if (key.d[1] & 1)
                        TranslatePlayerIDToPlayerNameSuffix(nameStr);
                    Opaque_14062ac20_inserted* inserted = (Opaque_14062ac20_inserted*)BSFixedString_ctor_b1040((void**)keyHolder, (void* const*)nameStr);  // src: GUESS (medium)
                    BSTScatterTable_InsertOrAssign_2b390(&outTable->unk00->unk78, &key, inserted, tmp);
                    BSFixedString_Release((clib::BSFixedString*)keyHolder);
                }
            }
            BSFixedString_Release((clib::BSFixedString*)nameStr);
            offset += 0x1a0;
        } while (--remaining);

        char* cur = entries[0];  // src: GUESS (medium)
        if (cur) {
            unsigned cnt = entryCount[0];  // src: GUESS (medium)
            if (cnt) {
                do {
                    BSSaveDataSystemUtility_Entry_dtor(cur);
                    cur += 0x1a0;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)entries);
            entryCount[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(entryCount);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(entries);
    }
    return result;
}

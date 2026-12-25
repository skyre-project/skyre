// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSScript::MergedBoundScript,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSScript::MergedBoundScript,BSTScatterTableDefaultKVStorage> >,8> >::ForEachImpl<BSScript::`anonymous namespace'::ConvertScriptMapToList>  // src: FO4_PDB (??$ForEachImpl@VConvertScriptMapToList@?A0x7d72c9c7@BSScript@@@?$BSTScatterTableBase@U?$BSTScatterTableTraits@VBSFixedString@@VMergedBoundScript@BSScript@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@VBSFixedString@@@@V?$BSTScatterTableScrapAllocator@U?$BSTScatterTableEntry@VBSFixedString@@VMergedBoundScript@BSScript@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEBAXAEAVConvertScriptMapToList@?A0x7d72c9c7@BSScript@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 23.3, 11.6 above the next one)
// Walks a table of 0x20-byte entries; for each live entry whose sub-call returns 3 (or a2+8 flag set), appends a 16-byte record with two ref-counted pointers into a2's array.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14148c190_first_entry_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14148c190_first_entry_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_14148c190_cursor_end: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148c190_cursor_end {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14148c190_cursor_end) == 0x20, "Struct_14148c190_cursor_end layout");
}

// Opaque_14148c190_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148c190_entry;

namespace {
struct Struct_14148c190_dst_record;
}
namespace {
// Struct_14148c190_array_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148c190_array_holder {
    unsigned char _pad_0[0x8];
    Struct_14148c190_dst_record* unk08;  // 08
    unsigned int unk10;                  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14148c190_array_holder) == 0x20, "Struct_14148c190_array_holder layout");
}

namespace {
// Struct_14148c190_dst_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148c190_dst_record {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14148c190_dst_record) == 0x10, "Struct_14148c190_dst_record layout");
}

namespace {
// Struct_14148c190_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148c190_out {
    Struct_14148c190_array_holder* unk00;  // 00
    char unk08;                            // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14148c190_out) == 0x10, "Struct_14148c190_out layout");
}

namespace {
// Struct_14148c190_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148c190_table {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14148c190_table) == 0x28, "Struct_14148c190_table layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" int BSScript_MergedBoundScript_GetDiffType(void* p);  // 141498c10
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned DAT_14369a278;

extern "C" long long sub_14148c190(Struct_14148c190_table* table /* src: GUESS (medium) */, Struct_14148c190_out* out /* src: GUESS (medium) */) {
    char* table_end_copy;  // src: GUESS (medium)
    Struct_14148c190_cursor_end* cursor_end;  // src: GUESS (medium)
    char* entries_end;  // src: GUESS (medium)
    char* first_entry;  // src: GUESS (medium)
    char found;  // src: GUESS (medium)
    Opaque_14148c190_entry* entry;  // src: GUESS (medium)
    unsigned slot_index;  // src: GUESS (medium)
    Struct_14148c190_dst_record* dst_record;  // src: GUESS (medium)
    volatile long* ref_first;  // src: GUESS (medium)
    volatile long* ref_second;  // src: GUESS (medium)
    int* tls_slot;  // src: GUESS (medium)
    int saved_tls_value;  // src: GUESS (medium)
    long long functor[3];  // src: GUESS (medium)
    Struct_14148c190_array_holder* array_holder;  // src: GUESS (medium)

    table_end_copy = nullptr;
    cursor_end = nullptr;
    entries_end = nullptr;
    first_entry = (char*)table->unk20;
    if (first_entry) {
        entries_end = (char*)&((Struct_14148c190_first_entry_el*)first_entry)[table->unk04];
        found = 0;
        cursor_end = (Struct_14148c190_cursor_end*)first_entry;
        do {
            if ((char*)cursor_end >= entries_end)
                break;
            if (cursor_end->unk18)
                found = 1;
            else
                ++cursor_end;
        } while (!found);
        table_end_copy = (char*)&((Struct_14148c190_first_entry_el*)first_entry)[table->unk04];
    }
    if ((char*)cursor_end == table_end_copy)
        return 1;

    tls_slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    do {
        saved_tls_value = *tls_slot;
        *tls_slot = 0x18;
        if ((unsigned)BSScript_MergedBoundScript_GetDiffType(&cursor_end->unk08) != 3 || out->unk08) {
            array_holder = out->unk00;
            functor[0] = (long long)vtbl_1417efb40;
            functor[1] = (long long)array_holder;
            slot_index = BSTArrayBase_AddUninitialized(&array_holder->unk18, functor, array_holder->unk10, 0x10);
            functor[0] = (long long)vtbl_1417e1408;
            if (slot_index != 0xFFFFFFFFu) {
                dst_record = &array_holder->unk08[slot_index];
                dst_record->unk00 = cursor_end->unk08;
                ref_first = (volatile long*)cursor_end->unk08;
                if (ref_first)
                    _InterlockedIncrement(ref_first);
                dst_record->unk08 = cursor_end->unk10;
                ref_second = (volatile long*)cursor_end->unk10;
                if (ref_second)
                    _InterlockedIncrement(ref_second);
            }
        }
        *tls_slot = saved_tls_value;
        do {
            ++cursor_end;
        } while ((char*)cursor_end < entries_end && !cursor_end->unk18);
    } while ((char*)cursor_end != table_end_copy);
    return 1;
}

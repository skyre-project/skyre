// BSAttachTechniques: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAttachTechniques.h
#include "types/BSAttachTechniques.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420cf750;
extern "C" char DAT_1420cf734[];
extern "C" char DAT_1420cf738[];
extern "C" char DAT_1420cf73c[];
namespace {
// Struct_140fe0350_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe0350_table {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe0350_table) == 0x18, "Struct_140fe0350_table layout");
}
extern "C" void EmptyFunction_f8080(void*, void*);
extern "C" void BSFixedString_Release(void* str);
// sub_140fe0410 -- lookup in the global scatter table (entries 24 bytes {key, val, next}): return value for *pkey or 0.
// Opaque_140fe0410_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe0410_result;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);
// 140ce25f0
namespace {
struct Ent {
    unsigned long long key;
    void* val;
    Ent* next;
};
}
extern "C" Ent* DAT_1420cf740;

// sub_140fe0350  name: BSAttachTechniques::KillAll  // src: FO4_PDB (BSAttachTechniques::KillAll, exact hash of the masked bytes, unique on both sides)
// sub_140fe0350: clear live entries of the global table at DAT_1420cf750 (stride 0x18, count at DAT_1420cf734), then sync count mirrors at +0x738/+0x73c.
// static
void BSAttachTechniques::KillAll() {
    SKD_FN(140fe0350);
    Struct_140fe0350_table* table = (Struct_140fe0350_table*)g_BSAttachTechniques_ptr_2;  // src: GUESS (medium) global table base
    if (!table) {
        *(long long*)g_BSAttachTechniques_qword = 0;
        *(int*)g_BSAttachTechniques_KillAll_int_2 = 0;
        return;
    }
    int remaining = *(int*)g_BSAttachTechniques_qword;  // src: GUESS (medium) entry count
    if (!remaining) {
        *(int*)g_BSAttachTechniques_KillAll_int = 0;
        *(int*)g_BSAttachTechniques_KillAll_int_2 = 0;
        return;
    }
    char* entry = (char*)&table->next;  // src: GUESS (medium) first entry, key at +0x10
    do {
        --remaining;
        if (*(long long*)entry != 0) {
            // releases the entry's key string (sub_140eb1100 = BSFixedString::Release)
            EmptyFunction_f8080(entry - 0x10, entry - 8);
            *(long long*)entry = 0;
            BSFixedString_Release(entry - 0x10);
        }
        entry += 0x18;
    } while (remaining != 0);
    int count = *(int*)g_BSAttachTechniques_qword;  // src: GUESS (medium) re-read count for mirrors
    *(int*)g_BSAttachTechniques_KillAll_int = count;
    *(int*)g_BSAttachTechniques_KillAll_int_2 = count;
}

// sub_140fe0410  name: BSAttachTechniques::GetTechnique  // src: FO4_PDB (?GetTechnique@BSAttachTechniques@@YAPEAVBSAttachTechnique@1@AEAVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 6.4 above the next one)
// sub_140fe0410 -- lookup in the global scatter table (entries 24 bytes {key, val, next}): return value for *pkey or 0.
// static
// body: MUDCRAB (unmapped/support/ScatterTable_fe0410.cpp)
void* BSAttachTechniques::GetTechnique(unsigned long long* keyPtr /* src: GUESS (high) */) {
    SKD_FN(140fe0410);
    Opaque_140fe0410_result* result = 0;  // src: GUESS (high)
    unsigned hash;  // src: GUESS (medium)
    // hash of the key selects the bucket (sub_140ce25f0 is CRC32 SizeOf64 per known names)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    Ent* table = *(Ent**)&g_BSAttachTechniques_ptr_2;
    if (table) {
        Ent* entry = &table[((*(unsigned*)&g_BSAttachTechniques_qword) - 1) & hash];  // src: GUESS (high)
        if (entry->next) {
            // follow the chain until the key matches or the sentinel ends it
            bool found = false;
            do {
                if (entry->key == *keyPtr) {
                    result = (Opaque_140fe0410_result*)entry->val;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != g_BSAttachTechniques_ptr);
        }
    }
    return result;
}

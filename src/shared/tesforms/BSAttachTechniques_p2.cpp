// BSAttachTechniques: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAttachTechniques.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSAttachTechniques.cpp.
#include "types/BSAttachTechniques.h"
#include "types/BSAttachTechniques__BSAttachTechnique.h"
#include "types/_nested.h"
#include "types/BGSParticleArrayAttach.h"
#include "global_names.h"  // global names
namespace {
// Struct_140fe0290_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe0290_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* technique;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe0290_entry) == 0x18, "Struct_140fe0290_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" bool BSScatterTable_insert_or_assign(void* tbl, const void* key, const void* pv, void* phash);
extern "C" char* DAT_1420cf750;
extern "C" char* DAT_1420cf740;
extern "C" unsigned int DAT_1420cf734;
extern "C" char DAT_1420cf730[];

// sub_140fe0290  name: BSAttachTechniques::Register  // src: FO4_PDB (order: between 140fe01e0 and 140fe0350; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 215, here 179)
// sub_140fe0290: null-check a2; look up *a1 in global hash table; if absent, call a2->vfunc[0x18] and sub_140fe0490; return 1.
// static
char BSAttachTechniques::Register(clib::BSFixedString* key /* src: GUESS (high) */, BGSParticleArrayAttach* owner /* src: GUESS (low) */) {
    SKD_FN(140fe0290);
    BSAttachTechniques__BSAttachTechnique* ownerSlot = owner;  // src: GUESS (medium) — address of owner handed to insert_or_assign
    unsigned int hash;  // src: GUESS (high) — CRC32 of *key
    if (!owner)
        return 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key->data);
    if (g_BSAttachTechniques_ptr_2) {
        // bucket index = hash & (capacity - 1); entries are 0x18 bytes, chained at +0x10
        Struct_140fe0290_entry* entry = &((Struct_140fe0290_entry*)g_BSAttachTechniques_ptr_2)[((unsigned long long)hash & (unsigned long long)(g_BSAttachTechniques_qword - 1))];  // src: GUESS (medium)
        if (entry->next) {
            while (entry->key != (unsigned long long)key->data) {
                entry = (Struct_140fe0290_entry*)entry->next;
                if ((char*)entry == g_BSAttachTechniques_ptr)
                    goto LABEL_8;
            }
            if (entry->technique)
                return 0;
        }
    }
LABEL_8:
    owner->Init();
    BSScatterTable_insert_or_assign(g_BSAttachTechniques_Register_data, key, &ownerSlot, &hash);
    return 1;
}

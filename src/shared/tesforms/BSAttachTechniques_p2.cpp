// BSAttachTechniques: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAttachTechniques.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSAttachTechniques.cpp.
#include "types/BSAttachTechniques.h"
#include "types/BSAttachTechniques__BSAttachTechnique.h"
#include "types/_nested.h"
#include "types/BGSParticleArrayAttach.h"
#include "hash_map.h"
#include "global_names.h"  // global names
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
    if (!owner)
        return 0;
    BSAttachTechniques__BSAttachTechnique* known = nullptr;
    hash_map::TableOf<hash_map::StringKey, BSAttachTechniques__BSAttachTechnique*>(*(const clib::BSTScatterTableBody*)&g_BSAttachTechniques_Register_data).Find(*(const hash_map::StringKey*)key, known);
    if (known)
        return 0;
    BSAttachTechniques__BSAttachTechnique* technique = owner;
    owner->Init();
    unsigned inserted;
    BSScatterTable_insert_or_assign(g_BSAttachTechniques_Register_data, key, &technique, &inserted);
    return 1;
}

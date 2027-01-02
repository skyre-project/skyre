// BGSImpactDataSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSImpactDataSet.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSImpactDataSet.cpp.
#include "types/TESForm.h"
#include "types/BGSImpactDataSet.h"
#include "types/BGSMaterialType.h"
#include "types/BGSImpactData.h"
#include "field_vcall_fixed_strings_ref.h"
#include "hash_map.h"
#include "global_names.h"  // global names
extern "C" char DAT_141831938[];
extern "C" char DAT_141831b18[];
extern "C" char DAT_1417df548[];
extern "C" void BGSImpactDataSet_ClearEntries(void*);  // 14031f380
extern "C" void TESForm_dtor_e3350(TESForm* self);  // 1401e3350

// sub_14031e190  name: BGSImpactDataSet::~BGSImpactDataSet  // src: LE_MAP (??1BGSImpactDataSet@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 8.1 above the next one)
void BGSImpactDataSet::Destruct_14031e190() {
    SKD_FN(14031e190);
    // vtable for BGSImpactDataSet at offset 0
    *((void**)this) = BGSImpactDataSet_vftable;
    // BGSPreloadable vtable at offset 0x20
    ((void**)this)[4] = BGSImpactDataSet_vftable_BGSPreloadable;
    // tear down impactMap (embedded at 0x28; call uses 0x30 as written)
    BGSImpactDataSet_ClearEntries((void**)this + 6);
    // reset the BGSPreloadable slot before chaining to the base destructor
    ((void**)this)[4] = BaseFormComponent_vftable;
    return TESForm_dtor_e3350(this);
}

// sub_14031e680  name: BGSImpactDataSet::GetImpactData  // src: FO4_PDB (order: between 14031e5f0 and 14031e890; position, no other candidate close, 1 direct neighbour paired; FO4 size 123, here 128)
// sub_14031e680 -- chained hash map lookup (24-byte buckets {key, value, next}; table at +0x50, mask-count at +0x34, end sentinel at +0x40;
// hash from sub_140ce25f0): returns value for key or 0.
BGSImpactData* BGSImpactDataSet::GetImpactData(BGSMaterialType* key /* src: GUESS (medium) */) {
    SKD_FN(14031e680);
    BGSImpactData* value = 0;  // src: GUESS (medium)
    hash_map::TableOf<uint64_t, BGSImpactData*>(this->impactMap).GetAt((long long)key, value);
    return value;
}

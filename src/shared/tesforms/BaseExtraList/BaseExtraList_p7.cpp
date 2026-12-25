// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "polymorphic_object.h"
#include "types/BSExtraData.h"
#include "types/ExtraCellWaterEnvMap.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/ExtraDataList.h"
#include "types/ExtraAction.h"
#include "types/TESObjectREFR.h"
#include "types/ExtraPromotedRef.h"
#include "types/TESForm.h"
#include "types/ExtraInteraction.h"
extern "C" char* PTR_s_Cubemaps_CaveGreenCube_e_dds_14207ba58;
extern "C" void ExtraDataList_RemoveExtra(void* list, void* e, bool b);  // 14017fa30
extern "C" void ExtraPromotedRef_RemoveOwner(ExtraPromotedRef* e, TESForm* a);  // 140188fd0

// sub_140173340  name: ExtraDataList::GetWaterEnvMapName  // src: FO4_PDB (?GetWaterEnvMapName@ExtraDataList@@QEAAPEBDXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 7.7 above the next one)
// sub_140173340 -- extra 0xa6 string (+0x18); default cubemap path when missing/empty
char* BaseExtraList::GetCubeMapPath() {
    SKD_FN(140173340);
    ExtraCellWaterEnvMap* extra = (ExtraCellWaterEnvMap*)this->GetExtraByType(0xa6);  // src: GUESS (medium) extra entry of type 0xa6
    char* path;  // src: GUESS (medium) cubemap path string
    // fall back to the default cubemap when the extra, its path, or the string is missing/empty
    if (extra == 0 || (path = extra->waterEnvMap.textureName.data) == 0 || *path == '\0') path = PTR_s_Cubemaps_CaveGreenCube_e_dds_14207ba58;
    return path;  // src: GUESS (low)
}

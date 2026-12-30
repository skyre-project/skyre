// name: Papyrus_ObjectReference_PlayImpactEffect  // src: EXE (Papyrus native registration "ObjectReference"."PlayImpactEffect")
// sub_140a477c0: validate parent cell and impact effect, then forward to sub_140642960 or log an error via sub_1409cf6e0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"
#include "types/BGSImpactDataSet.h"
#include "types/bhkWorld.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BGSImpactDataSet;
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESObjectREFR;
struct BGSImpactManager;

namespace {
// Struct_140a477c0_nodeName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a477c0_nodeName {
    void* nodeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a477c0_nodeName) == 0x8, "Struct_140a477c0_nodeName layout");
}
struct VObj;
// sub_1402be9b0 = TESObjectCELL::GetbhkWorld; a non-null world means the cell is loaded.
// sub_140642960 = BGSImpactManager::PlayImpactEffect
extern "C" bool BGSImpactManager_PlayImpactEffect(BGSImpactManager* mgr, TESObjectREFR* a, BGSImpactDataSet* b, const char* c, void* v, float f, char x, char y);  // 140642960
// sub_1409cf6e0 = SkyrimScript::DispatchByItemName (error logging path)
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" BGSImpactManager* DAT_1431dfd70;
extern "C" char DAT_1419ab6e8[];
extern "C" char DAT_1419ab710[];

extern "C" char sub_140a477c0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned int stackID /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (high) */, BGSImpactDataSet* impactData /* src: GUESS (medium) */, Struct_140a477c0_nodeName* nodeName /* src: GUESS (low) */, float dirX /* src: GUESS (medium) */, float dirY /* src: GUESS (medium) */, float dirZ /* src: GUESS (medium) */, float pickLength /* src: GUESS (medium) */, bool applyDecal /* src: GUESS (medium) */, bool isSay /* src: GUESS (low) */) {
    TESObjectCELL* parentCell = refr->parentCell;
    const char* errorMsg;  // src: GUESS (high)
    if (parentCell && parentCell->GetbhkWorld()) {
        if (impactData) {
            float pickDir[3];  // src: GUESS (medium)
            pickDir[0] = dirX;
            pickDir[2] = dirZ;
            pickDir[1] = dirY;
            return BGSImpactManager_PlayImpactEffect(BGSImpactManager_pInstance, refr, impactData, (const char*)nodeName->nodeName, pickDir, pickLength, applyDecal, isSay);
        }
        errorMsg = str_CannotPlayANoneImpactEffect;
    } else {
        errorMsg = str_HasNoParentCellOrWorldSpace;
    }
    SkyrimScript_LogFormError(refr, errorMsg, vm, stackID, 2);
    return 0;
}

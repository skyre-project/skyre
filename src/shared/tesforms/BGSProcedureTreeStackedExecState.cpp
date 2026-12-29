// BGSProcedureTreeStackedExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeStackedExecState.h
#include "types/BGSProcedureTreeStackedExecState.h"
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
extern "C" void BGSProcedureTreeExecStateFactory_DestroySafe(void* p) throw(...);  // 14045ab50
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1418c6bb8[];
extern "C" char DAT_1418c6910[];
extern "C" void BGSProcedureTreeOneChildExecState_SaveGame(char* a, BGSSaveGameBuffer* b, CustomActorPackageData* c);  // 14048b1e0
extern "C" void BGSProcedureTreeOneChildExecState_LoadGame(void* self, BGSLoadGameBuffer* buf, CustomActorPackageData* a3);  // 14048b260

// sub_140459320  name: BGSProcedureTreeStackedExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureTreeStackedExecState@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140459320: BGSProcedureTreeOneChildExecState scalar dtor (release child, vptr reset, optional sized delete)
// body: MUDCRAB (skyrim/ai/BGSProcedureTreeOneChildExecState_459320.cpp)
BGSProcedureTreeStackedExecState* BGSProcedureTreeStackedExecState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140459320);
    *(void**)this = BGSProcedureTreeOneChildExecState_vftable;
    BGSProcedureTreeExecStateFactory_DestroySafe(this->childState);  // src: GUESS (low)
    this->childState = 0;
    *(void**)this = IProcedureTreeExecState_vftable;
    if (flags & 1)  // scalar-deleting dtor: bit 0 requests the sized delete
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14048b910  name: BGSProcedureTreeStackedExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureTreeStackedExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14048b910: calls sub_14048b1e0(a1,a2,a3), then copies 4 bytes from a1+0x10 into a2.
void BGSProcedureTreeStackedExecState::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */) {
    SKD_FN(14048b910);
    BGSProcedureTreeOneChildExecState_SaveGame((char*)this, apSaveGameBuffer, apCustomData);
    apSaveGameBuffer->SaveDataEndian(&this->nodeIndex[0], 4);
}

// sub_14048b960  name: BGSProcedureTreeStackedExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureTreeStackedExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14048b960: calls sub_14048b260(a1,a2,a3) then tail-calls sub_140637e70(a2, a1+0x10, 4).
void BGSProcedureTreeStackedExecState::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */) {
    SKD_FN(14048b960);
    BGSProcedureTreeOneChildExecState_LoadGame(this, apLoadGameBuffer, apCustomData);
    return apLoadGameBuffer->LoadDataEndian((char*)this + 0x10, 4);
}

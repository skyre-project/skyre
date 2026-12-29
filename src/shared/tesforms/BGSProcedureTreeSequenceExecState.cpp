// BGSProcedureTreeSequenceExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeSequenceExecState.h
#include "types/BGSProcedureTreeSequenceExecState.h"
#include "types/CustomActorPackageData.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct CustomActorPackageData;
extern "C" char DAT_1418c6bb8[];
extern "C" char DAT_1418c6910[];
extern "C" void BGSProcedureTreeExecStateFactory_DestroySafe(void*) throw(...);  // 14045ab50
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void BGSProcedureTreeOneChildExecState_SaveGame(void* self, BGSSaveGameBuffer* apSaveGameBuffer, CustomActorPackageData* apCustomData);  // 14048b1e0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void BGSProcedureTreeOneChildExecState_LoadGame(void* a, BGSLoadGameBuffer* b, CustomActorPackageData* c);  // 14048b260

namespace {
// scope of the deleting destructor's child release: the one-child vptr while the child is released, then the clearing and the base vptr
struct SequenceStateGuard_1404590c0 {
    BGSProcedureTreeSequenceExecState* self;
    explicit SequenceStateGuard_1404590c0(BGSProcedureTreeSequenceExecState* s) : self(s) {
        *((void**)self) = BGSProcedureTreeOneChildExecState_vftable;
    }
    ~SequenceStateGuard_1404590c0() {
        self->childState = nullptr;
        *((void**)self) = IProcedureTreeExecState_vftable;
    }
};
}

// sub_1404590c0  name: BGSProcedureTreeSequenceExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureTreeSequenceExecState@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// BGSProcedureTreeOneChildExecState scalar deleting dtor: resets vptrs, releases child, optionally frees (size 0x18).
// body: MUDCRAB (skyrim/ai/BGSProcedureTreeOneChildExecState_4590c0.cpp)
BGSProcedureTreeSequenceExecState* BGSProcedureTreeSequenceExecState::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1404590c0);
    {
        SequenceStateGuard_1404590c0 guard(this);
        BGSProcedureTreeExecStateFactory_DestroySafe(this->childState);  // src: GUESS (low)
    }
    if (freeFlags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14048b5f0  name: BGSProcedureTreeSequenceExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureTreeSequenceExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14048b5f0: calls sub_14048b1e0(a1,a2,a3), then returns sub_140639f00(a2, a1+0x10, 4) with extra args r9=4 and stack=0
long long BGSProcedureTreeSequenceExecState::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14048b5f0);
    BGSProcedureTreeOneChildExecState_SaveGame(this, apSaveGameBuffer, apCustomData);
    return ((long long (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)apSaveGameBuffer, this->nodeIndex, 4u, 4u, 0u);
}

// sub_14048b640  name: BGSProcedureTreeSequenceExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureTreeSequenceExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14048b640: calls sub_14048b260(a1,a2,a3) then tail-calls sub_140637e70(a2, a1+0x10, 4).
void BGSProcedureTreeSequenceExecState::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */) {
    SKD_FN(14048b640);
    BGSProcedureTreeOneChildExecState_LoadGame(this, apLoadGameBuffer, apCustomData);
    apLoadGameBuffer->LoadDataEndian(&this->nodeIndex[0], 4);
}

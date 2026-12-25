// TESQuest__RestartSceneActionsOnForcedAliasRefFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest__RestartSceneActionsOnForcedAliasRefFunctor.h
#include "types/TESQuest__RestartSceneActionsOnForcedAliasRefFunctor.h"
#include "types/TESQuest.h"
extern "C" int BGSScene_RestartActiveActionForAlias(void* obj, unsigned int v);

// sub_1403d16a0  name: TESQuest::RestartSceneActionsOnForcedAliasRefFunctor::operator()  // src: FO4_PDB (??RRestartSceneActionsOnForcedAliasRefFunctor@TESQuest@@QEAA?AW4ForEachResult@BSContainer@@PEAVBGSScene@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 3.2)
// sub_1403d16a0: if (a2 && *(char*)(a2+0xB0)) sub_1403a8830(a2, *a1); return 1;
int TESQuest__RestartSceneActionsOnForcedAliasRefFunctor::sub_1403d16a0(TESQuest* obj /* src: GUESS (medium) (callee is TESQuest::ProcessAliasRefChange) */) {
    SKD_FN(1403d16a0);
    unsigned int* valuePtr /* src: GUESS (low) */ = (unsigned int*)this;
    if (obj && *(char*)&obj->aliasedLocMap.free)  // flag at +0xB0 gates the notify call (no header member there)
        BGSScene_RestartActiveActionForAlias(obj, *valuePtr);
    return 1;
}

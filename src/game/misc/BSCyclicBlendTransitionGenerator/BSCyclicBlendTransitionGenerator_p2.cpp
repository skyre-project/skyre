// BSCyclicBlendTransitionGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCyclicBlendTransitionGenerator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSCyclicBlendTransitionGenerator.cpp.
#include "types/hkbCharacter.h"
#include "types/Struct_140ace3b0.h"
#include "types/Struct_140b1bff0.h"
#include "types/BGSGamebryoSequenceGenerator.h"
#include "types/BSCyclicBlendTransitionGenerator.h"

// Opaque_140bb44d0_classType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb44d0_classType;
extern "C" hkbNode* hkbBehaviorGraph_getNodeClone_ce3b0(hkbBehaviorGraph* self, hkbNode* o);  // 140ace3b0
extern "C" void* GetGlobal_dd660();  // 140add660

// sub_140bb44d0  name: BSCyclicBlendTransitionGenerator::GetActiveBlenderFromTemplate  // src: LE_MAP (?GetActiveBlenderFromTemplate@BSCyclicBlendTransitionGenerator@@AAEPAVhkbBlenderGenerator@@ABVhkbContext@@PAVhkbGenerator@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bb44d0: if (a2->+0x58 && a3 && a3->vfn[1](a3) == sub_140add660()) return sub_140ace3b0(a2->+0x58, a3); else return 0;
hkbBlenderGenerator* BSCyclicBlendTransitionGenerator::GetActiveBlenderFromTemplate(Struct_140b1bff0* owner /* src: GUESS (low) */, BGSGamebryoSequenceGenerator* other /* src: GUESS (medium) */) {
    SKD_FN(140bb44d0);
    Struct_140ace3b0* child = (Struct_140ace3b0*)*(char**)&((hkbCharacter*)owner->unk00)->behaviorGraph;  // src: GUESS (medium)
    if (child && other) {
        // Only forward when the object's class matches the expected class.
        Opaque_140bb44d0_classType* classType = (Opaque_140bb44d0_classType*)other->getClassType();  // src: GUESS (medium)
        if (classType == GetGlobal_dd660())
            return (hkbBlenderGenerator*)(hkbBehaviorGraph_getNodeClone_ce3b0((hkbBehaviorGraph*)child, other));
    }
    return 0;
}

// name: BShkbUtils::AddActiveClips  // src: GUESS (confidence: medium) (runs ClipAddingFunctor over the character's behaviour graph, if it has one; UpdateWithInterpolationOffset calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bdfcb0: if (a1->+0x58) build ClipAddingFunctor{a3} and call sub_140c43270(&{a2,1}, a1, &functor); else return 0
#include "types/hkbCharacter.h"
#include "global_names.h"
extern "C" char DAT_141a08ea0[];
extern "C" bool BShkbUtils_GraphTraverser_Traverse(char* self, hkbCharacter* src, void* arg);  // 140c43270

#pragma pack(push, 1)
namespace {
struct ClipArgFrame {
    float f;
    long long v;
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
#pragma pack(pop)

extern "C" char sub_140bdfcb0(hkbCharacter* self_, float clipArgument /* src: GUESS (medium) */, void* clipArray /* src: GUESS (medium) */) {
    try {
        if (!self_->behaviorGraph)
            return 0;
        void* functor[4];
        functor[0] = ClipAddingFunctor_vftable;
        functor[1] = clipArray;
        ClipArgFrame clipArgFrame;
        clipArgFrame.f = clipArgument;
        clipArgFrame.v = 1;
        return BShkbUtils_GraphTraverser_Traverse((char*)&clipArgFrame, self_, functor);
    } catch (...) {
        throw;
    }
}

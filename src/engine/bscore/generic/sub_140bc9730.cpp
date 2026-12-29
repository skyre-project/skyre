// name: `anonymous namespace'::BShkbAnimationGraphLoadScrapper::ScrapLoadDataImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSAnimationGraphLoadScrapper; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// sub_140bc9730: build a 0x250-byte local object, init/process it with a2, return cleanup result.
#include "types/_A0xfa78e63f__BShkbAnimationGraphLoadScrapper.h"
#include "types/AnimationStreamLoadGame.h"
#include <windows.h>

// sub_140bc9aa0 is BSIRagdollDriver::BSIRagdollDriver (constructor), per known names.
extern "C" char* BShkbAnimationGraph_ctor(char* self, char* a2, char a3);  // 140bc9aa0
extern "C" void BShkbAnimationGraph_LoadGame(void* self, AnimationStreamLoadGame* in);  // 140bd1690
// sub_140bc9cf0 is BShkbAnimationGraph::~BShkbAnimationGraph (destructor), per known names.
extern "C" __int64 BShkbAnimationGraph_dtor_c9cf0(void* self);  // 140bc9cf0

extern "C" __int64 sub_140bc9730(_A0xfa78e63f__BShkbAnimationGraphLoadScrapper* ctx /* src: GUESS (low) */, AnimationStreamLoadGame* initArg /* src: GUESS (low) */) {
    char buf[0x250];
    try {
        BShkbAnimationGraph_ctor(buf, 0, 0);
        BShkbAnimationGraph_LoadGame(buf, initArg);
        return BShkbAnimationGraph_dtor_c9cf0(buf);
    } catch (...) {
        throw;
    }
}

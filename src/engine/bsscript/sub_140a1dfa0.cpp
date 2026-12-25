// name: BSTempEffectSPG::FadeOutSPG thunk  // src: GUESS (confidence: low) (tail-call thunk to sub_1404b5070, which the packet names FadeOutSPG; the thunk's own name is not confirmed)
// sub_140a1dfa0: forwards its third integer argument and its fourth float argument to sub_1404b5070 as a tail call; the first two arguments are dropped.

extern "C" void BSTempEffectSPG_FadeOutSPG(unsigned long long key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */);  // 1404b5070

extern "C" void sub_140a1dfa0(unsigned long long unusedA /* src: GUESS (high) */, unsigned long long unusedB /* src: GUESS (high) */,
                              unsigned long long key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    BSTempEffectSPG_FadeOutSPG(key, value);
}

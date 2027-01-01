// name: BSTempEffectDebris_PointerList_AtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser; atexit-registers sub_14178d0f0, which tears down the BSTempEffectDebris pointer list)
#include "static_object.h"

extern "C" void BSPointerList_BSTempEffectDebris_dtor();

extern "C" void sub_1400874e0() {
    crt_atexit(BSPointerList_BSTempEffectDebris_dtor);
}

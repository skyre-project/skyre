// name: StaticInit_BSFixedString_1431e7798  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178af40; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e7798[];
extern "C" void sub_14178af40();

extern "C" void sub_140081ab0() {
    static_object::String(BGSTypedItem_BGSAIWorldLocationInteriorCell_BGSAIWorldLocation_TypeName, nullptr, sub_14178af40);
}

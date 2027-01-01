// name: StaticInit_BSFixedString_1431e7790  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178af50; no other use in our code)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e7790[];
extern "C" void sub_14178af50();

extern "C" void sub_140081ae0() {
    static_object::String(BGSTypedItem_BGSAIWorldLocationPointRadius_BGSAIWorldLocation_TypeName, nullptr, sub_14178af50);
}

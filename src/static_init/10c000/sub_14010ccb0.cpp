// name: BSString::AssignFromPtrOrDefault  // src: GUESS (confidence: low) (wraps BSString::Set; null pointer falls back to the DAT_141b58020 default string)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14010ccb0: BSString-style assign from const char* (null -> Default), reserve 0; returns self.
#include "global_names.h"  // global names
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" BSStr* sub_14010ccb0(BSStr* text /* src: GUESS (low) */, const char** source /* src: GUESS (medium) */) {
    const char* chars = *source;
    const char* textChars = str_Empty_19;
    if (chars != nullptr)
        textChars = chars;
    BSString_Set_0d710(text, textChars, 0);
    return text;
}

// name: BSScript::UnlinkedTypes::Function::SignatureMatches  // src: LE_MAP (?SignatureMatches@Function@UnlinkedTypes@BSScript@@QAE_NABV123@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// UnlinkedTypes::Function signature compare: return type, isGlobal and the parameter-type list.
// (the three empty BSFixedString temporaries are leftovers of an inlined helper in retail.)
#include "pex7_common.h"
#include "skd_ints.h"

namespace {
// Struct_1414d9730_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d9730_lhs {
    void* returnType;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x9];
    unsigned char isGlobal;  // 11  src: GUESS (medium)
    unsigned char _pad_12[0x26];
    unsigned int paramCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    void* paramTypes;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d9730_lhs) == 0x50, "Struct_1414d9730_lhs layout");
}

namespace {
struct FSTmp {
    void* h;
    __forceinline FSTmp() { BSFixedString_ctor_b1040(&h, InputEvent_QUserEvent_7eed0()); }
    __forceinline ~FSTmp() { BSFixedString_Release(&h); }
};
}

extern "C" bool sub_1414d9730(Struct_1414d9730_lhs* lhs /* src: GUESS (medium) */, Struct_1414d9730_lhs* rhs /* src: GUESS (medium) */) {
    // header compare: +0x00 return type, +0x11 isGlobal flag, +0x38 param count
    bool eq = lhs->returnType == rhs->returnType  // src: GUESS (high) signature-match result
              && lhs->isGlobal == rhs->isGlobal && lhs->paramCount == rhs->paramCount;
    FSTmp t0;  // src: GUESS (low) scope guard for retail BSFixedString temp
    FSTmp t1;  // src: GUESS (low) scope guard for retail BSFixedString temp
    FSTmp t2;  // src: GUESS (low) scope guard for retail BSFixedString temp
    u64 i = 0;  // src: GUESS (medium) loop index over parameter list
    if (eq) {
        // +0x48 holds the parameter-type array; compare element by element
        while ((unsigned)i < lhs->paramCount) {
            if (((void**)lhs->paramTypes)[i] != ((void**)rhs->paramTypes)[i]) {
                eq = false;
                break;
            }
            eq = true;
            i = (unsigned)(i + 1);
        }
    }
    return eq;
}

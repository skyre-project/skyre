// BGSBtoDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtoDB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSBtoDB.cpp.
#include "types/BGSBtoDB.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_140504d50: spills (a1, a2) into a large stack frame and calls sub_140506370(g_ctx+0x110, &v5) with v5=&v3.
// Opaque_140504d50_framePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140504d50_framePtr;
extern "C" char* DAT_1431eeb80;
extern "C" __int64 BGSBtoDB_OutputModelInfoFunctor_call(void* a, void* b);
// 140506370
namespace {
struct Frame140504d50 {
    char pad0[0x20];
    __int64 v3;
    char pad1[0x184];
    int v4;
    char pad2[0x8];
};
}

// sub_140504d50  name: BGSBtoDB::OutputCache  // src: FO4_PDB (?OutputCache@BGSBtoDB@@YAXPEAVNiBinaryStream@@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 2.9 above the next one)
// static
__int64 BGSBtoDB::OutputCache(s64 value1 /* src: GUESS (low) */, int value2 /* src: GUESS (low) */) {
    SKD_FN(140504d50);
    Frame140504d50 frame;  // src: GUESS (medium) stack frame holding the two arguments
    frame.v3 = value1;
    frame.v4 = value2;
    Opaque_140504d50_framePtr* framePtr = (Opaque_140504d50_framePtr*)&frame.v3;  // src: GUESS (medium) pointer-to-pointer passed to the callee
    return BGSBtoDB_OutputModelInfoFunctor_call(BSResource_EntryDB_BGSBtoDB_DB_pInstance + 0x110, &framePtr);
}

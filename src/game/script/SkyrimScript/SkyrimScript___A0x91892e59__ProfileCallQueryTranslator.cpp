// SkyrimScript___A0x91892e59__ProfileCallQueryTranslator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x91892e59__ProfileCallQueryTranslator.h
#include "types/SkyrimScript___A0x91892e59__ProfileCallQueryTranslator.h"

namespace {
// Struct_1409c57c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c57c0_this {
    unsigned char _pad_0[0x38];
    unsigned char functionName[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c57c0_this) == 0x40, "Struct_1409c57c0_this layout");
}

namespace {
// Struct_1409c57f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c57f0_this {
    unsigned char _pad_0[0x28];
    unsigned char scriptName[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c57f0_this) == 0x30, "Struct_1409c57f0_this layout");
}

namespace {
// Struct_1409c5860_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c5860_this {
    unsigned char _pad_0[0x30];
    unsigned char stateName[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c5860_this) == 0x38, "Struct_1409c5860_this layout");
}
extern "C" void SkyrimScript_ProfileCallQueryTranslator_FetchCallInfo(void* self);  // 1409c5620
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00

// sub_1409c57c0  name: SkyrimScript::`anonymous namespace'::ProfileCallQueryTranslator::GetFunctionName  // src: FO4_PDB (order: GameScript::`anonymous namespace'::ProfileCallQueryTranslator::GetFunctionName; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 24, here 24)
// sub_1409c57c0: calls sub_1409c5620(self) then returns self + 0x38
void* SkyrimScript___A0x91892e59__ProfileCallQueryTranslator::GetFunctionName() {
    SKD_FN(1409c57c0);
    SkyrimScript_ProfileCallQueryTranslator_FetchCallInfo(this);
    return ((Struct_1409c57c0_this*)this)->functionName;
}

// sub_1409c57f0  name: SkyrimScript::`anonymous namespace'::ProfileCallQueryTranslator::GetScriptName  // src: FO4_PDB (order: GameScript::`anonymous namespace'::ProfileCallQueryTranslator::GetScriptName; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 24, here 24)
// sub_1409c57f0: calls sub_1409c5620(this) then returns this + 0x28
void* SkyrimScript___A0x91892e59__ProfileCallQueryTranslator::GetEmbeddedState() {
    SKD_FN(1409c57f0);
    SkyrimScript_ProfileCallQueryTranslator_FetchCallInfo(this);
    return ((Struct_1409c57f0_this*)this)->scriptName;
}

// sub_1409c5820  name: SkyrimScript::`anonymous namespace'::ProfileCallQueryTranslator::GetSelfVariable  // src: FO4_PDB (order: GameScript::`anonymous namespace'::ProfileCallQueryTranslator::GetSelfVariable; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 43, here 43)
// sub_1409c5820: calls sub_1409c5620(a1), then tail-calls sub_141491b00(a2, a1 + 0x18).
void SkyrimScript___A0x91892e59__ProfileCallQueryTranslator::GetValue(unsigned long long* dst /* src: GUESS (medium) */) {
    SKD_FN(1409c5820);
    SkyrimScript_ProfileCallQueryTranslator_FetchCallInfo(this);
    BSScript_Variable_Assign(dst, &this->selfVariable[0]);
}

// sub_1409c5860  name: SkyrimScript::`anonymous namespace'::ProfileCallQueryTranslator::GetStateName  // src: FO4_PDB (order: GameScript::`anonymous namespace'::ProfileCallQueryTranslator::GetStateName; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
// Calls sub_1409c5620 on the object, then returns the address of its +0x30 sub-object.
char* SkyrimScript___A0x91892e59__ProfileCallQueryTranslator::GetStateName() {
    SKD_FN(1409c5860);
    SkyrimScript_ProfileCallQueryTranslator_FetchCallInfo(this);
    return (char*)((Struct_1409c5860_this*)this)->stateName;
}

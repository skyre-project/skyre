// name: BSScript::Internal::VirtualMachine::SaveArrays  // src: LE_MAP (?SaveArrays@VirtualMachine@Internal@BSScript@@ABE_NAAVBSStorage@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Writes arrays for the save game; on failure reports "Unable to write arrays to save game" via vtable slot 0x18.
#include "types/BSScript__Internal__VirtualMachine.h"

#include "types/BSStorage.h"

namespace {
// Struct_1414c0e40_self: a record only this function uses, as far as it is known; src: SHAPE (the class is BSScript::Internal::VirtualMachine, field names from there)
struct Struct_1414c0e40_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x93F0];        // 18  src: SHAPE (embedded object: address only)
    unsigned char arrays[0x8];         // 9408  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c0e40_self) == 0x9410, "Struct_1414c0e40_self layout");
}
extern "C" bool BSScript_Internal_WriteArraysFunctor_call(void* self, void* ctx);  // 1414c33e0

namespace {
struct ArrWriteCtx {
    void* a;  // src: GUESS (low) arg passed through from caller
    void* b;  // src: GUESS (low) self + 0x18 sub-object
    void* c;  // src: GUESS (medium) original self pointer
    unsigned char ok;  // src: GUESS (high) success flag, cleared on failure
};
}

extern "C" unsigned char sub_1414c0e40(Struct_1414c0e40_self* self /* src: GUESS (medium) */, BSStorage* akStorage /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    ArrWriteCtx ctx;  // src: GUESS (high) write context on stack
    ctx.a = akStorage;
    ctx.c = self;
    ctx.b = &self->unk18;
    ctx.ok = 1;
    BSScript_Internal_WriteArraysFunctor_call(&self->arrays, &ctx);
    if (!ctx.ok)
        ((BSScript__Internal__VirtualMachine*)self)->PostErrorToLogger_3((const char*)("Unable to write arrays to save game"), 2);
    return ctx.ok;
}

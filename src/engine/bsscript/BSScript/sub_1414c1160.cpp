// name: BSScript::Internal::VirtualMachine::SaveStacks  // src: LE_MAP (?SaveStacks@VirtualMachine@Internal@BSScript@@ABE_NAAVBSStorage@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414c1160: builds a 0x49-byte save-stack request block, calls sub_1414c43f0, and on failure reports "Unable to write stacks to save game" via vtable+0x18.

#include "types/BSStorage.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414c1160_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c1160_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c1160_unk00) == 0x20, "Struct_1414c1160_unk00 layout");
}
namespace {
// Struct_1414c1160_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::Internal::VirtualMachine at the same offsets
struct Struct_1414c1160_self {
    Struct_1414c1160_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char unk18[0x78];          // 18
    void* handlePolicy;                        // 90
    unsigned char _pad_98[0x10];
    void* stackCallbackSaveInterface;  // A8
    unsigned char _pad_B0[0x9278];
    unsigned char stackTable[0x1];  // 9328 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c1160_self) == 0x9330, "Struct_1414c1160_self layout");
}
extern "C" bool BSScript_Internal_WriteStacksFunctor_call(void* self_9328 /* src: GUESS (medium) */, void* blk /* src: GUESS (medium) */);  // 1414c43f0
extern "C" char DAT_141b2b468[];

extern "C" long long sub_1414c1160(Struct_1414c1160_self* self_arg /* src: GUESS (high) */, BSStorage* request /* src: FO4_PDB */ /* src: GUESS (low) */) {
    Struct_1414c1160_self* self = self_arg;  // src: GUESS (high)
    struct Blk {
        void* request;  // src: GUESS (low)
        void* field90;  // src: GUESS (low)
        void* stacksBase;  // src: GUESS (medium) (address of self+0x18)
        void* owner;  // src: GUESS (medium) (self)
        void* fieldA8;  // src: GUESS (low)
        unsigned char ok;  // src: GUESS (medium) (success flag, set to 1 before the call)
    } blk;  // src: GUESS (medium)
    blk.field90 = self->handlePolicy;
    blk.stacksBase = &self->unk18;
    blk.request = request;
    blk.owner = self;
    blk.fieldA8 = self->stackCallbackSaveInterface;
    blk.ok = 1;
    BSScript_Internal_WriteStacksFunctor_call(&self->stackTable, &blk);
    // report failure through the object's vtable slot 0x18
    if (!blk.ok)
        (*(void (**)(void*, const char*, int))(self->vtbl)->unk18)(self, str_UnableToWriteStacksToSaveGame, 2);
    return blk.ok;
}

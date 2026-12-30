// name: BSScript::UnlinkedTypes::`anonymous namespace'::BuildInstructionOffsetMapFunctor::~BuildInstructionOffsetMapFunctor  // src: FO4_PDB (order: between 1414dac00 and 1414dc6b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)

namespace {
// Struct_1414dc690_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc690_self {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414dc690_self) == 0x20, "Struct_1414dc690_self layout");
}

// Opaque_1414dc690_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dc690_self;
extern "C" void BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(void* a);  // 1414a33f0
extern "C" void BSScrapArray_Free(void* p);  // 1414dc490

// sub_1414dc690: calls sub_1414dc490(this+0x18), then tail-calls sub_1414a33f0(this)
extern "C" void sub_1414dc690(Opaque_1414dc690_self* self /* src: GUESS (medium) */) {
    BSScrapArray_Free(((Struct_1414dc690_self*)self)->entries);
    BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(self);
}

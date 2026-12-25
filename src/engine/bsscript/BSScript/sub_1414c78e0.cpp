// name: BSScript::Internal::`anonymous namespace'::BuildReloadListFunctor::~BuildReloadListFunctor  // src: FO4_PDB (??1BuildReloadListFunctor@?A0xba3a06f0@Internal@BSScript@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.2)
// sub_1414c78e0: calls sub_1414c7680(self+0x40), then tail-calls sub_141499650(self+0x18).

namespace {
// Struct_1414c78e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c78e0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c78e0_self) == 0x48, "Struct_1414c78e0_self layout");
}

// Opaque_1414c78e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c78e0_self;
extern "C" void sub_1414c7680(void* p);
extern "C" void sub_141499650(void* p);

extern "C" void sub_1414c78e0(Opaque_1414c78e0_self* self) {
    sub_1414c7680(((Struct_1414c78e0_self*)self)->unk40);
    sub_141499650(((Struct_1414c78e0_self*)self)->unk18);
}

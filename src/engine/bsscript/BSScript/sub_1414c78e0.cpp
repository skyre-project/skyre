// name: BSScript::Internal::`anonymous namespace'::BuildReloadListFunctor::~BuildReloadListFunctor  // src: FO4_PDB (??1BuildReloadListFunctor@?A0xba3a06f0@Internal@BSScript@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.2)
// sub_1414c78e0: calls sub_1414c7680(self+0x40), then tail-calls sub_141499650(self+0x18).

namespace {
// Struct_1414c78e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c78e0_self {
    unsigned char _pad_0[0x18];
    unsigned char tree[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char hashTable[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c78e0_self) == 0x48, "Struct_1414c78e0_self layout");
}

// Opaque_1414c78e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c78e0_self;
extern "C" void BSTScatterTableBase_KillTable_void_cdecl_c7680(void* p);  // 1414c7680
extern "C" void BSTBTree_dtor_99650(void* p);  // 141499650

extern "C" void sub_1414c78e0(Opaque_1414c78e0_self* self) {
    BSTScatterTableBase_KillTable_void_cdecl_c7680(((Struct_1414c78e0_self*)self)->hashTable);
    BSTBTree_dtor_99650(((Struct_1414c78e0_self*)self)->tree);
}

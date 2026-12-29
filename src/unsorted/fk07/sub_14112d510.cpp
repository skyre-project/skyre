// name: hkpMoppDefaultAssembler::fixScale  // src: GUESS (confidence: high) (marks the node and its parents as fixed scale before the assembler emits their commands)
// sub_14112d510: walks parent chain at +0x00 setting byte flag at +0x3D until null or already set
struct Opaque_14112d510_a1;

namespace {
// Struct_14112d510_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112d510_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x35];
    char unk3D;  // 3D
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_14112d510_a2) == 0x40, "Struct_14112d510_a2 layout");
}
extern "C" void sub_14112d510(Opaque_14112d510_a1* a1, Struct_14112d510_a2* chainNode /* src: GUESS (low) */) {
    (void)a1;
    for (; chainNode; chainNode = (Struct_14112d510_a2*)chainNode->unk00) {
        if (chainNode->unk3D != 0)
            break;
        chainNode->unk3D = 1;
    }
}

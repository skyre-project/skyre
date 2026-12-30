// name: FaceGenMorphDispatch_Opcode  // src: GUESS (confidence: low) (byte at self+0x4A selects one of two callees via 0xB0 split; no names pin the class)
// sub_1404386d0: byte-indexed dispatch on a1[a3+0x4a] (a3==0 gate), returns callee result or 0

namespace {
// Struct_1404386d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404386d0_self {
    unsigned char _pad_0[0x10];
    void* triData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404386d0_self) == 0x18, "Struct_1404386d0_self layout");
}
extern "C" long long FffTriFileDataS_GetDiffMorph(void* obj, long long a2, unsigned int idx, int z);  // 1415a4eb0
extern "C" long long FffTriFileDataS_GetStatMorph(void* obj, long long a2, unsigned int idx, int z);  // 1415a5140

extern "C" long long sub_1404386d0(Struct_1404386d0_self* self /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, int gate /* src: GUESS (medium) */) {
    long long r = 0;  // src: GUESS (medium)
    if (gate == 0) {
        // byte at self+0x4A selects the callee; values >= 0xB0 use a second table
        unsigned int opcode = (unsigned char)((char*)self)[(long long)gate + 0x4a];  // src: GUESS (medium)
        if (opcode < 0xB0) {
            r = FffTriFileDataS_GetDiffMorph(self->triData, ctx, opcode, 0);
        } else if (opcode < 0xFF) {
            r = FffTriFileDataS_GetStatMorph(self->triData, ctx, opcode - 0xB0, 0);
        }
    }
    return r;
}

// name: FaceGenMorphs::DispatchChannel  // src: GUESS (confidence: low) (byte table at self+0x18 indexed by offset, split at 0xB0 into two handler calls)
// sub_1404385b0: byte-table dispatch to sub_1415a4eb0 / sub_1415a5140, else returns 0

namespace {
// Struct_1404385b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404385b0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char morphCodes[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404385b0_self_2) == 0x20, "Struct_1404385b0_self_2 layout");
}

namespace {
// Struct_1404385b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404385b0_self {
    unsigned char _pad_0[0x10];
    void* triData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404385b0_self) == 0x18, "Struct_1404385b0_self layout");
}
extern "C" long long FffTriFileDataS_GetDiffMorph(void* obj, void* a2, unsigned int v, int z);  // 1415a4eb0
extern "C" long long FffTriFileDataS_GetStatMorph(void* obj, void* a2, unsigned int v, int z);  // 1415a5140

extern "C" long long sub_1404385b0(Struct_1404385b0_self* self /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int offset /* src: GUESS (medium) */) {
    long long result = 0;  // src: GUESS (medium)
    if (offset <= 0x10) {
        // byte table at self+0x18, indexed by offset; range split at 0xB0
        unsigned int code = *(unsigned char*)((int)offset + (char*)((Struct_1404385b0_self_2*)self)->morphCodes);  // src: GUESS (medium)
        if (code < 0xB0)
            return FffTriFileDataS_GetDiffMorph(self->triData, arg, code, 0);
        if (code < 0xFF)
            return FffTriFileDataS_GetStatMorph(self->triData, arg, code - 0xB0, 0);
    }
    return result;
}

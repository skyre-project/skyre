// name: FaceGenMorphSet::DispatchIndexedCode  // src: GUESS (confidence: low) (indexes a byte table at +0x3A 0..15, then branches on code range to two helpers)
// sub_140438670: byte-table lookup on a1[0x3a+idx] (idx<=15) dispatching to sub_1415a4eb0 (<0xB0) or sub_1415a5140 (<0xFF).

namespace {
// Struct_140438670_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140438670_self_2 {
    unsigned char _pad_0[0x3A];
    unsigned char morphCodes[0x6];  // 3A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140438670_self_2) == 0x40, "Struct_140438670_self_2 layout");
}

namespace {
// Struct_140438670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140438670_self {
    unsigned char _pad_0[0x10];
    void* triData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140438670_self) == 0x18, "Struct_140438670_self layout");
}
extern "C" long long FffTriFileDataS_GetDiffMorph(void* a, void* b, unsigned int c, unsigned int d);  // 1415a4eb0
extern "C" long long FffTriFileDataS_GetStatMorph(void* a, void* b, unsigned int c, unsigned int d);  // 1415a5140

extern "C" long long sub_140438670(Struct_140438670_self* self /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    long long result = 0;
    if (index <= 0xF) {
        unsigned int code = *(unsigned char*)((int)index + (char*)((Struct_140438670_self_2*)self)->morphCodes);  // byte table at +0x3A, indexed 0..15 (src: GUESS (low))
        if (code < 0xB0)
            return FffTriFileDataS_GetDiffMorph(self->triData, target, code, 0);  // src: GUESS (low)
        if (code < 0xFF)
            return FffTriFileDataS_GetStatMorph(self->triData, target, code - 0xB0, 0);  // src: GUESS (low)
    }
    return result;
}

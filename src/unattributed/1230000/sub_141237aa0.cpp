// name: WriteFloatBlock  // src: GUESS (confidence: low) (vtbl[0] takes the data pointer, then writes 10 floats from +8 and 4 floats from +0x30 through a sink)
// Calls vtbl[0] on a2, then vtbl[1] with floats from a1+8 (5x2 loop) and a1+0x30..0x3c, tail-calling the last.

namespace {
// Struct_141237aa0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237aa0_data {
    unsigned char _pad_0[0x8];
    unsigned char floatArray[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
};
static_assert(sizeof(Struct_141237aa0_data) == 0x40, "Struct_141237aa0_data layout");
}

extern "C" long long sub_141237aa0(Struct_141237aa0_data* data /* src: GUESS (low) */, void** sink /* src: GUESS (low) */) {
    char* cursor;  // src: GUESS (medium) walks float pairs starting at data+8
    int outer;  // src: GUESS (high) 5 iterations
    int inner;  // src: GUESS (high) 2 floats per iteration
    (*(void (**)(void*, char*))((char*)*sink + 0))(sink, (char*)data);
    cursor = (char*)&data->floatArray;
    outer = 5;
    do {
        inner = 2;
        do {
            (*(void (**)(void*, float))((char*)*sink + 8))(sink, *(float*)cursor);
            cursor += 4;
            inner--;
        } while (inner != 0);
        outer--;
    } while (outer != 0);
    (*(void (**)(void*, float))((char*)*sink + 8))(sink, data->unk30);
    (*(void (**)(void*, float))((char*)*sink + 8))(sink, data->unk34);
    (*(void (**)(void*, float))((char*)*sink + 8))(sink, data->unk38);
    return (*(long long (**)(void*, float))((char*)*sink + 8))(sink, data->unk3C);
}

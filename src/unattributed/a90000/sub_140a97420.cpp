// name: deflateParams  // src: GUESS (confidence: high) (matches zlib deflateParams: validates level/windowBits, frees the window on change, sets strategy an)
// Validates arg (0..0x2F or negative/0x8..0xF bits), updates inner record at +0x28, optional release callback, then calls sub_140a97380.

namespace {
// Struct_140a97420_raw: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a97420_raw {
    unsigned char _pad_0[0x28];
    void* state;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* freeFunc;                        // 38  src: GUESS (medium)
    void* opaqueContext;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a97420_raw) == 0x48, "Struct_140a97420_raw layout");
}

namespace {
// Struct_140a97420_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a97420_inner {
    unsigned char _pad_0[0x8];
    int wrapMode;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x1C];
    int windowBits;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0xC];
    void* window;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a97420_inner) == 0x40, "Struct_140a97420_inner layout");
}
struct ZStream;
extern "C" int inflateReset(ZStream* strm);  // 140a97380

extern "C" int sub_140a97420(Struct_140a97420_raw* raw /* raw view of the stream for the +0x28/+0x38/+0x40 fields  // src: GUESS (high) */, int level /* src: GUESS (medium) */) {
    if (!raw)
        return -2;
    Struct_140a97420_inner* inner = (Struct_140a97420_inner*)raw->state;  // inner state record  // src: GUESS (low)
    if (!inner)
        return -2;
    int windowBits = level;  // src: GUESS (medium)
    int mode;  // src: GUESS (medium)
    if (level >= 0) {
        mode = (level >> 4) + 1;
        if (level < 0x30)
            windowBits = level & 0xF;
    } else {
        mode = 0;
        windowBits = -level;
    }
    if (windowBits && (unsigned)(windowBits - 8) > 7)
        return -2;
    if (inner->window) {
        if (inner->windowBits != windowBits) {
            (((void (*)(void*))raw->freeFunc))(raw->opaqueContext);
            inner->window = 0;
        }
    }
    inner->wrapMode = mode;
    inner->windowBits = windowBits;
    return inflateReset((ZStream*)raw);
}

// name: CompressZlibBlock  // src: GUESS (confidence: medium) (deflateInit_ then deflateZ_FINISH then deflateEnd, zlib 1.2.7 version string, writes back stream sta)

namespace {
// Struct_1415b9280_zstream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b9280_zstream {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char _pad_20[0x10];
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_1415b9280_zstream) == 0x48, "Struct_1415b9280_zstream layout");
}

// Opaque_14159ba60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159ba60_a2;
extern "C" int deflate(void* z, int flush);  // 140a985b0
extern "C" int deflateEnd(void* self);  // 140a99250
extern "C" int deflateInit(void* strm, int level, const char* version, int size);  // 140a996f0

// zlib deflate-finish wrapper: deflateInit_ then deflate(Z_FINISH) then deflateEnd, writes back a field.
extern "C" int sub_1415b9280(char* owner /* src: GUESS (low) */, int* streamState /* src: GUESS (low) */, Opaque_14159ba60_a2* input /* src: GUESS (medium) */, int availIn /* src: GUESS (medium) */, unsigned int level /* src: GUESS (medium) */) {
    char zstream[0x58];  // z_stream-like block, 0x58 bytes  // src: GUESS (medium)
    int initialValue = *streamState;  // src: GUESS (medium)
    ((Struct_1415b9280_zstream*)zstream)->unk00 = input;
    ((Struct_1415b9280_zstream*)zstream)->unk08 = availIn;
    ((Struct_1415b9280_zstream*)zstream)->unk10 = owner;
    ((Struct_1415b9280_zstream*)zstream)->unk18 = initialValue;
    ((Struct_1415b9280_zstream*)zstream)->unk30 = 0;
    ((Struct_1415b9280_zstream*)zstream)->unk38 = 0;
    ((Struct_1415b9280_zstream*)zstream)->unk40 = 0;
    int initRet = deflateInit(zstream, level, "1.2.7", 0x58);  // src: GUESS (medium)
    if (initRet == 0) {
        int finishRet = deflate(zstream, 4);  // flush=4 is Z_FINISH; src: GUESS (high)
        if (finishRet == 1) {
            *streamState = ((Struct_1415b9280_zstream*)zstream)->unk1C;
            return deflateEnd(zstream);
        } else {
            deflateEnd(zstream);
            if (finishRet == 0)
                return 0xFFFFFFFB;  // Z_BUF_ERROR
            return finishRet;  // src: GUESS (low)
        }
    }
    return initRet;  // src: GUESS (low)
}

// name: CompressZlibBlock  // src: GUESS (confidence: medium) (deflateInit_ then deflateZ_FINISH then deflateEnd, zlib 1.2.7 version string, writes back stream sta)

namespace {
// Struct_1415b9280_zstream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b9280_zstream {
    void* nextInput;                        // 00  src: GUESS (medium)
    int availableInput;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* nextOutput;                        // 10  src: GUESS (medium)
    int availableOutput;                          // 18  src: GUESS (medium)
    int totalOutput;                          // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    long long allocFunction;                    // 30  src: GUESS (medium)
    long long freeFunction;                    // 38  src: GUESS (medium)
    long long opaqueContext;                    // 40  src: GUESS (medium)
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
    ((Struct_1415b9280_zstream*)zstream)->nextInput = input;
    ((Struct_1415b9280_zstream*)zstream)->availableInput = availIn;
    ((Struct_1415b9280_zstream*)zstream)->nextOutput = owner;
    ((Struct_1415b9280_zstream*)zstream)->availableOutput = initialValue;
    ((Struct_1415b9280_zstream*)zstream)->allocFunction = 0;
    ((Struct_1415b9280_zstream*)zstream)->freeFunction = 0;
    ((Struct_1415b9280_zstream*)zstream)->opaqueContext = 0;
    int initRet = deflateInit(zstream, level, "1.2.7", 0x58);  // src: GUESS (medium)
    if (initRet == 0) {
        int finishRet = deflate(zstream, 4);  // flush=4 is Z_FINISH; src: GUESS (high)
        if (finishRet == 1) {
            *streamState = ((Struct_1415b9280_zstream*)zstream)->totalOutput;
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

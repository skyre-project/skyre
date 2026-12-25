// name: CompressBuffer  // src: GUESS (confidence: medium) (zlib deflateInit_ at level -1, deflate with Z_FINISH, deflateEnd, writes output size back)
// zlib-style deflate wrapper: deflateInit_ + deflate(Z_FINISH) + deflateEnd, writes back *outSize on Z_STREAM_END

namespace {
// Struct_1415b91d0_z: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b91d0_z {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char _pad_20[0x10];
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_1415b91d0_z) == 0x48, "Struct_1415b91d0_z layout");
}
extern "C" int deflate(void* z, int flush);  // 140a985b0
extern "C" int deflateEnd(void* self);  // 140a99250
extern "C" int deflateInit(void* strm, int level, const char* version, int size);  // 140a996f0

extern "C" int sub_1415b91d0(char* outBuf /* src: GUESS (medium) */, int* outSize /* src: GUESS (medium) */, char* inBuf /* src: GUESS (medium) */, int inSize /* src: GUESS (medium) */) {
    char z[0x58];  // src: GUESS (medium) z_stream, 0x58 bytes as passed to deflateInit_
    int availOut = *outSize;  // src: GUESS (medium) initial avail_out taken from caller's size
    ((Struct_1415b91d0_z*)z)->unk00 = inBuf;  // next_in
    ((Struct_1415b91d0_z*)z)->unk08 = inSize;  // avail_in
    ((Struct_1415b91d0_z*)z)->unk10 = outBuf;  // next_out
    ((Struct_1415b91d0_z*)z)->unk18 = availOut;  // avail_out
    ((Struct_1415b91d0_z*)z)->unk30 = 0;  // zalloc
    ((Struct_1415b91d0_z*)z)->unk38 = 0;  // zfree
    ((Struct_1415b91d0_z*)z)->unk40 = 0;  // opaque
    int initRet = deflateInit(z, -1, "1.2.7", 0x58);  // src: GUESS (medium) deflateInit_ return
    if (initRet)
        return initRet;  // src: GUESS (low)
    unsigned deflateRet = deflate(z, 4);  // src: GUESS (medium) deflate(Z_FINISH)
    if (deflateRet == 1) {
        // Z_STREAM_END: report how much output space is left
        *outSize = ((Struct_1415b91d0_z*)z)->unk1C;
        return deflateEnd(z);
    }
    deflateEnd(z);
    if (!deflateRet)
        return 0xFFFFFFFB;  // -5 = Z_BUF_ERROR
    return deflateRet;
}

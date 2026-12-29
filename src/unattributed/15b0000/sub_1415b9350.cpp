// name: ZlibUncompress  // src: GUESS (confidence: medium) (wraps inflateInit/inflateZ_FINISH/inflateEnd on a caller buffer, returns output length)
// sub_1415b9350: zlib inflate wrapper (inflateInit_ "1.2.7", inflate Z_FINISH, inflateEnd); writes avail_out back on Z_STREAM_END.

// Opaque_14159bb20_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159bb20_src;
typedef unsigned char u8;

namespace {
struct ZStream {
    void* next_in;                      // 0x00
    unsigned avail_in;                  // 0x08
    unsigned pad0;                      // 0x0C
    void* next_out;                     // 0x10
    unsigned avail_out;                 // 0x18
    unsigned avail_out2;                // 0x1C
    char pad1[0x10];                    // 0x20
    void* v12;                          // 0x30
    void* v13;                          // 0x38
    char tail[0x58 - 0x40];             // 0x40
};

extern "C" int inflate_95710(void* stream, int flushMode);  // 140a95710
extern "C" int inflateEnd(void* s);  // 140a96fb0
extern "C" int zlib_inflateInit(void* strm, const char* version, int stream_size);  // 140a971a0

}  // namespace
extern "C" int sub_1415b9350(void* dst /* src: GUESS (medium) */, int* dst_len /* src: GUESS (medium) */, Opaque_14159bb20_src* src /* src: GUESS (medium) */, int src_len /* src: GUESS (medium) */) {
    ZStream strm;  // src: GUESS (low)
    strm.avail_out = *dst_len;
    strm.next_in = src;
    strm.next_out = dst;
    strm.avail_in = src_len;
    strm.v12 = 0;
    strm.v13 = 0;
    int init_ret = zlib_inflateInit(&strm, "1.2.7", 0x58);  // src: GUESS (medium)
    if (init_ret != 0)
        return init_ret;  // src: GUESS (low)
    int ret = inflate_95710(&strm, 4);  // src: GUESS (medium)
    if (ret == 1) {
        *dst_len = strm.avail_out2;
        return inflateEnd(&strm);
    }
    inflateEnd(&strm);
    // zlib codes: 2 = Z_NEED_DICT, -5 = Z_BUF_ERROR (input exhausted); both mapped to -3
    if (ret == 2 || (ret == -5 && strm.avail_in == 0))
        return -3;
    return ret;  // src: GUESS (low)
}

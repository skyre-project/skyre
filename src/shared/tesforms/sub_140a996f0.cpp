// name: deflateInit_  // src: FO4_PDB (deflateInit_, obj ?, Diaphora partial match (Local affinity, ratio 0.902), agrees with candidate rank 1)
// sub_140a996f0 -- zlib deflateInit_(strm, level, version, stream_size) -> deflateInit2_(..., 8, 15, 8, 0, ...).

namespace {
// Struct_140a996f0_strm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a996f0_strm {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0xC];
    int unk1C;                          // 1C
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    int unk48;                          // 48
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_140a996f0_strm) == 0x50, "Struct_140a996f0_strm layout");
}
extern "C" int deflateInit2(void*, int, int, int, int, int, const char*, int);  // 140a99330
extern "C" int sub_140a996f0(Struct_140a996f0_strm* strm /* src: GUESS (high) */, int level /* src: GUESS (high) */, const char* version /* src: GUESS (high) */, int size /* src: GUESS (high) */) {
    return deflateInit2(strm, level, 8, 15, 8, 0, version, size);
}

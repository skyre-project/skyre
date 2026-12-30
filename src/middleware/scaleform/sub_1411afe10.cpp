// name: png_write_zTXt  // src: FO4_PDB (png_write_zTXt, obj , grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411afe10: writes a zTXt chunk (keyword, compressed-flag byte, text) via the chunk-writer helpers; empty keyword reports error.
#include <stdint.h>

extern "C" __int64 png_check_keyword(char* self, char* kw, void** out);  // 1411aba10
extern "C" void png_free(char* self, void* p);  // 1411a6ee0
extern "C" int CompressDataToChunks(char* self, char* text, unsigned long long len, int n, long long* out);  // 1411abf00
extern "C" void png_write_chunk_start(char* self, const char* name, unsigned int len);  // 1411ad380
extern "C" void png_write_chunk_data_ad2e0(char* self, char* kw, __int64 len);  // 1411ad2e0
extern "C" void sub_1411ad400(char* self, long long* p);
extern "C" void png_write_chunk_end_ad330(char* self);  // 1411ad330
extern "C" void png_write_tEXt(char* self, void* a, char* text, __int64 z);  // 1411af920
extern "C" void png_warning_a16f0(char* self, const char* msg);  // 1411a16f0
extern "C" void png_calculate_crc(char* self, const unsigned char*, unsigned);  // 141196a30
extern "C" void png_write_data_a1850(char* self, void* data, unsigned long long length);  // 1411a1850: arity: tail-jumps to the callback [png+0x118] with rdx/r8 live; retail +0x10e: r8d=1, rdx=&byte.

typedef void (*buf_fn_t)(char*, char*, int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411afe10(char* self, char* kw, char* text, __int64 unusedArg /* src: GUESS (low) */, int code /* src: GUESS (low) */) {
    void* keyword = 0;
    // splitlocal_fix: retail stack record rsp+0x38..0x4c {compressed +0x0, v13 +0x8, v14 +0xc} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x8 + 0x20];
    using slf_v12_t0 = long long;
    slf_v12_t0& compressed = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: compressed overruns its retail slot");
    using slf_v12_t1 = int;
    slf_v12_t1& compressedLength = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x8);
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v12_t2 = long long;
    slf_v12_t2& maxOutput = *reinterpret_cast<slf_v12_t2*>(slf_v12 + 0x8 + 0xc);
    static_assert(sizeof(slf_v12_t2) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
    compressed = 0;
    compressedLength = 0;
    maxOutput = 0;
    // recneighbour: v15 [rsp+0x50] = record +0x18 (retail; sub_1411ad400 reads 0x20 bytes through &compressed)
    long long& outputBuffers = *reinterpret_cast<long long*>(slf_v12 + 0x8 + 0x18);
    outputBuffers = 0;
    char typeByte = 0;
    (void)unusedArg;
    maxOutput = 0;
    outputBuffers = 0;
    compressed = 0;
    compressedLength = 0;
    __int64 keyLength;
    if (kw && (keyLength = png_check_keyword(self, kw, &keyword)) != 0) {
        if (text && *text && code != -1) {
            int type = code;
            unsigned long long index = 0xFFFFFFFFFFFFFFFFull;
            do { ++index; } while (text[index]);
            png_free(self, keyword);
            int clen = CompressDataToChunks(self, text, index, type, &compressed);
            png_write_chunk_start(self, "zTXt", keyLength + 2 + clen);
            png_write_chunk_data_ad2e0(self, kw, keyLength + 1);
            typeByte = type;
            if (self) {
                ((buf_fn_t)(void*)png_calculate_crc)(self, &typeByte, 1);
                png_write_data_a1850(self, &typeByte, 1);
            }
            sub_1411ad400(self, &compressed);
            png_write_chunk_end_ad330(self);
        } else {
            png_write_tEXt(self, keyword, text, 0);
            png_free(self, keyword);
        }
    } else {
        png_warning_a16f0(self, "Empty keyword in zTXt chunk");
    }
}

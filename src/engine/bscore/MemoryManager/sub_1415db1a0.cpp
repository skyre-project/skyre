// name: ProcessJPEGMarker  // src: GUESS (confidence: medium) (stb_image-style marker parser handling DRI, DQT, DHT and APPn/COM segments on a decoder state)
// sub_1415db1a0: stbi__process_marker (JPEG marker parser: DRI, DQT, DHT, APPn/COM)
#include "types/JpegDecodeState.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415db1a0_huff: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415db1a0_huff {
    unsigned char _pad_0[0x8];
    unsigned char dcTable[0x400];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char dcSymbols[0x1640];       // 408  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char acTable[0x400];       // 1A48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char acSymbols[0x8];         // 1E48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415db1a0_huff) == 0x1E50, "Struct_1415db1a0_huff layout");
}

namespace {
// Struct_1415db1a0_jpeg_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415db1a0_jpeg_el {
    unsigned char huffmanTable[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x688];
};
static_assert(sizeof(Struct_1415db1a0_jpeg_el) == 0x690, "Struct_1415db1a0_jpeg_el layout");
}

struct stbi_ctx {
    char pad_00[0x10];
    int (*read)(void* user, char* data, int size);
    char pad_18[0x10];
    void* io_user_data;
    int read_from_callbacks;
    int buflen;
    unsigned char buffer_start[128];
    unsigned char* img_buffer;
    unsigned char* img_buffer_end;
};

extern "C" unsigned char DAT_141b55120[];

extern "C" int BuildHuffmanDecodeTable_ddb70(void* huff /* src: GUESS (medium) */, void* counts /* src: GUESS (medium) */);  // 1415ddb70
extern "C" int stbi_get16be(void* s);  // 1415de200
extern "C" void BSBufferedStream_SkipBytes(void* s, int n);  // 1415de390
extern "C" void stbi_refill_buffer_de4b0(void* s);  // 1415de4b0

namespace {

__forceinline unsigned char get8_call(stbi_ctx* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->read_from_callbacks) {
        stbi_refill_buffer_de4b0(s);
        return *s->img_buffer++;
    }
    return 0;
}

__forceinline unsigned char get8_inline(stbi_ctx* s) {
    if (s->img_buffer < s->img_buffer_end)
        return *s->img_buffer++;
    if (s->read_from_callbacks) {
        int n = s->read(s->io_user_data, (char*)s->buffer_start, s->buflen);
        s->img_buffer = s->buffer_start;
        if (n) {
            s->img_buffer_end = s->buffer_start + n;
        } else {
            s->read_from_callbacks = 0;
            s->img_buffer_end = s->buffer_start + 1;
            *s->buffer_start = 0;
        }
        return *s->img_buffer++;
    }
    return 0;
}

}  // namespace

// Parses one JPEG marker segment; jpeg is the decoder state (tables live at fixed offsets inside it).
extern "C" int sub_1415db1a0(JpegDecodeState* jpeg /* src: GUESS (medium) */, int marker /* src: GUESS (high) */) {
    int segLen;  // src: GUESS (high) remaining payload bytes after the length field
    switch (marker) {
    case 0xFF:
        return 0;

    case 0xDD:
        if (stbi_get16be(jpeg->vtable) != 4)
            return 0;
        jpeg->imageHeight = stbi_get16be(jpeg->vtable);
        return 1;

    case 0xDB:
        segLen = stbi_get16be(jpeg->vtable) - 2;  // src: GUESS (low)
        while (segLen > 0) {
            int headerByte = get8_call((stbi_ctx*)jpeg->vtable);  // src: GUESS (medium) DQT Pq/Tq byte
            int precision = headerByte >> 4;  // src: GUESS (medium) high nibble, must be 0 (8-bit)
            int tableId = headerByte & 15;  // src: GUESS (medium) low nibble, quant table index
            if (precision != 0)
                return 0;
            if (tableId > 3)
                return 0;
            for (int i = 0; i < 64; ++i)
                ((unsigned char*)jpeg)[0x3488 + (tableId << 6) + Table_ProcessJPEGMarker[i]] = get8_call((stbi_ctx*)jpeg->vtable);
            segLen -= 65;
        }
        return segLen == 0;  // src: GUESS (low)

    case 0xC4:
        segLen = stbi_get16be(jpeg->vtable) - 2;  // src: GUESS (low)
        while (segLen > 0) {
            unsigned int codeCounts[16];  // src: GUESS (medium) per-length code counts
            int numValues = 0;  // src: GUESS (medium) total symbols in this table
            int headerByte = get8_call((stbi_ctx*)jpeg->vtable);  // src: GUESS (medium) DHT Tc/Th byte
            int tableClass = headerByte >> 4;  // src: GUESS (medium) 0 = DC, 1 = AC
            int tableIdx = headerByte & 15;  // src: GUESS (medium) Huffman table index
            if (tableClass > 1 || tableIdx > 3)
                return 0;
            for (int i = 0; i < 16; ++i) {
                codeCounts[i] = get8_call((stbi_ctx*)jpeg->vtable);
                numValues += codeCounts[i];
            }
            segLen -= 17;
            Struct_1415db1a0_huff* huff = (Struct_1415db1a0_huff*)((Struct_1415db1a0_jpeg_el*)jpeg)[(int64_t)tableIdx].huffmanTable;  // src: GUESS (medium) per-table Huffman block
            unsigned char* values;  // src: GUESS (medium) symbol values for this table
            if (tableClass == 0) {
                if (!BuildHuffmanDecodeTable_ddb70(&huff->dcTable, codeCounts))
                    return 0;
                values = (unsigned char*)&huff->dcSymbols;
            } else {
                if (!BuildHuffmanDecodeTable_ddb70(&huff->acTable, codeCounts))
                    return 0;
                values = (unsigned char*)&huff->acSymbols;
            }
            for (int i = 0; i < numValues; ++i)
                values[i] = get8_inline((stbi_ctx*)jpeg->vtable);
            if (tableClass != 0) {
                int16_t* fast_ac = (int16_t*)((unsigned char*)&jpeg->fastAcTables + ((uint64_t)(unsigned int)tableIdx << 10));  // src: GUESS (medium) 9-bit AC fast lookup
                unsigned char* fast = (unsigned char*)&huff->acTable;  // src: GUESS (medium) 9-bit code lookup
                for (int i = 0; i < (1 << 9); ++i) {
                    unsigned char fast_v = fast[i];
                    fast_ac[i] = 0;
                    if (fast_v < 255) {
                        int rs = ((unsigned char*)huff)[0x1e48 + fast_v];
                        int run = (rs >> 4) & 15;
                        int magbits = rs & 15;
                        int len = ((unsigned char*)huff)[0x1f48 + fast_v];
                        if (magbits && len + magbits <= 9) {
                            int k = ((i << len) & ((1 << 9) - 1)) >> (9 - magbits);
                            int m_val = 1 << (magbits - 1);
                            if (k < m_val)
                                k += (~0U << magbits) + 1;
                            if (k >= -128 && k <= 127)
                                fast_ac[i] = (k << 8) + (run << 4) + (len + magbits);
                        }
                    }
                }
            }
            segLen -= numValues;
        }
        return segLen == 0;  // src: GUESS (low)

    default:
        if ((marker >= 0xE0 && marker <= 0xEF) || marker == 0xFE) {
            BSBufferedStream_SkipBytes(jpeg->vtable, stbi_get16be(jpeg->vtable) - 2);
            return 1;
        }
        return 0;
    }
}

// name: ProcessJpegMarker  // src: GUESS (confidence: medium) (switch on JPEG marker bytes DRI 0xDD, DQT 0xDB, DHT 0xC4, APPn/COM skip with Huffman and quant table)
// sub_1405a69a0: JPEG marker processor (DRI, DQT, DHT, APPn/COM skip)
#include "types/JPEGDecoder.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405a69a0_huff_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a69a0_huff_base_2 {
    unsigned char _pad_0[0x1F48];
    unsigned char acCodeLengths[0x8];  // 1F48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a69a0_huff_base_2) == 0x1F50, "Struct_1405a69a0_huff_base_2 layout");
}

namespace {
// Struct_1405a69a0_huff_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405a69a0_huff_base {
    unsigned char _pad_0[0x8];
    unsigned char dcTable[0x400];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char dcSymbols[0x1640];       // 408  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char acTable[0x400];       // 1A48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char acSymbols[0x8];         // 1E48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a69a0_huff_base) == 0x1E50, "Struct_1405a69a0_huff_base layout");
}

namespace {
// Struct_1405a69a0_state_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a69a0_state_el {
    unsigned char huffmanTable[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x688];
};
static_assert(sizeof(Struct_1405a69a0_state_el) == 0x690, "Struct_1405a69a0_state_el layout");
}

extern "C" unsigned int ReadBigEndianUInt16(MemoryManager* self);  // 1405a3060
extern "C" long long stbi_refill_buffer_a7260(void* self);  // 1405a7260
extern "C" void BufferedStream_Skip_a72d0(void* a1, int a2);  // 1405a72d0
extern "C" int BuildHuffmanTable(void* a1, void* count);  // 1405a0c90

extern "C" const char* DAT_143211020;
extern "C" unsigned char DAT_1420b4420[];

namespace {

__forceinline unsigned char get8(char* state /* src: GUESS (medium) */) {
    unsigned char* cur = *(unsigned char**)(state + 0xB8);  // src: GUESS (low)
    if (cur < *(unsigned char**)(state + 0xC0)) {
        *(unsigned char**)(state + 0xB8) = cur + 1;
        return *cur;  // src: GUESS (low)
    }
    if (*(int*)(state + 0x30) != 0) {
        stbi_refill_buffer_a7260(state);
        cur = *(unsigned char**)(state + 0xB8);
        *(unsigned char**)(state + 0xB8) = cur + 1;
        return *cur;  // src: GUESS (low)
    }
    return 0;
}

__forceinline int err(const char* msg /* src: GUESS (high) */) {
    g_LoadJpegImage_a01a0_ptr = msg;
    return 0;
}

}  // namespace

extern "C" int sub_1405a69a0(JPEGDecoder* state /* src: GUESS (medium) */, int marker /* src: GUESS (medium) */) {
    int remaining;  // src: GUESS (medium)
    switch (marker) {
    case 0xFF:
        return err("expected marker");

    case 0xDD:
        if (ReadBigEndianUInt16((MemoryManager*)state->context) != 4)
            return err("bad DRI len");
        state->mcusPerRestart = ReadBigEndianUInt16((MemoryManager*)state->context);
        return 1;

    case 0xDB:
        remaining = ReadBigEndianUInt16((MemoryManager*)state->context) - 2;  // src: GUESS (low)
        while (remaining > 0) {
            int byte = get8((char*)state->context);  // src: GUESS (medium)
            int precision = byte >> 4;  // src: GUESS (medium)
            int tableId = byte & 15;  // src: GUESS (medium)
            if (precision != 0)
                return err("bad DQT type");
            if (tableId > 3)
                return err("bad DQT table");
            for (int i = 0; i < 64; ++i)
                *((unsigned char*)state + ((size_t)(unsigned int)tableId << 6) + g_ProcessJpegMarker_data[i] + 0x3488) = get8((char*)state->context);
            remaining -= 65;
        }
        return remaining == 0;  // src: GUESS (low)

    case 0xC4:
        remaining = ReadBigEndianUInt16((MemoryManager*)state->context) - 2;  // src: GUESS (low)
        while (remaining > 0) {
            unsigned char* huffValues;  // src: GUESS (medium)
            int codeLengths[16];  // src: GUESS (medium)
            int numSymbols = 0;  // src: GUESS (medium)
            int byte = get8((char*)state->context);  // src: GUESS (low)
            int tableClass = byte >> 4;  // src: GUESS (medium)
            int tableId = byte & 15;  // src: GUESS (medium)
            if (tableClass > 1 || tableId > 3)
                return err("bad DHT header");
            for (int i = 0; i < 16; ++i) {
                codeLengths[i] = get8((char*)state->context);
                numSymbols += codeLengths[i];
            }
            remaining -= 17;
            Struct_1405a69a0_huff_base* huff_base = (Struct_1405a69a0_huff_base*)((Struct_1405a69a0_state_el*)state)[(size_t)(unsigned int)tableId].huffmanTable;
            if (tableClass == 0) {
                if (!BuildHuffmanTable(&huff_base->dcTable, codeLengths))
                    return 0;
                huffValues = (unsigned char*)&huff_base->dcSymbols;
            } else {
                if (!BuildHuffmanTable(&huff_base->acTable, codeLengths))
                    return 0;
                huffValues = (unsigned char*)&huff_base->acSymbols;
            }
            for (int i = 0; i < numSymbols; ++i)
                huffValues[i] = get8((char*)state->context);
            if (tableClass != 0) {
                // Build the fast AC lookup table for this table id
                int16_t* fast_ac = (int16_t*)((char*)&state->fastAcTables + ((size_t)(unsigned int)tableId << 10));
                unsigned char* fast = (unsigned char*)&huff_base->acTable;
                for (int i = 0; i < 512; ++i) {
                    unsigned char f = fast[i];
                    fast_ac[i] = 0;
                    if (f < 255) {
                        int rs = *(unsigned char*)((char*)&huff_base->acSymbols + f);
                        int len = *(unsigned char*)((char*)((Struct_1405a69a0_huff_base_2*)huff_base)->acCodeLengths + f);
                        int run = rs >> 4;
                        int magbits = rs & 15;
                        if (magbits && (unsigned int)(len + magbits) <= 9) {
                            int k = ((i << len) & 0x1FF) >> (9 - magbits);
                            int m = 1 << (magbits - 1);
                            if (k < m)
                                k += 1 - (1 << magbits);
                            if ((unsigned int)(k + 0x80) <= 0xFF)
                                fast_ac[i] = (((k << 4) + run) << 4) + magbits + len;
                        }
                    }
                }
            }
            remaining -= numSymbols;
        }
        return remaining == 0;  // src: GUESS (low)
    }

    if ((unsigned int)(marker - 0xE0) <= 0xF || marker == 0xFE) {
        int n = ReadBigEndianUInt16((MemoryManager*)state->context);
        BufferedStream_Skip_a72d0(state->context, n - 2);
        return 1;
    }
    return 0;
}

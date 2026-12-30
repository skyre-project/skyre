// name: ParseJpegSOSMarker  // src: GUESS (confidence: medium) (Parses SOS segment: component count, Huffman DC/AC table nibbles, spectral start/end and successive )
// sub_1405a6ed0: parses and validates a JPEG Start-Of-Scan (SOS) marker header
#include "types/JPEGDecoder.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405a6ed0_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a6ed0_vtable {
    unsigned char _pad_0[0x8];
    int componentCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a6ed0_vtable) == 0xC, "Struct_1405a6ed0_vtable layout");
}

extern "C" unsigned int ReadBigEndianUInt16(MemoryManager* jpeg /* src: GUESS (medium) */);  // 1405a3060
extern "C" long long stbi_refill_buffer_a7260(void* jpeg /* src: GUESS (medium) */);  // 1405a7260
extern "C" const char* DAT_143211020;

namespace {

struct JpegComp {
    int id;
    int h;
    int v;
    int tq;
    int hd;
    int ha;
    char pad[0x60 - 0x18];
};

// Reads one byte from the stream buffer; refills via sub_1405a7260 when exhausted.
static __forceinline uint8_t get8(char* s /* src: GUESS (medium) */) {
    uint8_t* p = *(uint8_t**)(s + 0xb8);
    if (p < *(uint8_t**)(s + 0xc0)) {
        *(uint8_t**)(s + 0xb8) = p + 1;
        return *p;
    }
    if (*(int*)(s + 0x30) != 0) {
        stbi_refill_buffer_a7260(s);
        p = *(uint8_t**)(s + 0xb8);
        *(uint8_t**)(s + 0xb8) = p + 1;
        return *p;
    }
    return 0;
}

}  // namespace

extern "C" int sub_1405a6ed0(JPEGDecoder* jpeg /* src: GUESS (medium) */) {
    int segLen = ReadBigEndianUInt16((MemoryManager*)jpeg->context);  // src: GUESS (medium)
    unsigned int numComps = get8((char*)jpeg->context);  // src: GUESS (high)
    jpeg->scanComponentCount = numComps;

    // Scan must reference between 1 and 4 components that exist in the frame header.
    if (numComps < 1 || numComps > 4 || (int)numComps > ((Struct_1405a6ed0_vtable*)jpeg->context)->componentCount) {
        g_LoadJpegImage_a01a0_ptr = "bad SOS component count";
        return 0;
    }
    if (segLen != (int)(6 + 2 * numComps)) {
        g_LoadJpegImage_a01a0_ptr = "bad SOS len";
        return 0;
    }

    JpegComp* comps = (JpegComp*)&jpeg->components;  // src: GUESS (medium)
    int* compOrder = &jpeg->scanComponentOrder;  // src: GUESS (medium)
    for (int i = 0; i < jpeg->scanComponentCount; ++i) {
        int compId = get8((char*)jpeg->context);  // src: GUESS (medium)
        unsigned int packed = get8((char*)jpeg->context);  // src: GUESS (medium)
        int idx = 0;  // src: GUESS (medium)
        int numImageComps = ((Struct_1405a6ed0_vtable*)jpeg->context)->componentCount;  // src: GUESS (medium)
        for (; idx < numImageComps; ++idx) {
            if (comps[idx].id == compId)
                break;
        }
        if (idx == numImageComps)
            return 0;

        // High nibble: DC Huffman table, low nibble: AC Huffman table.
        unsigned int dcTable = packed >> 4;  // src: GUESS (medium)
        comps[idx].hd = dcTable;
        if (dcTable > 3) {
            g_LoadJpegImage_a01a0_ptr = "bad DC huff";
            return 0;
        }
        unsigned int acTable = packed & 0xf;  // src: GUESS (medium)
        comps[idx].ha = acTable;
        if (acTable > 3) {
            g_LoadJpegImage_a01a0_ptr = "bad AC huff";
            return 0;
        }
        compOrder[i] = idx;
    }

    jpeg->spectralStart = get8((char*)jpeg->context);
    jpeg->spectralEnd = get8((char*)jpeg->context);
    unsigned int aa = get8((char*)jpeg->context);
    unsigned int succ_high = aa >> 4;
    unsigned int succ_low = aa & 0xf;
    int spec_start = jpeg->spectralStart;
    jpeg->successiveHigh = succ_high;
    jpeg->successiveLow = succ_low;

    // Progressive scans validate the spectral range; baseline scans must use the fixed values.
    if (jpeg->isProgressive != 0) {
        int spec_end = jpeg->spectralEnd;
        if (spec_start > 63 || spec_end > 63 || spec_start > spec_end || succ_high > 13 || succ_low > 13) {
            g_LoadJpegImage_a01a0_ptr = "bad SOS";
            return 0;
        }
    } else {
        if (spec_start != 0 || succ_high != 0 || succ_low != 0) {
            g_LoadJpegImage_a01a0_ptr = "bad SOS";
            return 0;
        }
        jpeg->spectralEnd = 63;
    }

    return 1;
}

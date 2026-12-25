// BGSTerrainVisibilityData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainVisibilityData.h
#include "types/BGSTerrainVisibilityData.h"
#include "types/TESFile.h"
#include "form_create_load_scrap_free.h"
#include "skd_ints.h"
extern "C" void* BitArray_dtor(void* self, char flags);
extern "C" void* sub_14051d230(void* slot, unsigned int count);
namespace {
struct Bits {
    void* words;
    void* data;
    unsigned count;
    unsigned pad;
    static void* operator new(unsigned long long n) { return g10_alloc(n); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    Bits(unsigned size) {
        data = 0;
        unsigned c = (8 * size + 0x1f) >> 5;
        count = c;
        if (c > 1) {
            sub_14051d230(&words, c);
            data = words;
        }
    }
};
}

// sub_14051d070  name: BGSTerrainVisibilityData::Load  // src: FO4_PDB (?Load@BGSTerrainVisibilityData@@QEAAXPEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.6)
// sub_14051d070 -- read a raw dword-array subrecord into a freshly built bit-array object: free the
// previous object at *slot (sub_14051d1a0), allocate a new 0x18-byte one sized for `size` bytes
// (word count = (8*size+31)>>5; > 1 words go to a heap block via sub_14051d230, else the single
// word lives inline at +8), read size/4 dwords into it and byte-swap them on big-endian files.
void BGSTerrainVisibilityData::Load(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(14051d070);
    Bits** slot /* src: GUESS (medium) */ = (Bits**)this;
    if (!file) return;
    unsigned chunkSize = file->actualChunkSize;  // src: GUESS (low)
    if (!chunkSize) return;
    if (*slot) BitArray_dtor(*slot, 1);
    Bits* bits = new Bits(chunkSize);  // src: GUESS (medium)
    *slot = bits;
    // inline word for single-word bit arrays, heap block otherwise
    unsigned char* dest = bits->count <= 1 ? (unsigned char*)&bits->data : (unsigned char*)bits->data;  // src: GUESS (medium) [retyped member none: GUESS (confidence: medium), read off the code]
    unsigned dwordCount = chunkSize >> 2;  // src: GUESS (high)
    file->ReadData(dest, 4 * dwordCount);
    if (*(char*)&file->isBigEndian && dwordCount) {
        unsigned* out = (unsigned*)dest;  // src: GUESS (low)
        u64 remaining = dwordCount;  // src: GUESS (medium)
        do {
            *out++ = _byteswap_ulong(*(unsigned*)dest);
            dest += 4;
            --remaining;
        } while (remaining);
    }
}

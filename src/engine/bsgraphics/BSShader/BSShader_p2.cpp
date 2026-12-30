// BSShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShader.cpp.
#include "types/BSShader.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_BSShader_vertexShaders_entries: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSShader_vertexShaders_entries {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_BSShader_pixelShaders_entries: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSShader_pixelShaders_entries {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_141579120_bucket: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141579120_bucket {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}
extern "C" char DAT_143331f40[];
extern "C" void MemoryManager_FreeRequest(void* cs, void* p);  // 14100fe80
extern "C" long long BSGraphics_Renderer_DestroyPixelShader(void* cs, void* p);  // 141010250
extern "C" void sub_14100fee0(void*, void*);
extern "C" void BSGraphics_SetPixelShader(void*, void*);  // 141010290

// sub_141579050  name: BSShader::DeleteShaders  // src: FO4_PDB (?DeleteShaders@BSShader@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 4.1 above the next one)
// sub_141579050: release live slots of two 16-byte-entry arrays at this+0x50 and this+0x80, then reset counts.
void BSShader::DeleteShaders() {
    SKD_FN(141579050);
    void** vertexSlots = (void**)this->vertexShaders.entries;  // src: GUESS (medium) pointer to 16-byte entries
    int vertexRemaining;  // src: GUESS (medium) loop counter, reset to capacity afterwards
    if (vertexSlots) {
        vertexRemaining = this->vertexShaders.capacity;
        if (vertexRemaining) {
            do {
                --vertexRemaining;
                if (((Struct_BSShader_vertexShaders_entries*)vertexSlots)->unk08) {
                    MemoryManager_FreeRequest(BSGraphics_gRenderer, vertexSlots[0]);
                    ((Struct_BSShader_vertexShaders_entries*)vertexSlots)->unk08 = 0;
                }
                vertexSlots += 2;
            } while (vertexRemaining);
            vertexRemaining = this->vertexShaders.capacity;
        }
    } else {
        this->vertexShaders.capacity = 0;
        vertexRemaining = 0;
    }
    this->vertexShaders.free = vertexRemaining;
    this->vertexShaders.good = vertexRemaining;

    void** pixelSlots = (void**)this->pixelShaders.entries;  // src: GUESS (medium) pointer to 16-byte entries
    if (pixelSlots) {
        int pixelRemaining = this->pixelShaders.capacity;  // src: GUESS (medium) loop counter, reset to capacity afterwards
        if (pixelRemaining) {
            do {
                --pixelRemaining;
                if (((Struct_BSShader_pixelShaders_entries*)pixelSlots)->unk08) {
                    BSGraphics_Renderer_DestroyPixelShader(BSGraphics_gRenderer, pixelSlots[0]);
                    ((Struct_BSShader_pixelShaders_entries*)pixelSlots)->unk08 = 0;
                }
                pixelSlots += 2;
            } while (pixelRemaining);
            pixelRemaining = this->pixelShaders.capacity;
        }
        this->pixelShaders.free = pixelRemaining;
        this->pixelShaders.good = pixelRemaining;
    } else {
        *(long long*)&this->pixelShaders.capacity = 0;
        this->pixelShaders.good = 0;
    }
}

// sub_141579120  name: BSShader::FindShaderPair  // src: GUESS (confidence: medium) (probes two chained hash tables by id, then notifies a global manager only if both entries are found)
// sub_141579120 -- find two entries in the object's two chained hash tables (tables at +0x50 /
// +0x80, mask counts at +0x34 / +0x64, chain end sentinels at +0x40 / +0x70; 16-byte buckets
// {entry*, next}) by 32-bit ids a and b (b skipped when `flag` is set); if both exist notify the
// global manager (sub_14100fee0 with the first entry, sub_141010290 with the second).
bool BSShader::FindShaderPair(unsigned vertexId /* src: GUESS (medium) */, unsigned pixelId /* src: GUESS (medium) */, unsigned char skipPixel /* src: GUESS (medium) */) {
    SKD_FN(141579120);
    unsigned* nullEntry = 0;  // src: GUESS (medium)
    bool vertexFound = false;  // src: GUESS (medium)
    unsigned* vertexMatch = nullEntry;  // src: GUESS (medium)
    long long vertexTable = (long long)this->vertexShaders.entries;  // src: GUESS (medium)
    unsigned skipCopy = skipPixel;  // src: GUESS (low)
    if (vertexTable != 0) {
        long long* bucket = (long long*)((unsigned long long)(((int)this->vertexShaders.capacity - 1u) & vertexId) * 0x10 + vertexTable);  // src: GUESS (medium)
        vertexMatch = 0;
        unsigned* vertexPrev = nullEntry;  // src: GUESS (low)
        if (((Struct_141579120_bucket*)bucket)->next != 0) {
            do {
                vertexMatch = vertexPrev;
                if (*(unsigned*)bucket[0] == vertexId) {
                    vertexFound = true;
                    vertexMatch = (unsigned*)bucket[0];
                } else {
                    bucket = (long long*)((Struct_141579120_bucket*)bucket)->next;
                }
            } while (!vertexFound && (vertexPrev = vertexMatch, bucket != (long long*)this->vertexShaders.sentinel));
        }
    }
    bool pixelFound = true;  // src: GUESS (medium)
    unsigned* pixelMatch = nullEntry;  // src: GUESS (medium)
    if (skipCopy == 0) {
        pixelFound = false;
        pixelMatch = 0;
        long long pixelTable = (long long)this->pixelShaders.entries;  // src: GUESS (medium)
        if (pixelTable != 0) {
            long long* bucket = (long long*)((unsigned long long)(((int)this->pixelShaders.capacity - 1u) & pixelId) * 0x10 + pixelTable);  // src: GUESS (medium)
            unsigned* pixelPrev = nullEntry;  // src: GUESS (low)
            if (((Struct_141579120_bucket*)bucket)->next != 0) {
                do {
                    pixelMatch = pixelPrev;
                    if (*(unsigned*)bucket[0] == pixelId) {
                        pixelFound = true;
                        pixelMatch = (unsigned*)bucket[0];
                    } else {
                        bucket = (long long*)((Struct_141579120_bucket*)bucket)->next;
                    }
                } while (!pixelFound && (pixelPrev = pixelMatch, bucket != (long long*)this->pixelShaders.sentinel));
            }
        }
    }
    if (vertexFound && pixelFound) {
        sub_14100fee0(BSGraphics_gRenderer, vertexMatch);
        if (skipCopy != 0) pixelMatch = nullEntry;
        BSGraphics_SetPixelShader(BSGraphics_gRenderer, pixelMatch);
        return true;
    }
    return false;
}

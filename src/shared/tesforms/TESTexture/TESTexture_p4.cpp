// TESTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTexture.h
#include "types/TESTexture.h"
#include "types/TESFile.h"
#include <malloc.h>
#include "skd_ints.h"
struct TESFile;
struct TESTexture;
extern "C" void TESFile_GetChunkData(TESFile*, void*);  // 1401cdf30
extern "C" void* TESTexture_SetTextureName(TESTexture*, const char*);  // 1401f3420

// sub_1401f3100  name: TESTexture::LoadTextureChunk  // src: LE_MAP (?LoadTextureChunk@TESTexture@@SAXPAV1@PAVTESFile@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1401f3100 -- TESTexture::LoadTextureChunk(record): read the record's string payload (record+0x2a0 bytes) into a stack
// buffer, strip one leading path separator (0x5c) from it, and hand the result to the path setter sub_1401f3420.
// An empty payload (size 0) clears the path (setter called with null).
void TESTexture::LoadTextureChunk(TESFile* rec /* src: GUESS (medium) */) {
    SKD_FN(1401f3100);
    if (rec != nullptr && this != 0) {
        unsigned long long payloadSize = rec->actualChunkSize;  // payload size at +0x2a0  // src: GUESS (high)
        if (payloadSize != 0) {
            u64 allocSize = payloadSize + 0xf;  // round up to 16, saturating on overflow  // src: GUESS (medium)
            if (!(allocSize > payloadSize)) allocSize = 0xffffffffffffff0ULL;
            allocSize &= ~0xfULL;
            char* buf = (char*)_alloca(allocSize);  // src: GUESS (medium)
            TESFile_GetChunkData(rec, buf);
            u64 len = 0;  // src: GUESS (medium)
            while (buf[len]) ++len;
            if (len != 0 && buf[0] == 0x5c) {
                len = 0;
                while (buf[len]) ++len;
                if (len != 0) {
                    u64 dst = 0;  // src: GUESS (low)
                    u64 i = 0;  // src: GUESS (low)
                    do {
                        unsigned src = (unsigned)i + 1;  // src: GUESS (low)
                        buf[dst] = buf[src];
                        i = src;
                        dst = src;
                        len = 0;
                        while (buf[len]) ++len;
                    } while (i < len);
                }
            }
            ::TESTexture_SetTextureName(this, buf);
        } else {
            ::TESTexture_SetTextureName(this, 0);
        }
    }
}

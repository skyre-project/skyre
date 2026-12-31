// TESModelTextureSwap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelTextureSwap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESModelTextureSwap.cpp.
#include "types/TESModelTextureSwap.h"
#include "tag_scope_static_init.h"
#include <string.h>

namespace {
// Struct_1401ecdc0_idPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ecdc0_idPtr {
    unsigned int textureSetID;                 // 00  src: GUESS (medium)
    unsigned int textureIndex;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ecdc0_idPtr) == 0x8, "Struct_1401ecdc0_idPtr layout");
}

// sub_1401ecdc0  name: TESModelTextureSwap::UnpackTextureSwapChunkData  // src: LE_MAP (?UnpackTextureSwapChunkData@TESModelTextureSwap@@QAE_NPAXII@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 9.5)
// sub_1401ecdc0 -- parse a count-prefixed record list: {u32 count; count x {u32 len; char name[len];
// u32 id; [u32 id2 when version >= 0xf]}} from a blob of `size` bytes, bounds-checking every field
// (name length must fit and be < 0x104). For every entry with a non-empty name and non-zero id it
// registers it into the registry via sub_1401ed4e0(reg, name, id2 (or -1), id). Runs under alloc
// tag 0x65. Returns false on a truncated/oversized entry, true otherwise.
bool TESModelTextureSwap::UnpackTextureSwapChunkData(unsigned* data /* src: GUESS (medium) */, unsigned blobSize /* src: GUESS (high) */, unsigned version /* src: GUESS (medium) */) {
    SKD_FN(1401ecdc0);
    AutoMemContext tag(MC_GAME_FORMS);  // src: GUESS (low) (allocation tag scope for the parse)
    if (data && blobSize > 4) {
        unsigned count = *data;  // src: GUESS (high) (leading u32 record count)
        unsigned* cursor = data + 1;  // src: GUESS (medium)
        unsigned bytesLeft = blobSize - 4;  // src: GUESS (high)
        if (count) {
            do {
                --count;
                unsigned recordKey = 0xFFFFFFFFu;  // src: GUESS (medium)
                char entryName[0x108];  // src: GUESS (medium)
                entryName[0] = 0;
                if (bytesLeft < 4) return false;
                unsigned nameLen = *cursor;  // src: GUESS (high)
                char* nameBytes = (char*)(cursor + 1);  // src: GUESS (medium)
                bytesLeft -= 4;
                if (nameLen > bytesLeft) return false;
                if (nameLen >= 0x104) return false;
                memcpy(entryName, nameBytes, nameLen);
                entryName[nameLen] = 0;
                Struct_1401ecdc0_idPtr* idPtr = (Struct_1401ecdc0_idPtr*)(nameBytes + nameLen);  // src: GUESS (medium)
                bytesLeft -= nameLen;
                if (bytesLeft < 4) return false;
                unsigned value = idPtr->textureSetID;  // src: GUESS (medium)
                cursor = &idPtr->textureIndex;
                bytesLeft -= 4;
                if (version >= 0xF) {
                    if (bytesLeft < 4) return false;
                    recordKey = *cursor++;
                    bytesLeft -= 4;
                }
                if (entryName[0] && value)
                    this->AddOrUpdateSubstitution(entryName, recordKey, value);
            } while (count);
        }
    }
    return true;
}

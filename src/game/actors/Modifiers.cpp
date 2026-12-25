// Modifiers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Modifiers.h
#include "types/Modifiers.h"
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>

struct BGSSaveGameBuffer;
// Opaque_1406e2a40_lastResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e2a40_lastResult;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
// 140639f00
typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, int);

// sub_1406e2ac0  name: Modifiers::LoadGame  // src: FO4_PDB (Modifiers::LoadGame, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.881), agrees with candidate rank 1)
// sub_1406e2ac0: read count dword via sub_140637e70, then fill a1[0..2] (0 if index >= count, else read)
void Modifiers::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1406e2ac0);
    unsigned int* out /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int count = 0;  // src: GUESS (high) read from stream first
    stream->LoadDataEndian(&count, 4u);
    unsigned int index = 0;  // src: GUESS (high) loop counter over 3 slots
    unsigned int* dst = out;  // src: GUESS (high) write cursor
    do {
        if (index >= count)
            *dst = 0;
        else
            stream->LoadDataEndian(&out[index], 4u);
        ++index;
        ++dst;
    } while (index < 3);
}

// sub_1406e2a40  name: Modifiers::SaveGame  // src: LE_MAP (?SaveGame@Modifiers@@QAEXPAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 4.7 above the next one)
// Writes a 3-count header then three 4-byte chunks from a1 via sub_140639f00; returns last call's result.
void* Modifiers::SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */) {
    SKD_FN(1406e2a40);
    char* chunks /* src: GUESS (low) */ = (char*)this;
    int count = 3;  // src: GUESS (high) header count value written first
    ptrdiff_t remaining = 3;  // src: GUESS (high) number of chunks after the header
    Opaque_1406e2a40_lastResult* lastResult;  // src: GUESS (low)
    ((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)saveBuf, &count, 4u, 4u, 0);
    do {
        lastResult = (Opaque_1406e2a40_lastResult*)((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)saveBuf, chunks, 4u, 4u, 0);
        chunks += 4;
        --remaining;
    } while (remaining);
    return lastResult;  // src: GUESS (low)
}

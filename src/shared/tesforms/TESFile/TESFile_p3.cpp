// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESFile.cpp.
#include "types/TESFile.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" {
extern int DAT_142078250;
extern int DAT_141a41400;
void TESFile_SeekRaw(void* self, unsigned n, int arg);
}

// sub_1401cdc60  name: TESFile::NextChunk  // src: FO4_PDB (order: between 1401cdc10 and 1401cdd10; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 171, here 167)
// sub_1401cdc60 -- stream/resource record advance: moves the read cursor (+0x2ac) past the
// current record (len +0x2a0, + 6 header), compares against the limit (+0x288, or the cached
// buffer size +0x4a8 when the 0x40000 mapped-flag is set on a non-default kind), and either
// clears the current id (+0x29c) and returns false at the end, or (re)fills the buffer
// (sub_1401cfcf0) when not cached, resets +0x2b0, clears id, calls sub_1401cf2e0 and returns true.
bool TESFile::NextChunk() {
    SKD_FN(1401cdc60);
    // record end: form length, or the cached buffer size for mapped compressed forms
    unsigned limit = this->currentform.length;  // src: GUESS (medium)
    if ((int)this->currentform.form != g_TESObjectCELL_CreateGroupData_int && (this->currentform.flags & 0x40000) != 0)
        limit = this->decompressedFormBufferSize;
    this->formoffset += this->actualChunkSize + 6;
    unsigned pos = this->formoffset;  // src: GUESS (medium)
    if (pos >= limit) {
        // end of record data: clear the current id (8-byte store covers +0x29c..+0x2a3)
        *(u64*)&this->currentchunkID = 0;  // src: GUESS (confidence: medium) (read off the code: member TESFile)
        return false;
    }
    if ((int)this->currentform.form == g_TESObjectCELL_CreateGroupData_int || (this->currentform.flags & 0x40000) == 0)
        TESFile_SeekRaw(this, this->fileOffset + pos + 0x18, kInt32_0);
    this->chunkoffset = 0;
    *(u64*)&this->currentchunkID = 0;
    this->ReadChunkHeader();
    return true;
}

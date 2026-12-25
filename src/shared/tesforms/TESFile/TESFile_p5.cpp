// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESFile.cpp.
#include "types/BSFile.h"
#include "plugin_reader_alloc_externs.h"
#include "types/TESFile.h"
#include <windows.h>
#include "bst_array_push.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

namespace {
// src: SHAPE (the 0xC-byte items of TESFile::interiorCellOffsetData)
struct Struct_1401cb700_cellOffset {
    unsigned int cellID;                // 00  // src: GUESS (confidence: high) (compared with the cell's form ID)
    unsigned int offset;                // 04  // src: GUESS (confidence: medium) (the name CommonLib gives the list)
    unsigned int unk08;                 // 08
};
static_assert(sizeof(Struct_1401cb700_cellOffset) == 0xC, "Struct_1401cb700_cellOffset layout");
typedef clib::BSTArray<Struct_1401cb700_cellOffset> CellOffsets;
}

// sub_1401cd2b0  name: TESFile::TESRewind  // src: FO4_PDB (TESFile::TESRewind, grow rv6 G1)
// sub_1401cd2b0 -- TESFile::TESRewind(readFirst): seek the data source back to offset 0 (preloaded image
// cursor +0x24, or the BSFile at +0x38 via its seek slot), clear the current-header state and, when
// readFirst, read the first header + subrecord header again. Returns the record type index of the
// header just read (or 0 when it could not be read).
unsigned TESFile::TESRewind(bool readFirst /* src: GUESS (high) */) {
    SKD_FN(1401cd2b0);
    int rewindMode = kInt32_0;  // src: GUESS (medium) global seek mode, 0=start 1=clamp 2=end
    if (bLoadEsmInMemory_Archive && this->isInMemory) {
        if (this->memoryBuffer && this->memoryBufferSize) {
            unsigned imageSize = this->memoryBufferSize;  // src: GUESS (medium) preloaded image size
            switch (rewindMode) {
            case 0:
                this->memoryReadOffset = 0;
                break;
            case 1: {
                unsigned cursor = this->memoryReadOffset;  // src: GUESS (medium) image cursor
                if (imageSize < cursor) cursor = imageSize;
                this->memoryReadOffset = cursor;
                break;
            }
            case 2:
                this->memoryReadOffset = imageSize;
                break;
            }
        }
    } else {
        BSFile* file = this->file;  // src: GUESS (high) BSFile* at TESFile+0x38
        if (file) file->seek_6(0, rewindMode);
    }
    *(unsigned long long*)&this->fileOffset = 0;  // clears fileOffset + formoffset together
    this->chunkoffset = 0;
    *(unsigned long long*)&this->currentform.form = 0;  // clears current form header
    *(unsigned long long*)&this->currentform.flags = 0;
    *(unsigned long long*)&this->currentform.versionControl = 0;
    if (readFirst) {
        if (!TESFile_ReadFormHeader(this)) return 0;
        *(unsigned long long*)&this->currentchunkID = 0;
        this->ReadChunkHeader();
        return TESForm_GetFormTypeFromFormString(this->currentform.form);
    }
    return 0;
}

// sub_1401cd5f0  name: TESFile::GetNextForm  // src: LE_MAP (?GetNextForm@TESFile@@QAE_NXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1401cd5f0 -- TESFile::Step(noSubrec): advance the header offset (+0x2A8) past the current header
// (GRUP/TOFT: 0x18 only; records: 0x18 + dataSize), fail with all-zero header state at/after the file
// size (+0x2A4), seek the source there (preload cursor or BSFile) and read the next header (and its first
// subrecord header unless noSubrec). A seek that reports -1 formats the Win32 error text and fails.
bool TESFile::GetNextForm(bool noSubrec) {
    SKD_FN(1401cd5f0);
    unsigned recordSig = this->currentform.form;  // src: GUESS (medium) (FORM sig at +0x284)
    if (recordSig == g_TESObjectCELL_CreateGroupData_int || recordSig == g_TESFile_int)
        this->fileOffset += 0x18;
    else
        this->fileOffset += this->currentform.length + 0x18;
    unsigned headerOffset = this->fileOffset;  // src: GUESS (medium) (current header offset)
    if (headerOffset >= this->filesize) {  // file size check
        *(unsigned long long*)&this->currentform.form = 0;
        *(unsigned long long*)&this->currentform.flags = 0;
        *(unsigned long long*)&this->currentform.versionControl = 0;
        return false;
    }
    int seekPos;  // src: GUESS (medium) (result of the seek)
    if (bLoadEsmInMemory_Archive && this->isInMemory) {
        // preload cursor path: re-seek only when the cursor is out of step
        if (this->memoryReadOffset != headerOffset) {
            TESFile_SeekRaw(this, headerOffset, kInt32_0);
            headerOffset = this->memoryReadOffset;
            this->fileOffset = headerOffset;
        }
        seekPos = headerOffset;
    } else {
        BSFile* file = this->file;  // src: GUESS (high) (BSFile* at +0x38)
        seekPos = headerOffset;
        if (file && file->trueFilePos != headerOffset) {
            TESFile_SeekRaw(this, headerOffset, kInt32_0);
            seekPos = this->file->trueFilePos;
            this->fileOffset = seekPos;
        }
    }
    if (seekPos == -1) {
        DWORD err = GetLastError();  // src: GUESS (medium) (Win32 error code of failed seek)
        LPSTR msg;  // src: GUESS (medium) (FormatMessage output buffer)
        FormatMessageA(0x1300, nullptr, err, 0x400, (LPSTR)&msg, 0, nullptr);
        LocalFree(msg);
        return false;
    }
    *(unsigned long long*)&this->formoffset = 0;
    *(unsigned long long*)&this->currentform.form = 0;
    *(unsigned long long*)&this->currentform.flags = 0;
    *(unsigned long long*)&this->currentform.versionControl = 0;
    if (!this->currentform.form && TESFile_ReadFormHeader(this)) {
        *(unsigned long long*)&this->currentchunkID = 0;
        if (!noSubrec) this->ReadChunkHeader();
    }
    return this->currentform.form != 0;
}

// sub_1401cecc0  name: TESFile::ReadFirstHeader  // src: GUESS (confidence: medium) (rewinds source, reads 0x18-byte header via ReadRaw, compares TES4 signature, sets endianness flag)
// sub_1401cecc0 -- TESFile::ReadFirstHeader + endianness probe: when the data source is open, rewind it,
// read the raw 0x18-byte first header into +0x284 and compare its signature with 'TES4'. A match means
// native (little-endian) data (+0x438 bit 0x40 set); otherwise swap every header field and, if that now
// reads 'TES4', mark the file big-endian (clear 0x40). +0x2E9 (byte-swap-needed) = !(flags & 0x40).
unsigned TESFile::ReadFirstHeader() {
    SKD_FN(1401cecc0);
    unsigned status = (unsigned char)bLoadEsmInMemory_Archive;  // src: GUESS (medium)
    bool fromMemory = bLoadEsmInMemory_Archive && this->isInMemory;  // src: GUESS (low)
    bool noSource = fromMemory ? ((void*)this->memoryBuffer == 0) : (this->file == nullptr);  // src: GUESS (low)
    if (!noSource) {
        int readMode = kInt32_0;  // src: GUESS (medium)
        if (bLoadEsmInMemory_Archive && this->isInMemory) {
            if (this->memoryBuffer && this->memoryBufferSize) {
                unsigned limit = this->memoryBufferSize;  // src: GUESS (medium)
                switch (readMode) {
                case 0:
                    this->memoryReadOffset = 0;
                    break;
                case 1: {
                    unsigned pos = this->memoryReadOffset;  // src: GUESS (low)
                    if (limit < pos) pos = limit;
                    this->memoryReadOffset = pos;
                    break;
                }
                case 2:
                    this->memoryReadOffset = limit;
                    break;
                }
            }
        } else {
            // Rewind the file handle to offset 0 before the header read.
            BSFile* fileHandle = this->file;  // src: GUESS (medium)
            if (fileHandle) fileHandle->seek_6(0, readMode);
        }
        unsigned* firstHeader = (unsigned*)&this->currentform;  // src: GUESS (medium)
        *(unsigned long long*)&this->currentform.form = 0;
        *(unsigned long long*)&this->currentform.flags = 0;
        *(unsigned long long*)&this->currentform.versionControl = 0;
        status = this->ReadRaw(firstHeader, 0x18);  // src: GUESS (low)
        if (status == 0x18) {
            if (*firstHeader == g_TESFile_index) {
                this->recordFlags |= 0x40u;
            } else {
                // Source is big-endian: swap every header field in place.
                *firstHeader = _byteswap_ulong(*firstHeader);
                this->currentform.length = _byteswap_ulong(this->currentform.length);
                this->currentform.flags = _byteswap_ulong(this->currentform.flags);
                this->currentform.formID = _byteswap_ulong(this->currentform.formID);
                this->currentform.versionControl = _byteswap_ulong(this->currentform.versionControl);
                this->currentform.formVersion = _rotr16(this->currentform.formVersion, 8);
                this->currentform.vcVersion = _rotr16(this->currentform.vcVersion, 8);
                if (*firstHeader == g_TESFile_index) this->recordFlags &= ~0x40u;
            }
            bool swapNeeded = (*(unsigned char*)&this->recordFlags & 0x40) == 0;  // src: GUESS (medium)
            *(unsigned char*)&this->isBigEndian = 0;
            status = *(unsigned char*)&this->isBigEndian;
            if (swapNeeded) status = 1;
            *(unsigned char*)&this->isBigEndian = status;
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1401cb700  name: TESFile::SetTempOffsetForCell  // src: FO4_PDB (?SetTempOffsetForCell@TESFile@@QEAAXPEAVTESObjectCELL@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 7.5)
// sub_1401cb700: remembers for an interior cell where its record lies in this plugin file; a cell that is in the list gets the
// new offset, any other one a new entry.
void TESFile::SetTempOffsetForCell(const TESObjectCELL* cell /* src: GUESS (high) */, unsigned int offset /* src: GUESS (medium) */) {
    SKD_FN(1401cb700);
    const unsigned int count = ((CellOffsets*)this->interiorCellOffsetData)->size;  // src: GUESS (high)
    for (unsigned int i = 0; i < count; ++i) {
        Struct_1401cb700_cellOffset& known = ((CellOffsets*)this->interiorCellOffsetData)->items[i];
        if (known.cellID == cell->formID) {
            known.offset = offset;
            return;
        }
    }
    const Struct_1401cb700_cellOffset added = {cell->formID, offset, 0};  // src: GUESS (high)
    bstarray::PushBack(*(CellOffsets*)this->interiorCellOffsetData, added);
}

// TESFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFile.h
#include "types/Struct_1401c9d00.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include "types/Struct_1401cac40.h"
#include "types/BSFile.h"
#include <stdlib.h>
#include <errno.h>
#include <stddef.h>
#include "types/TESFileChunkHeader.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_14017a2e0_swap_rec_p: the fields this code uses; src: SHAPE (20 accesses, class not known)
struct Struct_14017a2e0_swap_rec_p {
    unsigned char _pad_0[0x4];
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned short unk0C;               // 0C
    unsigned short unk0E;               // 0E
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned short unk14;               // 14
    unsigned short unk16;               // 16
};
static_assert(sizeof(Struct_14017a2e0_swap_rec_p) == 0x18, "Struct_14017a2e0_swap_rec_p layout");
}

namespace {
// Struct_14045c850_guidBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045c850_guidBytes {
    unsigned char _pad_0[0x4];
    unsigned int guidMiddle;                 // 04  src: GUESS (low)
    unsigned short guidShortLow;               // 08  src: GUESS (low)
    unsigned short guidShortHigh;               // 0A  src: GUESS (low)
};
static_assert(sizeof(Struct_14045c850_guidBytes) == 0xC, "Struct_14045c850_guidBytes layout");
}

namespace {
// Struct_1403ca720_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ca720_bytes {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned short unk0C;               // 0C
    unsigned short unk0E;               // 0E
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned short unk14;               // 14
    unsigned short unk16;               // 16
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
};
static_assert(sizeof(Struct_1403ca720_bytes) == 0x1C, "Struct_1403ca720_bytes layout");
}
extern "C" long long TESFile_ReadData(TESFile*, void*, unsigned);  // 1401cdd10
namespace {
struct Entry12 {
    unsigned key;
    unsigned pad;
    unsigned val;
};
struct Table12 {
    Entry12* entries;
    unsigned long long pad;
    unsigned count;
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeField, void* allocFunctor, unsigned capacity, int elemSize);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
namespace {
struct Entry12_1401cb7f0 {
    unsigned key;
    unsigned pad;
    unsigned val;
};
struct Table12_1401cb7f0 {
    Entry12_1401cb7f0* entries;  // +0
    unsigned capacity;  // +8
    unsigned pad;
    unsigned count;  // +0x10
};
struct Key8 {
    unsigned key;
    unsigned pad;
};
}
typedef unsigned (*WriteFn)(void* sink, void* buf, unsigned count, int* flag, int one);
extern "C" void TESFileChunkBuffer_ctor(void*, TESFile*);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void*);  // 1401cec10
namespace {
struct StreamCursor {
    long long base;
    unsigned int* cur;
    long long end;
    char owns;                          // +0x18: sub_1401ceac0 sets it to 1
    char swap;                          // +0x19: retail +0x66 `cmp byte [rsp+0x39],0` (the record's big-endian flag). This was at +0x18, so
        // every idle form id of an idle marker was byte-swapped and dropped as unresolved (2026-11-19)
};
static_assert(offsetof(StreamCursor, swap) == 0x19, "StreamCursor layout");
}
namespace {
__forceinline void swap_rec(Struct_14017a2e0_swap_rec_p* p) {
    *(unsigned*)p = _byteswap_ulong(*(unsigned*)p);
    p->unk04 = _rotr16(p->unk04, 8);
    p->unk06 = _rotr16(p->unk06, 8);
    p->unk08 = _rotr16(p->unk08, 8);
    p->unk0A = _rotr16(p->unk0A, 8);
    p->unk0C = _rotr16(p->unk0C, 8);
    p->unk0E = _rotr16(p->unk0E, 8);
    p->unk10 = _rotr16(p->unk10, 8);
    p->unk12 = _rotr16(p->unk12, 8);
    p->unk14 = _rotr16(p->unk14, 8);
    p->unk16 = _rotr16(p->unk16, 8);
}
}
namespace {
__forceinline void swap_block(char* p /* src: GUESS (medium) */) {
    *(unsigned short*)(p + 0x24) = _byteswap_ushort(*(unsigned short*)(p + 0x24));
    *(unsigned short*)(p + 0x26) = _byteswap_ushort(*(unsigned short*)(p + 0x26));
    *(unsigned short*)(p + 0x28) = _byteswap_ushort(*(unsigned short*)(p + 0x28));
    *(unsigned int*)(p + 0x2C) = _byteswap_ulong(*(unsigned int*)(p + 0x2C));
}
}
extern "C" void sub_1403cc580(void* p);
namespace {
__forceinline void swap12(void* p) {
    unsigned char* b = (unsigned char*)p;
    *(unsigned*)b = _byteswap_ulong(*(unsigned*)b);
    *(unsigned*)(b + 4) = _byteswap_ulong(*(unsigned*)(b + 4));
    *(unsigned short*)(b + 8) = _byteswap_ushort(*(unsigned short*)(b + 8));
    *(unsigned short*)(b + 10) = _byteswap_ushort(*(unsigned short*)(b + 10));
}
}

// sub_14017a2e0  name: TESFile::ReadBigEndianU32  // src: GUESS (confidence: medium) (reads 4 bytes, byteswaps when isBigEndian)
__int64 TESFile::ReadBigEndianU32(uint32_t* value /* src: GUESS (medium) */) {
    SKD_FN(14017a2e0);
    s64 readResult;  // src: GUESS (medium) ReadData result
    readResult = this->ReadData(value, 4);  // src: GUESS (low)
    if (this->isBigEndian)
        *value = _byteswap_ulong(*value);
    return readResult;  // src: GUESS (low)
}

// sub_14017a320  name: TESFile::ReadUInt32Array  // src: GUESS (confidence: medium) (reads count*4 bytes, byteswaps when big-endian)
long long TESFile::ReadUInt32Array(unsigned* out /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(14017a320);
    s64 r /* src: GUESS (low) */ = TESFile_ReadData(this, out, 4 * count);
    if (*(char*)&this->isBigEndian && count) {
        // big-endian file: swap each 32-bit value in place
        u64 n /* src: GUESS (low) */ = count;
        do {
            *out = _byteswap_ulong(*out);
            ++out;
        } while (--n);
    }
    return r;
}

// sub_1401cb6a0  name: TESFile::GetInteriorOffsetForCell  // src: FO4_PDB (TESFile::GetInteriorOffsetForCell, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1401cb6a0 -- look up form->formID (+0x14) in the owner's 12-byte entry table (owner+0x4C0 -> {entries*, ..., count@+0x10});
// returns the dword at entry+8 of the LAST matching entry scanned before the first non-zero hit (0 if none).
unsigned TESFile::FindInteriorCellOffset(TESObjectCELL* form) {
    SKD_FN(1401cb6a0);
    Struct_1401c9d00* t = this->interiorCellOffsetData;
    unsigned r = 0;
    unsigned i = 0;
    do {
        if (i >= t->count)
            break;
        Entry12* e = &((Entry12*)t->entries)[i];
        if (e->key == form->formID)
            r = e->val;
        ++i;
    } while (!r);
    return r;
}

// Struct_1401cb7f0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1401cb7f0_fn {
    void* vtbl;                         // 00
    Table12_1401cb7f0* owner;           // 08
};
// sub_1401cb7f0  name: TESFile::SetInteriorOffsetForCell  // src: FO4_PDB (?SetInteriorOffsetForCell@TESFile@@QEAAXPEAVTESObjectCELL@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 15.6, gap 12.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401cb7f0 -- set (or add) the value for a form's formID in the owner's 12-byte {key,pad,value} entry array
// (owner+0x4C0): if an entry with key == form->formID (+0x14) exists its value (+8) is overwritten; otherwise a new
// entry {formID, 0, value} is appended through the BSTArray grow helper.
unsigned TESFile::SetInteriorOffsetForCell(TESObjectCELL* form /* src: GUESS (high) */, unsigned value /* src: GUESS (high) */) {
    SKD_FN(1401cb7f0);
    bool found = false;  // src: GUESS (high) match flag
    unsigned count = ((Table12_1401cb7f0*)this->interiorCellOffsetData)->count;  // src: GUESS (medium) entry count
    unsigned i = 0;  // src: GUESS (high) loop index
    while (i < count) {
        _ReadWriteBarrier();
        Table12_1401cb7f0* t = (Table12_1401cb7f0*)this->interiorCellOffsetData;  // src: GUESS (medium) entry table
        if (t->entries[i].key == form->formID) {
            found = true;
            t->entries[i].val = value;
        }
        ++i;
        if (found)
            return i;
    }
    Key8 entryKey;  // src: GUESS (medium) new {formID, pad} entry
    entryKey.key = form->formID;
    entryKey.pad = 0;
    Table12_1401cb7f0* t = (Table12_1401cb7f0*)this->interiorCellOffsetData;  // src: GUESS (medium) entry table
    unsigned idx;  // src: GUESS (medium) appended slot index
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        Struct_1401cb7f0_fn fn = {vtbl_1417e16e8, t};  // src: GUESS (high) allocator functor pair
        idx = BSTArrayBase_AddUninitialized(&t->count, &fn, t->capacity, 0xC);
    }
    if (idx != 0xFFFFFFFFu) {
        Entry12_1401cb7f0* e = &t->entries[idx];  // src: GUESS (medium) new entry slot
        *(Key8*)e = entryKey;
        e->val = value;
    }
    return idx;
}

// sub_1401cfe50  name: TESFile::EasyWrite  // src: LE_MAP (?EasyWrite@TESFile@@AAE?AW4TES_RETURN_CODE@@PAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401cfe50 -- write `count` bytes of `buf` through the sink object at +0x38 (vfunc at +0x18:
// write(sink, buf, count, &one, 1) -> bytes written); accumulate into sink+8; a short write sets the
// status word *self = 10 (errno slot is fetched but unused) and returns 10, otherwise status 0.
// A null buffer is a no-op success.
int TESFile::EasyWrite(Struct_1401cac40* buf /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    SKD_FN(1401cfe50);
    if (buf != 0) {
        BSFile* sink = this->file;  // src: GUESS (medium) write target stored at this+0x38
        int flag = 1;  // src: GUESS (medium) passed by address to the write vfunc
        unsigned bytes_written = (((WriteFn)sink->_writeFn))(sink, buf, count, &flag, 1);  // src: GUESS (medium) result of vfunc write
        *(int*)&sink->_absoluteCurrentPos += bytes_written;  // accumulate total written into sink+8
        if (bytes_written < count) {
            _errno();  // fetched but unused
            this->lastError = 10;  // status word at offset 0 is the TESFile error set
            return 10;
        }
    }
    this->lastError = 0;
    return 0;
}

// sub_1401d83c0  name: LoadBGSIdleCollectionHelper::LoadIdleArray  // src: FO4_PDB (?LoadIdleArray@LoadBGSIdleCollectionHelper@@YAXPEAVTESFile@@EAEAPEAPEAVTESIdleForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 12.1)
// sub_1401d83c0 (SkyrimSE.exe 1.7.104.0): if (*p3 && self->+0x2a0 == p2*4) { open stream cursor over self; copy p2 u32 words to *p3 as u64 (byte-swapped if flag); close stream }
void TESFile::ReadFormIDArray(unsigned char wordCount /* src: GUESS (high) */, long long* outBuffer /* src: GUESS (medium) */) {
    SKD_FN(1401d83c0);
    // chunk size must equal wordCount * 4 bytes for the copy to proceed
    if (*outBuffer != 0 && this->actualChunkSize == (unsigned int)wordCount * 4) {
        StreamCursor cursor;  // src: GUESS (medium)
        TESFileChunkBuffer_ctor(&cursor, this);
        if (wordCount != 0) {
            u64 outOffset = 0;  // src: GUESS (medium)
            u64 remaining = wordCount;  // src: GUESS (medium)
            do {
                if (cursor.cur + 1 <= (unsigned int*)(cursor.end + cursor.base)) {
                    unsigned int word = *cursor.cur;  // src: GUESS (medium)
                    if (cursor.swap != 0) {
                        word = (word >> 0x18) | ((word & 0xff0000u) >> 8) | ((word & 0xff00u) << 8) | (word << 0x18);
                    }
                    *(unsigned long long*)(*outBuffer + (long long)outOffset) = word;
                    cursor.cur = cursor.cur + 1;
                }
                outOffset += 8;
                remaining--;
            } while (remaining != 0);
        }
        TESFileChunkBuffer_dtor(&cursor);
    }
}

// sub_1401d8e30  name: TESFile::ReadUInt32Array  // src: GUESS (confidence: medium) (reads 4*count bytes via ReadData, then byte-swaps dwords when the file is big-endian)
bool TESFile::ReadUInt32Array_1401d8e30(unsigned int* values /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(1401d8e30);
    unsigned int* readPtr = values;  // src: GUESS (medium) read cursor over the buffer
    bool result = this->ReadData(values, 4 * count);
    // Big-endian files store dwords byte-swapped; swap in place after the read.
    if (*(unsigned char*)&this->isBigEndian && count) {
        unsigned int* writePtr = values;  // src: GUESS (medium) write cursor, trails readPtr by one
        size_t remaining = count;  // src: GUESS (medium) dwords left to swap
        do {
            unsigned int value = *readPtr;  // src: GUESS (medium) dword before swap
            ++writePtr;
            ++readPtr;
            writePtr[-1] = _byteswap_ulong(value);
            --remaining;
        } while (remaining);
    }
    return result;
}

// sub_14025d530  name: TESFile::ReadUInt32BE  // src: GUESS (confidence: medium) (reads a 4-byte value, byte-swaps when the file is big-endian)
char TESFile::ReadUInt32BE(unsigned int* value /* src: GUESS (medium) */) {
    SKD_FN(14025d530);
    char result;  // src: GUESS (medium)
    // Swap the stored value into native order before the read when the file is big-endian.
    if (this->isBigEndian && this->actualChunkSize < 4u)
        *value = _byteswap_ulong(*value);
    result = this->ReadData(value, 4u);
    if (this->isBigEndian)
        *value = _byteswap_ulong(*value);
    return result;
}

// sub_140328f70  name: TESFile::GetChunkDataStruct<BGSReverbParameters::ReverbParams>  // src: LE_MAP (order: between 140328f60 and 140329020, callees or strings agree)
// sub_140328f70: conditionally byte-swap two u16 words around sub_1401cdd10(a1, a2, 14); returns its result.
char TESFile::GetChunkDataStruct(unsigned short* words /* src: GUESS (medium) */) {
    SKD_FN(140328f70);
    char result;  // src: GUESS (high)
    // Big-endian files: swap the two u16 words before reading, as the read is native-endian.
    if (this->isBigEndian && this->actualChunkSize < 0xe) {
        words[0] = _rotr16(words[0], 8);
        words[1] = _rotr16(words[1], 8);
    }
    result = this->ReadData(words, 0xe);
    if (this->isBigEndian) {
        words[0] = _rotr16(words[0], 8);
        words[1] = _rotr16(words[1], 8);
    }
    return result;
}

// sub_1403ae960  name: TESFile::ReadChunkHeader  // src: GUESS (confidence: medium) (reads 8-byte chunk header via ReadData, byte-swaps the size dword when big-endian)
bool TESFile::ReadChunkHeader(TESFileChunkHeader* record /* src: GUESS (low) */) {
    SKD_FN(1403ae960);
    if (this->isBigEndian && this->actualChunkSize < 8u)
        record->chunkSize = _byteswap_ulong(record->chunkSize);
    bool readOk = this->ReadData(record, 8u);  // src: GUESS (medium)
    if (this->isBigEndian)
        record->chunkSize = _byteswap_ulong(record->chunkSize);
    return readOk;  // src: GUESS (low)
}

// sub_1403ca480  name: TESFile::ReadBigEndianRecord  // src: GUESS (confidence: medium) (wraps ReadData, byte-swaps 0x18-byte record when isBigEndian)
bool TESFile::ReadBigEndianRecord(char* dst /* src: GUESS (high) */) {
    SKD_FN(1403ca480);
    // Swap the record in place before reading when the file is big-endian and the chunk is short
    if (this->isBigEndian && this->actualChunkSize < 0x18u) {
        swap_rec((Struct_14017a2e0_swap_rec_p*)dst);
    }
    bool readResult = this->ReadData(dst, 0x18u);  // src: GUESS (high)
    if (this->isBigEndian) {
        swap_rec((Struct_14017a2e0_swap_rec_p*)dst);
    }
    return readResult;  // src: GUESS (low)
}

// sub_1403ca5d0  name: TESFile::ReadBigEndianVec3Chunk  // src: GUESS (confidence: medium) (byteswaps three dwords at +8 around a 0x14-byte TESFile::ReadData call when big-endian)
char TESFile::ReadBigEndianVec3Chunk(TESFileChunkHeader* outBuf /* src: GUESS (medium) */) {
    SKD_FN(1403ca5d0);
    s64 wordsLeft = 3;  // src: GUESS (medium) loop counter for the pre-read swap
    if (*(unsigned char*)&this->isBigEndian && this->actualChunkSize < 0x14u) {
        unsigned* srcWord = (unsigned*)&outBuf->chunkValue;  // src: GUESS (medium) 3 dwords start at +8
        s64 preLeft = 3;  // src: GUESS (medium) loop counter
        char* dstByte = (char*)&outBuf->chunkValue;  // src: GUESS (medium) write cursor
        do {
            unsigned word = *srcWord;  // src: GUESS (medium) value to swap
            dstByte += 4;
            ++srcWord;
            *(unsigned*)(dstByte - 4) = _byteswap_ulong(word);
            --preLeft;
        } while (preLeft);
    }
    bool readOk = this->ReadData(outBuf, 0x14u);  // src: GUESS (medium) reads a 0x14-byte chunk
    if (*(unsigned char*)&this->isBigEndian) {
        unsigned* postWord = (unsigned*)&outBuf->chunkValue;  // src: GUESS (medium) 3 dwords start at +8
        char* postByte = (char*)&outBuf->chunkValue;  // src: GUESS (medium) write cursor
        do {
            unsigned postVal = *postWord;  // src: GUESS (medium) value to swap
            postByte += 4;
            ++postWord;
            *(unsigned*)(postByte - 4) = _byteswap_ulong(postVal);
            --wordsLeft;
        } while (wordsLeft);
    }
    return readOk;
}

// sub_1403ca680  name: TESFile::ReadRecordHeader  // src: GUESS (confidence: medium) (reads 0x34 bytes, byte-swaps fields for big-endian files)
bool TESFile::ReadRecordHeader_1403ca680(char* buffer /* src: GUESS (medium) */) {
    SKD_FN(1403ca680);
    // Big-endian files need the header fields swapped before and after the read.
    if (*(unsigned char*)&this->isBigEndian && this->actualChunkSize < 0x34u) {
        swap_block(buffer);
    }
    bool readOk = this->ReadData(buffer, 0x34u);  // src: GUESS (medium)
    if (*(unsigned char*)&this->isBigEndian) {
        swap_block(buffer);
    }
    return readOk;  // src: GUESS (low)
}

// sub_1403ca720  name: TESFile::ReadBigEndianRecord  // src: GUESS (confidence: medium) (reads 28 bytes via TESFile::ReadData, then byte-swaps fields when isBigEndian is set)
// sub_1403ca720: conditional pre-call, read 28-byte record via sub_1401cdd10, then byte-swap fields if flag at +0x2e9 set.
bool TESFile::ReadBigEndianRecord_1403ca720(void* record /* src: GUESS (medium) */) {
    SKD_FN(1403ca720);
    bool ok;  // src: GUESS (low)
    // Big-endian file: validate chunk size before reading.
    if (this->isBigEndian && this->actualChunkSize < 0x1Cu)
        sub_1403cc580(record);
    ok = this->ReadData(record, 0x1Cu);  // src: GUESS (low)
    if (this->isBigEndian) {
        // Swap the 28-byte record: one 32-bit field, then eleven 16-bit fields.
        Struct_1403ca720_bytes* bytes = (Struct_1403ca720_bytes*)record;  // src: GUESS (medium)
        bytes->unk00 = _byteswap_ulong(bytes->unk00);
        bytes->unk04 = _rotr16(bytes->unk04, 8);
        bytes->unk06 = _rotr16(bytes->unk06, 8);
        bytes->unk08 = _rotr16(bytes->unk08, 8);
        bytes->unk0A = _rotr16(bytes->unk0A, 8);
        bytes->unk0C = _rotr16(bytes->unk0C, 8);
        bytes->unk0E = _rotr16(bytes->unk0E, 8);
        bytes->unk10 = _rotr16(bytes->unk10, 8);
        bytes->unk12 = _rotr16(bytes->unk12, 8);
        bytes->unk14 = _rotr16(bytes->unk14, 8);
        bytes->unk16 = _rotr16(bytes->unk16, 8);
        bytes->unk18 = _rotr16(bytes->unk18, 8);
    }
    return ok;  // src: GUESS (low)
}

// sub_1403dd3d0  name: TESFile::ReadChunkHeader  // src: GUESS (confidence: medium) (reads 12-byte header via TESFile::ReadData, byte-swaps fields when isBigEndian, checks actualChunkSi)
char TESFile::ReadChunkHeader_1403dd3d0(unsigned short* header /* src: GUESS (medium) */) {
    SKD_FN(1403dd3d0);
    char readResult;  // src: GUESS (medium)
    // Big-endian file: swap the 12-byte header fields before reading
    if (this->isBigEndian && this->actualChunkSize < 0xc) {
        *header = _rotr16(*header, 8);
        *((unsigned*)header + 1) = _byteswap_ulong(*((unsigned*)header + 1));
        *((unsigned*)header + 2) = _byteswap_ulong(*((unsigned*)header + 2));
    }
    readResult = this->ReadData(header, 0xc);  // src: GUESS (low)
    // Swap the freshly read header back to native order
    if (this->isBigEndian) {
        *header = _rotr16(*header, 8);
        *((unsigned*)header + 1) = _byteswap_ulong(*((unsigned*)header + 1));
        *((unsigned*)header + 2) = _byteswap_ulong(*((unsigned*)header + 2));
    }
    return readResult;  // src: GUESS (low)
}

// sub_1403e21a0  name: TESFile::ReadEndianU16  // src: GUESS (confidence: low) (reads 4 bytes, byteswaps the 16-bit value when the file is big-endian)
char TESFile::ReadEndianU16(uint16_t* value /* src: GUESS (medium) */) {
    SKD_FN(1403e21a0);
    char readResult;  // src: GUESS (low)
    if (this->isBigEndian && this->actualChunkSize < 4u)
        *value = _byteswap_ushort(*value);
    readResult = this->ReadData(value, 4u);  // src: GUESS (low)
    if (this->isBigEndian)
        *value = _byteswap_ushort(*value);
    return readResult;  // src: GUESS (low)
}

// sub_1403e2e30  name: TESFile::ReadDwordSwapped  // src: GUESS (confidence: medium) (byteswaps dword around ReadData when big-endian)
// Conditional byte-swap of the dword at *dst around a call to sub_1401cdd10 (n=8).
char TESFile::ReadDwordSwapped(unsigned int* dst /* src: GUESS (medium) */) {
    SKD_FN(1403e2e30);
    char readResult;  // src: GUESS (medium)
    if (*(char*)&this->isBigEndian && this->actualChunkSize < 8u)
        *dst = _byteswap_ulong(*dst);
    readResult = this->ReadData(dst, 8u);  // src: GUESS (low)
    if (*(char*)&this->isBigEndian)
        *dst = _byteswap_ulong(*dst);
    return readResult;  // src: GUESS (low)
}

// sub_14045c850  name: TESFile::ReadGUID  // src: GUESS (confidence: medium) (reads 16 bytes via TESFile::ReadData, byte-swaps when isBigEndian)
// Conditionally byte-swaps a 16-byte GUID-style block around a call to sub_1401cdd10; returns its bool result.
bool TESFile::ReadGUID(void* guid /* src: GUESS (medium) */) {
    SKD_FN(14045c850);
    // Big-endian files: swap the GUID's fields before reading when the chunk is too small to hold it.
    if (this->isBigEndian && this->actualChunkSize < 0x10u) {
        Struct_14045c850_guidBytes* guidBytes = (Struct_14045c850_guidBytes*)guid;  // src: GUESS (medium)
        *(unsigned*)(guidBytes) = _byteswap_ulong(*(unsigned*)(guidBytes));
        guidBytes->guidMiddle = _byteswap_ulong(guidBytes->guidMiddle);
        guidBytes->guidShortLow = _rotr16(guidBytes->guidShortLow, 8);
        guidBytes->guidShortHigh = _rotr16(guidBytes->guidShortHigh, 8);
    }
    bool readOk = this->ReadData(guid, 0x10u);  // src: GUESS (high)
    // Big-endian files: swap the 16 bytes just read into native byte order.
    if (this->isBigEndian) {
        Struct_14045c850_guidBytes* guidBytes = (Struct_14045c850_guidBytes*)guid;  // src: GUESS (medium)
        *(unsigned*)(guidBytes) = _byteswap_ulong(*(unsigned*)(guidBytes));
        guidBytes->guidMiddle = _byteswap_ulong(guidBytes->guidMiddle);
        guidBytes->guidShortLow = _rotr16(guidBytes->guidShortLow, 8);
        guidBytes->guidShortHigh = _rotr16(guidBytes->guidShortHigh, 8);
    }
    return readOk;  // src: GUESS (low)
}

// sub_14045c8f0  name: TESFile::ReadSwappedHeader  // src: GUESS (confidence: medium) (12-byte endian swap around ReadData)
// Conditional 12-byte big/little-endian header swap around sub_1401cdd10 (n=12).
unsigned char TESFile::ReadSwappedHeader(void* header /* src: GUESS (medium) */) {
    SKD_FN(14045c8f0);
    // Swap only when the file is big-endian and the chunk is shorter than the 12-byte header.
    if (this->isBigEndian && this->actualChunkSize < 0xc)
        swap12(header);
    unsigned char readOk = this->ReadData(header, 0xc);  // src: GUESS (medium)
    if (this->isBigEndian)
        swap12(header);
    return readOk;  // src: GUESS (low)
}

// sub_14045c9a0  name: TESFile::ReadUInt32  // src: GUESS (confidence: medium) (reads 4 bytes via ReadData, byteswaps when isBigEndian)
char TESFile::ReadUInt32_14045c9a0(unsigned int* value /* src: GUESS (medium) */) {
    SKD_FN(14045c9a0);
    char readResult;  // src: GUESS (medium)
    // Big-endian files store small chunks byte-reversed; swap before and after the read.
    if (this->isBigEndian && this->actualChunkSize < 4u)
        *value = _byteswap_ulong(*value);
    readResult = this->ReadData(value, 4u);  // src: GUESS (low)
    if (this->isBigEndian)
        *value = _byteswap_ulong(*value);
    return readResult;  // src: GUESS (low)
}

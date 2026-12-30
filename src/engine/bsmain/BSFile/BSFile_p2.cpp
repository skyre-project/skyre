// BSFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFile.cpp.
#include "types/BSFile.h"
#include "skd_ints.h"
#include <stdint.h>
#include "types/NiFile.h"
#include <string.h>
#include "bs_string_raw.h"
#include "global_names.h"
struct NiFile;

namespace {
// Struct_140ebf6a0_str: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebf6a0_str {
    unsigned char _pad_0[0x8];
    unsigned short length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebf6a0_str) == 0xA, "Struct_140ebf6a0_str layout");
}
extern "C" void BSFile_FreeBuffer(NiFile* self);  // 140ebeae0
extern "C" void BSFile_CheckIsGood(NiFile* self);  // 140ebf9f0
extern "C" __declspec(dllimport) int fopen_s(void** pFile, const char* filename, const char* mode);
extern "C" __declspec(dllimport) int fclose(void* stream);
extern "C" char DAT_141b58020[];
typedef unsigned (*WriteFn)(void*, const char*, unsigned, unsigned*, int);
typedef unsigned int ReadFunction(BSFile* self, void* buffer, unsigned int bytes, int* elementSize, int elementCount);
extern "C" int crt_memmove_s_0c1d0(void* to, unsigned long long room, const void* from, unsigned long long size);
extern "C" void crt_memcpy_s_0c240(void* to, unsigned long long room, const void* from, unsigned long long size);
// 14010c240: memcpy_s
const unsigned int kMaxLength = 0xFFFF;
// also means: the length is not known
static __forceinline unsigned int Length(const BSStringRaw* self) {
    return self->length == kMaxLength ? (unsigned int)strlen(self->data) : self->length;
}
static __forceinline void SetEnd(BSStringRaw* self, unsigned int length) {
    self->data[length] = '\0';
    self->length = length > kMaxLength ? kMaxLength : length;
}
// BSString::operator=(const char*)
static __forceinline void Assign(BSStringRaw* self, const char* text) {
    const unsigned int textLength = (unsigned int)strlen(text);
    unsigned int size = textLength + 1;
    char* oldData = self->data;
    if (size > self->capacity) {
        self->data = (char*)game::Allocate(size);
        const unsigned int capacity = self->data ? size : 0;
        self->capacity = capacity > kMaxLength ? kMaxLength : capacity;
        if (self->capacity < size)
            size = self->capacity;
    }
    unsigned int length = size - 1;
    if (size > textLength)
        length = textLength;
    if (!self->data)
        return;
    if (self->capacity == 0) {
        self->length = 0;
    } else {
        if (self->data > text && self->data <= text + length)
            crt_memmove_s_0c1d0(self->data, self->capacity, text, length);
        else if (self->data != text)
            crt_memcpy_s_0c240(self->data, self->capacity, text, length);
        SetEnd(self, length);
    }
    if (oldData != self->data && oldData)
        game::Free(oldData);
}
// BSString::operator+=(const char*)
static __forceinline void Append(BSStringRaw* self, const char* text) {
    unsigned int addedLength = strlen(text);
    unsigned int length = Length(self) + addedLength;
    if (length >= self->capacity) {
        BSString_Set_0d710(self, self->data, length);
        const unsigned int room = self->capacity - 1u;
        length = length < room ? length : room;
        addedLength = length - Length(self);
    }
    if (!self->data) {
        BSString_Set_0d710(self, text, 0);
        return;
    }
    if (self->data + Length(self) > text && self->data + Length(self) <= text + addedLength)
        crt_memmove_s_0c1d0(self->data + Length(self), self->capacity - Length(self), text, addedLength);
    else if (self->data != text)
        crt_memcpy_s_0c240(self->data + Length(self), self->capacity - Length(self), text, addedLength);
    SetEnd(self, length);
}
// Opaque_140ebf800_swapSizes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebf800_swapSizes;
typedef unsigned int (*ReadFn)(void*, void*, unsigned int, void*);
extern "C" void SwapEndianFieldRecords(void*, unsigned int, void*, unsigned int);

// sub_140ebece0  name: BSFile::Open  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of BSFile; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ebece0 -- File::Open(textMode)
unsigned char BSFile::Open(void*, char textMode /* src: GUESS (medium) */) {
    SKD_FN(140ebece0);
    // already open: nothing to do
    if (this->file != 0) return 1;
    *(unsigned long long*)&this->bufferReadSize = 0;
    BSFile_FreeBuffer(this);
    // +0x38 holds the FILE*, +0x64 the path string
    const char* textModeStr;
    const char* binModeStr;  // src: GUESS (medium) (text/binary variants of the fopen mode)
    int openKind = this->mode;  // src: GUESS (medium) (0 = read, 1 = read/write, else append)
    if (openKind == 0) {
        textModeStr = "rt";
        binModeStr = "rb";
    } else if (openKind == 1) {
        textModeStr = "r+t";
        binModeStr = "r+b";
    } else {
        textModeStr = "a+t";
        binModeStr = "a+b";
    }
    this->file = 0;
    const char* mode = binModeStr;  // src: GUESS (medium)
    if (textMode) mode = textModeStr;
    fopen_s(&this->file, this->fileName, mode);
    // read/write open failed on a missing file: create it, then reopen
    if (this->file == 0 && this->mode == 1) {
        this->file = 0;
        const char* createMode = "wb";  // src: GUESS (medium)
        if (textMode) createMode = "wt";
        fopen_s(&this->file, this->fileName, createMode);
        if (this->file != 0) fclose(this->file);
        this->file = 0;
        fopen_s(&this->file, this->fileName, mode);
    }
    BSFile_CheckIsGood(this);
    return *(unsigned char*)&this->isGood;
}

// sub_140ebf6a0  name: BSFile::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140ebf6a0 -- stream write of a counted string: length is the cached u16 at +8 (0xffff means
// "unknown", so strlen), NULL data falls back to the empty string; writes len+extra bytes
// through the stream's write fn (+0x18) with a one-element size table, then advances the
// stream position (+8) and the archive-relative position (+0x170) by the bytes written.
unsigned BSFile::Write(char** str /* src: GUESS (high) */, unsigned char extra /* src: GUESS (high) */) {
    SKD_FN(140ebf6a0);
    unsigned short cachedLen = ((Struct_140ebf6a0_str*)str)->length;  // src: GUESS (medium) cached length, 0xffff = unknown
    const char* text = *str;  // src: GUESS (medium) string data pointer
    u64 length;  // src: GUESS (medium) byte count to write
    if (cachedLen == 0xffff) {
        length = 0xffffffffffffffffull;
        do { ++length; } while (text[length]);  // unknown length: strlen
    } else {
        length = cachedLen;
    }
    const char* bytes = str_Empty_19;  // src: GUESS (medium) empty-string fallback
    unsigned sizeEntry = 1;  // src: GUESS (medium) one-element size table
    if (text) bytes = text;
    unsigned written = (((WriteFn)this->_writeFn))(this, bytes, (unsigned)length + extra, &sizeEntry, 1);  // src: GUESS (medium) bytes written
    this->_absoluteCurrentPos += written;  // advance stream position
    this->trueFilePos += written;  // advance archive-relative position
    return written;  // src: GUESS (low)
}

// sub_140ebf160  name: BSFile::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of BSFile; the LE vtable of the class has the same number of slots and this function there)
// Reads a text up to its final zero, but not more than `limit` bytes. Returns the number of bytes read.
unsigned int BSFile::Read_140ebf160(void* text__p, unsigned int limit) {
    SKD_FN(140ebf160);
    BSStringRaw* text = (BSStringRaw*)text__p;
    const unsigned int kPartLength = 0x103;

    char part[kPartLength + 1];
    char character;
    unsigned int readBytes = 0;
    bool isFirstPart = true;
    do {
        unsigned int length = 0;
        do {
            int elementSize = 1;
            const unsigned int count = ((ReadFunction*)this->_readFn)(this, &character, 1, &elementSize, 1);
            this->_absoluteCurrentPos += count;
            readBytes += count;
            if (count != 1 || readBytes > limit)
                character = '\0';
            part[length++] = character;
        } while (length != kPartLength && character);
        part[length] = '\0';

        if (isFirstPart)
            Assign(text, part);
        else
            Append(text, part);
        isFirstPart = false;
    } while (character);
    return readBytes;
}

// sub_140ebf800  name: BSFile::ReadEndianSwapped  // src: GUESS (confidence: medium) (returns 0 for zero count, calls vtable slot 0x88 as the raw read, then byte-swaps the buffer via a s)
// sub_140ebf800 -- Read with optional endian-swap: if n == 0 return 0; otherwise call vtable slot 0x88
// (the real Read) with the caller args unchanged, then when a swap-size table `sizes` is given
// byte-swap the freshly read buffer in place via sub_140eae2e0(buf, n, sizes, count).
unsigned int BSFile::ReadEndianSwapped(void* buffer /* src: GUESS (medium) */, unsigned int byteCount /* src: GUESS (medium) */, void* swapSizes__p, unsigned int swapCount /* src: GUESS (medium) */) {
    SKD_FN(140ebf800);
    Opaque_140ebf800_swapSizes* swapSizes /* src: GUESS (medium) */ = (Opaque_140ebf800_swapSizes*)swapSizes__p;
    if (byteCount == 0) return 0;
    unsigned int result = (*(ReadFn*)(*(char**)this + 0x88))(this, buffer, byteCount, swapSizes);  // src: GUESS (high)
    // Swap only when a size table was supplied; the read itself already happened.
    if (swapSizes) SwapEndianFieldRecords(buffer, byteCount, swapSizes, swapCount);
    return result;
}

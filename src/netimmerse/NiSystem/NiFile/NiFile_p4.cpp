// NiFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFile.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with NiFile.cpp.
#include "types/NiFile.h"

// Opaque_140eadf00_fp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eadf00_fp;
#include <stdint.h>
extern "C" __declspec(dllimport) unsigned long long __cdecl fread(void*, unsigned long long, unsigned long long, void*);
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);  // 1415a97ec
extern "C" __declspec(dllimport) size_t fwrite(const void* p, size_t s, size_t n, void* f);

// sub_140eadf00  name: NiFile::FileRead  // src: LE_MAP (?FileRead@NiFile@@IAEIPAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 4.3)
// sub_140eadf00 -- NiFile-style buffered stream: read n bytes into dst. Stream: +0x20 buffer size,
// +0x24 valid bytes, +0x28 cursor, +0x2c running total, +0x30 buffer, +0x38 FILE*, +0x44 open flag.
// Serve from the buffer; if short, copy the tail, flush/reset (sub_140eade30), then either read
// straight into dst (request larger than buffer) or refill the buffer and copy from it.
unsigned int NiFile::FileRead(char* dst /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    SKD_FN(140eadf00);
    if (!*(unsigned char*)&this->isGood) return 0;
    unsigned int done = 0;  // src: GUESS (medium) (bytes already copied from buffer tail)
    unsigned int avail = this->bufferReadSize - this->pos;  // src: GUESS (high) (valid bytes left in buffer)
    if (n <= avail) goto copy;
    if (avail) {
        crt_memcpy(dst, this->buffer + this->pos, avail);
        dst += avail;
        done = avail;
        n -= avail;
    }
    // Buffer exhausted: reset the stream before reading from the file.
    this->Flush();
    {
        unsigned long long bufsz = this->bufferAllocSize;  // src: GUESS (medium) (buffer capacity)
        Opaque_140eadf00_fp* fp = (Opaque_140eadf00_fp*)this->file;  // src: GUESS (high) (FILE* from +0x38)
        if (n > (unsigned int)bufsz) {
            // Request larger than the buffer: read straight into dst.
            unsigned int got = fread(dst, 1, n, fp);  // src: GUESS (medium) (bytes read this call)
            this->currentFilePos += got;
            return done + got;
        }
        unsigned int got = fread(this->buffer, 1, bufsz, fp);  // src: GUESS (medium) (bytes read this call)
        this->currentFilePos += got;
        this->bufferReadSize = got;
        if (got < n) n = got;
    }
copy:
    crt_memcpy(dst, this->buffer + this->pos, n);
    this->pos += n;
    return done + n;
}

// sub_140eadff0  name: NiFile::FileWrite  // src: LE_MAP (?FileWrite@NiFile@@IAEIPBXI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
// Buffered stream write: fills the internal buffer via memcpy, flushes with sub_140eade30, writes large remainder with fwrite.
int NiFile::FileWrite(char* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140eadff0);
    unsigned int remaining = count;  // src: GUESS (medium) bytes left to write
    char* cursor = src;  // src: GUESS (medium) read position in source
    unsigned int written = 0;  // src: GUESS (medium) bytes already queued
    if (!this->isGood)
        return 0;
    unsigned int bufPos = this->pos;  // src: GUESS (medium) current buffer position
    unsigned int bufFree = this->bufferAllocSize - bufPos;  // src: GUESS (medium) space left in buffer
    // Whole write fits in the buffer: copy straight in.
    if (count <= bufFree)
        goto L8;
    // Fill the buffer to the top, then flush it before handling the rest.
    if (bufFree) {
        crt_memcpy(this->buffer + bufPos, src, bufFree);
        cursor += bufFree;
        remaining -= bufFree;
        this->pos = this->bufferAllocSize;
        written = bufFree;
    }
    if (!this->Flush())
        return 0;
    // Remainder is at least a full buffer: bypass the buffer and write directly.
    if (remaining >= this->bufferAllocSize)
        return written + (unsigned int)fwrite(cursor, 1, remaining, this->file);
L8:
    crt_memcpy(this->buffer + this->pos, cursor, remaining);
    this->pos += remaining;
    return written + remaining;
}

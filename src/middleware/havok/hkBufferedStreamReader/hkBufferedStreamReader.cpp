// hkBufferedStreamReader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkBufferedStreamReader.h
#include "types/hkBufferedStreamReader.h"
#include "types/BShkbHkxDB__StreamAdaptor.h"
#include "types/hkStreamReader.h"
#include <stdint.h>
#include "global_names.h"
extern "C" void hkBufferedStreamReader_Buffer_ctor(char* obj, unsigned int n);  // 140aac620
extern "C" char DAT_1419bee80[];
extern "C" void hkBufferedStreamReader_prepareBufferForRefill(void* p);  // 140aac6b0
namespace {
// Struct_140aac5c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aac5c0_a1 {
    unsigned char _pad_0[0x10];
    void* stream;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long unk20;  // 20
    unsigned char _pad_28[0x4];
    unsigned char unk2C[0x8];  // 2C
};
static_assert(sizeof(Struct_140aac5c0_a1) == 0x38, "Struct_140aac5c0_a1 layout");
}

// sub_140aac330  name: hkBufferedStreamReader::hkBufferedStreamReader  // src: EXE (RTTI hkBufferedStreamReader; stores its vtable into this last (constructor), in no vtable slot)
// hkBufferedStreamReader ctor (sub_140aac330): stores source, vtable, flags, inits sub-buffer, returns this.
char* hkBufferedStreamReader::ctor(BShkbHkxDB__StreamAdaptor* s /* name src: FO4_PDB */, unsigned int bufSize /* name src: FO4_PDB */) {
    SKD_FN(140aac330);
    this->stream = s;
    *(void**)this = hkBufferedStreamReader_vftable;
    *(int*)&this->memSizeAndFlags = 0x1ffff;
    hkBufferedStreamReader_Buffer_ctor((char*)&this->buf, bufSize);
    this->stream->AddReference();
    return (char*)this;
}

// sub_140aac470  name: hkBufferedStreamReader::skip  // src: HAVOK_SDK (vtable slot 0x5 of hkBufferedStreamReader, declared by hkStreamReader: std::int32_t skip(std::int32_t nbytes))
// locals: src: GUESS (confidence: high) (named from their use)
// Advance a byte/slot cursor at this+0x20 by up to a2 units, calling vfunc+0x60(-1) to refill when exhausted.
int hkBufferedStreamReader::skip(int nbytes /* name src: FO4_PDB */) {
    SKD_FN(140aac470);
    hkBufferedStreamReader* self = this;
    hkBufferedStreamReader* p = self;
    int available = p->buf.size - p->buf.current;
    int remaining = nbytes;
    if (nbytes > available) {
        for (;;) {
            remaining -= available;
            if (p->refillBuffer(-1))
                return nbytes - remaining;
            available = p->buf.size - p->buf.current;
            if (remaining <= available)
                break;
        }
    }
    p->buf.current += remaining;
    return nbytes;
}

// sub_140aac550  name: hkBufferedStreamReader::setMark  // src: HAVOK_SDK (vtable slot 0x7 of hkBufferedStreamReader, declared by hkStreamReader: std::int32_t setMark(std::int32_t markLimit))
// locals: src: GUESS (confidence: medium) (named from their use)
// Updates cached integer fields at +0x2C and +0x30 and returns whether the new value exceeds +0x28.
int hkBufferedStreamReader::setMark(int limit /* src: GUESS (high) */) {
    SKD_FN(140aac550);
    hkBufferedStreamReader* reader = this;
    reader->buf.markPos = reader->buf.current;
    reader->buf.markLimit = limit;
    return limit > reader->buf.capacity;
}

// sub_140aac570  name: hkBufferedStreamReader::rewindToMark  // src: HAVOK_SDK (vtable slot 0x8 of hkBufferedStreamReader, declared by hkStreamReader: std::int32_t rewindToMark())
// Copies int at +0x2c to +0x20 if non-negative and returns 0, else returns 1.
int hkBufferedStreamReader::rewindToMark() {
    SKD_FN(140aac570);
    int v = this->buf.markPos;
    if (v >= 0) {
        this->buf.current = v;
        return 0;
    }
    return 1;
}

// sub_140aac5e0  name: hkBufferedStreamReader::tell  // src: HAVOK_SDK (vtable slot 0xb of hkBufferedStreamReader, declared by hkStreamReader: std::int32_t tell())
// sub_140aac5e0: virtual-call result offset by two dword fields of self; -1 on negative result.
int hkBufferedStreamReader::tell() {
    SKD_FN(140aac5e0);
    hkStreamReader* obj = this->stream;
    int v = obj->tell();
    if (v < 0)
        return -1;
    return v + this->buf.current - this->buf.size;
}

// sub_140aac790  name: hkBufferedStreamReader::refillBuffer  // src: HAVOK_SDK (vtable slot 0xc of hkBufferedStreamReader, declared by hkBufferedStreamReader: std::int32_t refillBuffer(std::int32_t maxBytes))
// Reads more bytes behind those that are in the buffer, at most `maxBytes` if that is not negative, in whole blocks of 32. Returns 0 if
// something was read, 1 at the end of the stream.
int hkBufferedStreamReader::refillBuffer(int maxBytes) {
    SKD_FN(140aac790);
    constexpr int kBlockSize = 32;
    bool isOk;
    if (!*(*(const bool* (**)(void*, bool*))(*(char**)this->stream + 0x18))(this->stream, &isOk))
        return 1;
    hkBufferedStreamReader_prepareBufferForRefill(this);
    int numWanted = this->buf.capacity - this->buf.size;
    if (maxBytes >= 0 && maxBytes < numWanted)
        numWanted = maxBytes;

    int numRead = 0;
    while (numRead < numWanted) {
        numWanted &= ~(kBlockSize - 1);
        const int count = this->stream->read(this->buf.begin + this->buf.current, numWanted);
        this->buf.size += count;
        numRead += count;
        if (count != numWanted)
            return numRead == 0 ? 1 : 0;
    }
    return 0;
}

// sub_140aac5c0  name: hkBufferedStreamReader::seek  // src: LE_MAP (?seek@hkBufferedStreamReader@@UAE?AW4hkResult@@HW4SeekWhence@hkStreamReader@@@Z, matched by vtable slot 0xa of hkBufferedStreamReader)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140aac5c0: resets state fields at +0x2C and +0x20 and delegates to vfunc +0x50 on member +0x10
uint64_t hkBufferedStreamReader::seek_140aac5c0() {
    SKD_FN(140aac5c0);
    Struct_140aac5c0_a1* self = (Struct_140aac5c0_a1*)this;
    (*(uint64_t*)&self->unk2C) = ~0ULL;
    self->unk20 = 0;
    void* sub = self->stream;
    return (*(uint64_t (**)(void*))(*(char**)sub + 0x50))(sub);
}

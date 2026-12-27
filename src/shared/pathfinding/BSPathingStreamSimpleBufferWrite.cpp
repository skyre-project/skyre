// BSPathingStreamSimpleBufferWrite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStreamSimpleBufferWrite.h
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "skd_ints.h"
#include <stdint.h>
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14192fa38[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned int DAT_1433509e4;
extern "C" char DAT_141abfec8[];
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
namespace {
struct BufferStream {
    void* vftable;
    uint8_t* base;
    uint8_t* cur;
    uint32_t size;
};
}
namespace {
// Struct_1411eb910_buffer: the simple write buffer this function uses; src: SHAPE (a view, class not known)
struct Struct_1411eb910_buffer {
    unsigned char _pad_0[0x8];
    char* bufferStart;                  // 08  src: GUESS (confidence: high) (first byte of the buffer)
    char* writePos;                     // 10  src: GUESS (confidence: high) (next byte to write, advanced by each write)
    unsigned int bufferSize;            // 18  src: GUESS (confidence: high) (number of bytes in the buffer)
};
static_assert(sizeof(Struct_1411eb910_buffer) == 0x20, "Struct_1411eb910_buffer layout");
static_assert(offsetof(Struct_1411eb910_buffer, bufferStart) == 0x08, "bufferStart offset");
static_assert(offsetof(Struct_1411eb910_buffer, writePos) == 0x10, "writePos offset");
static_assert(offsetof(Struct_1411eb910_buffer, bufferSize) == 0x18, "bufferSize offset");
}
namespace {
// Struct_1411eb940_stream: the fields this function uses of the simple buffer stream (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_1411eb940_stream {
    void* unk00;                        // 00  vtable
    unsigned char* unk08;               // 08  start of the buffer
    unsigned char* unk10;               // 10  write cursor
    unsigned int unk18;                 // 18  buffer size in bytes
};
static_assert(offsetof(Struct_1411eb940_stream, unk08) == 0x08, "Struct_1411eb940_stream::unk08 offset");
static_assert(offsetof(Struct_1411eb940_stream, unk10) == 0x10, "Struct_1411eb940_stream::unk10 offset");
static_assert(offsetof(Struct_1411eb940_stream, unk18) == 0x18, "Struct_1411eb940_stream::unk18 offset");
}
// sub_1411eb9a0: appends one 16-bit value to a simple write buffer if two more bytes fit before the end; returns whether it was written.
namespace {
// Struct_1411eb9a0_buffer: the write cursor view of the stream; src: SHAPE (class not known)
struct Struct_1411eb9a0_buffer {
    unsigned char _pad_0[0x8];
    unsigned char* begin;               // 08  start of the buffer
    unsigned short* cursor;             // 10  next 16-bit slot to write
    unsigned int size;                  // 18  size of the buffer in bytes
};
static_assert(sizeof(Struct_1411eb9a0_buffer) == 0x20, "Struct_1411eb9a0_buffer layout");
}
namespace {
// Struct_1411eb9d0_buffer: the write-buffer fields this function uses; src: SHAPE (a view of the stream object, class not known)
struct Struct_1411eb9d0_buffer {
    unsigned char _pad_0[0x8];
    unsigned char* unk08;               // 08  start of the buffer
    int* unk10;                         // 10  next write position
    unsigned int unk18;                 // 18  size of the buffer in bytes
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411eb9d0_buffer) == 0x20, "Struct_1411eb9d0_buffer layout");
static_assert(offsetof(Struct_1411eb9d0_buffer, unk08) == 0x08, "unk08");
static_assert(offsetof(Struct_1411eb9d0_buffer, unk10) == 0x10, "unk10");
static_assert(offsetof(Struct_1411eb9d0_buffer, unk18) == 0x18, "unk18");
}
// Opaque_1411eba00_limit: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eba00_limit;
namespace {
struct StreamBuf {
    void* vftable;
    char* base;
    int32_t* cursor;
    uint32_t size;
};
}
// sub_1411ebac0: appends one 32-bit value to a simple write buffer if four more bytes fit; returns whether it fit.
namespace {
// Struct_1411ebac0_stream: the fields of the simple buffer stream this function uses (unk<offset>); src: SHAPE (no class identity beyond the FO4 name)
struct Struct_1411ebac0_stream {
    unsigned char _pad_0[0x8];
    unsigned char* bufferStart;         // 08  start of the buffer
    unsigned char* writePos;            // 10  next free byte
    unsigned int bufferSize;            // 18  size of the buffer in bytes
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411ebac0_stream) == 0x20, "Struct_1411ebac0_stream layout");
}

// sub_1407a1fb0  name: BSPathingStreamSimpleBufferWrite::`scalar deleting destructor'  // src: FO4_PDB (BSPathingStreamSimpleBufferWrite::`scalar deleting destructor', vtable sim 0.73)
// BSPathingStreamWrite scalar deleting dtor: set vptr, optionally free (size 0x20).
BSPathingStreamSimpleBufferWrite* BSPathingStreamSimpleBufferWrite::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a1fb0);
    // Reset the vtable pointer first, as in the destructor body.
    *(char**)this = BSPathingStreamWrite_vftable;
    // Bit 0 of flags requests freeing the object (delete semantics).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1411eb8a0  name: BSPathingStreamSimpleBufferWrite::GetType  // src: FO4_PDB (BSPathingStreamSimpleBufferWrite::GetType, vtable sim 0.87)
unsigned int BSPathingStreamSimpleBufferWrite::GetType_1411eb8a0() {
    SKD_FN(1411eb8a0);
    if (BSPathingStreamSimpleBufferWrite_GetClassType_icrc == 0)
        BSCRC32_GenerateCRC_e2240(&BSPathingStreamSimpleBufferWrite_GetClassType_icrc, str_BSPathingStreamSimpleBufferWrite, 0);
    return BSPathingStreamSimpleBufferWrite_GetClassType_icrc;
}

// sub_1411ebaf0  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (BSPathingStreamSimpleBufferWrite::DoWrite, vtable sim 0.64)
// sub_1411ebaf0: append length-prefixed string to buffer if it fits; returns success flag.
unsigned int BSPathingStreamSimpleBufferWrite::WriteString(void** text /* src: GUESS (medium) */) {
    SKD_FN(1411ebaf0);
    // Length prefix counts the terminator; the write only happens if the string fits.
    unsigned int length = (unsigned int)BSFixedString_length(text) + 1;  // src: GUESS (medium)
    unsigned int* writePos = (unsigned int*)this->pointer;  // src: GUESS (medium)
    u64 size64 = length;  // src: GUESS (low)
    u64 limit = this->buffer + this->bufferSize - length - 4;  // src: GUESS (medium)
    bool fits = (unsigned long long)writePos < limit;  // src: GUESS (high)
    if (fits) {
        *writePos = length;
        *(char**)&this->pointer += 4;
        strcpy_s((char*)this->pointer, length, (char*)*text);
        *(char**)&this->pointer += size64;
    }
    return (unsigned int)(bool)(fits);
}

// sub_1411eb8e0  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (BSPathingStreamSimpleBufferWrite::DoWrite, grow rv6 G2)
// sub_1411eb8e0: writes a byte to a stream buffer if within capacity and advances the cursor
unsigned int BSPathingStreamSimpleBufferWrite::DoWrite(char val) {
    SKD_FN(1411eb8e0);
    BufferStream* self = (BufferStream*)this;
    uint8_t* cur = self->cur;
    bool ok = cur <= self->base + self->size - 1;  // src: GUESS (medium)
    if (ok) {
        *cur = val;
        ++self->cur;
    }
    return (unsigned int)(bool)(ok);
}

// sub_1411eb910  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (?DoWrite@BSPathingStreamSimpleBufferWrite@@EEAA_ND@Z, vtable slot; matching code)
// sub_1411eb910: appends one byte to a simple fixed-size write buffer. Returns true and advances the write position when the byte fits, otherwise returns false and writes nothing.
bool BSPathingStreamSimpleBufferWrite::DoWrite_1411eb910(char value /* src: GUESS (high) */) {
    SKD_FN(1411eb910);
    Struct_1411eb910_buffer* self /* src: GUESS (high) */ = (Struct_1411eb910_buffer*)this;
    // The last byte the buffer holds; computed as the retail code does, so an empty buffer wraps the same way.
    const unsigned long long lastByte =
        (unsigned long long)self->bufferStart + self->bufferSize - 1;
    const bool hasRoom = (unsigned long long)self->writePos <= lastByte;
    if (hasRoom) {
        *self->writePos = value;
        ++self->writePos;
    }
    return hasRoom;
}

// sub_1411eb940  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (?DoWrite@BSPathingStreamSimpleBufferWrite@@EEAA_NE@Z in matching code, , address 0x24f9720)
// sub_1411eb940: writes one byte into a fixed-size buffer at the write cursor and advances the cursor. Returns false, and writes nothing, when the cursor is already at or past the last byte.
bool BSPathingStreamSimpleBufferWrite::DoWrite_1411eb940(char value /* src: GUESS (high) */) {
    SKD_FN(1411eb940);
    Struct_1411eb940_stream* self /* src: GUESS (high) */ = (Struct_1411eb940_stream*)this;
    // The last byte of the buffer; computed in 64 bits as the original does.
    const std::uintptr_t lastByte = (std::uintptr_t)self->unk08 + (std::uint64_t)self->unk18 - 1;
    const bool hasRoom = (std::uintptr_t)self->unk10 <= lastByte;
    if (hasRoom) {
        *self->unk10 = (unsigned char)value;
        ++self->unk10;
    }
    return hasRoom;
}

// sub_1411eb9a0  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (?DoWrite@BSPathingStreamSimpleBufferWrite@@EEAA_NG@Z in matching code,  at 0x1411eb9a0)
// sub_1411eb9a0: appends one 16-bit value to a simple write buffer if two more bytes fit before the end; returns whether it was written.
bool BSPathingStreamSimpleBufferWrite::DoWrite_1411eb9a0(unsigned short value /* src: GUESS (high) */) {
    SKD_FN(1411eb9a0);
    Struct_1411eb9a0_buffer* self /* src: GUESS (high) */ = (Struct_1411eb9a0_buffer*)this;
    const unsigned long long lastSlot =
        (unsigned long long)self->begin + (unsigned long long)self->size - 2ULL;
    const bool fits = (unsigned long long)self->cursor <= lastSlot;
    if (fits) {
        *self->cursor = value;
        self->cursor += 1;
    }
    return fits;
}

// sub_1411eb9d0  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (?DoWrite@BSPathingStreamSimpleBufferWrite@@EEAA_NH@Z in matching code, , 0x1411eb9d0)
// sub_1411eb9d0: appends one 32-bit value to a fixed-size write buffer if it still fits; returns whether there was room.
bool BSPathingStreamSimpleBufferWrite::DoWrite_1411eb9d0(int value /* src: GUESS (high) */) {
    SKD_FN(1411eb9d0);
    Struct_1411eb9d0_buffer* buffer /* src: GUESS (high) */ = (Struct_1411eb9d0_buffer*)this;
    // The last 4-byte slot that still fits; the comparison is unsigned.
    const uintptr_t lastSlot = (uintptr_t)buffer->unk08 + (uintptr_t)buffer->unk18 - 4;
    const bool hasRoom = (uintptr_t)buffer->unk10 <= lastSlot;
    if (hasRoom) {
        *buffer->unk10 = value;
        buffer->unk10 += 1;
    }
    return hasRoom;
}

// sub_1411eba00  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (BSPathingStreamSimpleBufferWrite::DoWrite, grow rv6 G2)
// sub_1411eba00: writes a 32-bit value to a bounded stream buffer and advances the write cursor
unsigned int BSPathingStreamSimpleBufferWrite::DoWrite_1411eba00(int32_t val /* src: GUESS (high) value to write */) {
    SKD_FN(1411eba00);
    StreamBuf* self = (StreamBuf*)this;
    Opaque_1411eba00_limit* limit = (Opaque_1411eba00_limit*)(self->base + (uint64_t)self->size - 4);  // src: GUESS (medium) last 4-byte slot that fits in the buffer
    int32_t* cursor = self->cursor;  // src: GUESS (high) write position read from the buffer
    bool fits = (uintptr_t)cursor <= (uintptr_t)limit;  // src: GUESS (medium) bounds check before writing
    if (fits) {
        *cursor = val;
        self->cursor = self->cursor + 1;
    }
    return (unsigned int)(bool)(fits);
}

// sub_1411eba30  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (?DoWrite@BSPathingStreamSimpleBufferWrite@@EEAA_N_J@Z, matching code)
// sub_1411eba30: writes a signed 64-bit value at the write position if it still fits in the buffer and moves on; false when it does not fit.
// Virtual (slot 3 of BSPathingStreamSimpleBufferWrite, vtable 14192fac8); runs when pathing data (paths, navmesh requests) is written to a buffer stream.
bool BSPathingStreamSimpleBufferWrite::DoWrite_1411eba30(long long value) {
    SKD_FN(1411eba30);
    char* position = (char*)this->pointer;
    char* last = (char*)this->buffer + (unsigned long long)this->bufferSize - sizeof(value);
    bool fits = position <= last;
    if (fits) {
        *(long long*)position = value;
        this->pointer = position + sizeof(value);
    }
    return fits;
}

// sub_1411eba60  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (?DoWrite@BSPathingStreamSimpleBufferWrite@@EEAA_N_K@Z, matching code)
// sub_1411eba60: writes an unsigned 64-bit value at the write position if it still fits in the buffer and moves on; false when it does not fit.
// Virtual (slot 2 of BSPathingStreamSimpleBufferWrite, vtable 14192fac8); runs when pathing data (paths, navmesh requests) is written to a buffer stream.
bool BSPathingStreamSimpleBufferWrite::DoWrite_1411eba60(unsigned long long value) {
    SKD_FN(1411eba60);
    char* position = (char*)this->pointer;
    char* last = (char*)this->buffer + (unsigned long long)this->bufferSize - sizeof(value);
    bool fits = position <= last;
    if (fits) {
        *(unsigned long long*)position = value;
        this->pointer = position + sizeof(value);
    }
    return fits;
}

// sub_1411eba90  name: BSPathingStreamSimpleBufferWrite::DoWrite  // src: FO4_PDB (?DoWrite@BSPathingStreamSimpleBufferWrite@@EEAA_NM@Z, matching code)
// sub_1411eba90: writes a float at the write position if it still fits in the buffer and moves on; false when it does not fit.
// Virtual (slot 1 of BSPathingStreamSimpleBufferWrite, vtable 14192fac8); runs when pathing data (paths, navmesh requests) is written to a buffer stream.
bool BSPathingStreamSimpleBufferWrite::DoWrite_1411eba90(float value) {
    SKD_FN(1411eba90);
    char* position = (char*)this->pointer;
    char* last = (char*)this->buffer + (unsigned long long)this->bufferSize - sizeof(value);
    bool fits = position <= last;
    if (fits) {
        *(float*)position = value;
        this->pointer = position + sizeof(value);
    }
    return fits;
}

// sub_1411ebac0  name: BSPathingStreamSimpleBufferWrite::DoWriteNumericID  // src: FO4_PDB (matching code, 0x1411ebac0 = ?DoWriteNumericID@BSPathingStreamSimpleBufferWrite@@EEAA_NI@Z)
// sub_1411ebac0: appends one 32-bit value to a simple write buffer if four more bytes fit; returns whether it fit.
bool BSPathingStreamSimpleBufferWrite::DoWriteNumericID_1411ebac0(unsigned int value /* src: GUESS (high) */) {
    SKD_FN(1411ebac0);
    Struct_1411ebac0_stream* self /* src: GUESS (high) */ = (Struct_1411ebac0_stream*)this;
    // The write fits when the position is not past the last four bytes of the buffer.
    unsigned char* lastFit = self->bufferStart + self->bufferSize - 4;
    bool fits = self->writePos <= lastFit;
    if (fits) {
        *(unsigned int*)self->writePos = value;
        self->writePos += 4;
    }
    return fits;
}

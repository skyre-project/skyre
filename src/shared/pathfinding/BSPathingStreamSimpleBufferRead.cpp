// BSPathingStreamSimpleBufferRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStreamSimpleBufferRead.h
#include <stdint.h>
#include "types/BSPathingStreamSimpleBufferRead.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411eb7e0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eb7e0_cursor {
    unsigned int recordLength;                 // 00  src: GUESS (low)
    unsigned char chars[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411eb7e0_cursor) == 0x8, "Struct_1411eb7e0_cursor layout");
}

// Opaque_1411eb7e0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eb7e0_unusedA3;

// Opaque_1411eb7e0_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eb7e0_unusedA4;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned int DAT_1433509e0;
extern "C" char DAT_141abfea8[];
namespace {
struct StreamBuf {
    void* vftable;
    uint8_t* base;
    uint8_t* cur;
    uint32_t size;
};
}
namespace {
struct BufferStream {
    void* vftbl;
    char* base;
    uint32_t* cur;
    uint32_t size;
};
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
namespace {
struct TmpGuard {
    char* slot;
    ~TmpGuard() { BSFixedString_Release(&slot); }
};
}
extern "C" char DAT_1418d9768[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1411eb5f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eb5f0_out {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1411eb5f0_out) == 0x8, "Struct_1411eb5f0_out layout");
}
namespace {
struct BufferReader {
    void* vftable;
    const uint8_t* base;
    const uint8_t* cursor;
    uint32_t size;
};
}
namespace {
struct Stream {
    void* vtbl;
    uint8_t* base;
    uint8_t* cur;
    uint32_t size;
};
}
namespace {
struct BufferCursor {
    void* vtbl;
    uint8_t* base;
    uint32_t* cur;
    uint32_t size;
};
}

// sub_1411eb580  name: BSPathingStreamSimpleBufferRead::GetType  // src: FO4_PDB (BSPathingStreamSimpleBufferRead::GetType, vtable sim 0.87)
unsigned int BSPathingStreamSimpleBufferRead::GetType_1411eb580() {
    SKD_FN(1411eb580);
    unsigned int cached = BSPathingStreamSimpleBufferRead_GetClassType_icrc;  // src: GUESS (medium)
    if (cached == 0) {
        BSCRC32_GenerateCRC_e2240(&BSPathingStreamSimpleBufferRead_GetClassType_icrc, str_BSPathingStreamSimpleBufferRead, 0);
        return BSPathingStreamSimpleBufferRead_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1411eb5c0  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xa of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1411eb5c0: reads one byte from a stream buffer if within bounds
unsigned int BSPathingStreamSimpleBufferRead::DoRead(uint8_t* out /* src: GUESS (medium) */) {
    SKD_FN(1411eb5c0);
    BSPathingStreamSimpleBufferRead* stream /* src: GUESS (high) */ = this;
    uint8_t* cur = (uint8_t*)stream->pointer;
    bool ok = cur <= (uint8_t*)stream->buffer + stream->bufferSize - 1;  // src: GUESS (high)
    if (ok) {
        *out = *cur;
        ++*(uint8_t**)&stream->pointer;
    }
    return (unsigned int)(bool)(ok);
}

// sub_1411eb6e0  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// Reads a 32-bit value from a bounded buffer stream and advances the read cursor by 4 bytes.
unsigned int BSPathingStreamSimpleBufferRead::DoRead(uint32_t* out /* src: GUESS (medium) */) {
    SKD_FN(1411eb6e0);
    BSPathingStreamSimpleBufferRead* self /* src: GUESS (high) */ = this;
    uint32_t* cur = (uint32_t*)self->pointer;  // src: GUESS (medium)
    char* limit = (char*)self->buffer + (uintptr_t)self->bufferSize - 4;  // src: GUESS (medium)
    bool ok = (char*)cur <= limit;  // src: GUESS (high)
    if (ok) {
        *out = *cur;
        *(char**)&*(uint32_t**)&self->pointer += 4;
    }
    return (unsigned int)(bool)(ok);
}

// sub_1411eb7e0  name: BSPathingStreamSimpleBufferRead::DoRead  // src: FO4_PDB (order: between 1411eb580 and 1411eb8a0; position, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 153)
// sub_1411eb7e0: read u32-length-prefixed record from cursor at a1+0x10; parse into a2; advance cursor.
unsigned int BSPathingStreamSimpleBufferRead::DoRead(char* out /* src: GUESS (medium) */, Opaque_1411eb7e0_unusedA3* unusedA3 /* src: GUESS (low) */, Opaque_1411eb7e0_unusedA4* unusedA4 /* src: GUESS (low) */) {
    SKD_FN(1411eb7e0);
    uintptr_t bufferEnd = (uintptr_t)this->buffer + this->bufferSize;  // src: GUESS (medium) buffer start + size
    Struct_1411eb7e0_cursor* cursor = (Struct_1411eb7e0_cursor*)this->pointer;  // src: GUESS (high) read position
    if ((uintptr_t)cursor >= bufferEnd - 4)
        return (unsigned int)(bool)(false);
    unsigned int recordLen = cursor->recordLength;  // src: GUESS (high) u32 length prefix
    this->pointer = &cursor->chars;  // advance cursor past the length prefix
    u64 recordLenWide = recordLen;  // src: GUESS (medium) widened length
    uintptr_t remaining = bufferEnd - recordLen;  // src: GUESS (medium) bytes left after the record
    bool hasRoom = (uintptr_t)&cursor->chars < remaining;  // src: GUESS (medium) record fits in buffer
    if (hasRoom) {
        {
            TmpGuard g;
            char** strResult = (char**)BSFixedString_ctor_b0f90(&g.slot, (char*)&cursor->chars);  // src: GUESS (medium) BSFixedString ctor8 call
            BSFixedString_MoveAssign(out, strResult);
        }
        *(uintptr_t*)&this->pointer += recordLenWide;
    }
    return (unsigned int)(bool)(hasRoom);
}

// sub_141216be0  name: BSPathingStreamSimpleBufferRead::`scalar deleting destructor'  // src: FO4_PDB (BSPathingStreamSimpleBufferRead::`scalar deleting destructor', vtable sim 0.73)
// BSPathingStreamRead scalar deleting dtor: set vptr; if (flags & 1) free(this, 0x20); return this.
BSPathingStreamSimpleBufferRead* BSPathingStreamSimpleBufferRead::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141216be0);
    *(void**)this = BSPathingStreamRead_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1411eb5f0  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x9 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1411eb5f0: reads one byte from stream buffer if cursor <= base + size - 1
unsigned int BSPathingStreamSimpleBufferRead::DoRead_1411eb5f0(void* out__p) {
    SKD_FN(1411eb5f0);
    BufferReader* self = (BufferReader*)this;
    Struct_1411eb5f0_out* out = (Struct_1411eb5f0_out*)out__p;
    const uint8_t* cur = self->cursor;
    bool ok = cur <= self->base + self->size - 1;
    if (ok) {
        out->unk00 = *cur;
        ++self->cursor;
    }
    return (unsigned int)(bool)(ok);
}

namespace {
struct StreamView_1411eb650 {
    void* vftable;          // 00
    char* start;            // 08
    char* cursor;           // 10
    unsigned int capacity;  // 18
    bool HasRoom(unsigned long long bytes) const { return cursor <= start + capacity - bytes; }
};
}

// sub_1411eb650  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x7 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1411eb650: reads a 16-bit value from a memory stream if at least 2 bytes remain.
// body: MUDCRAB (leaves/RecordUpdates.cpp)
bool BSPathingStreamSimpleBufferRead::DoRead_1411eb650(uint16_t* out) {
    SKD_FN(1411eb650);
    StreamView_1411eb650* view = (StreamView_1411eb650*)this;
    const bool fits = view->HasRoom(sizeof(unsigned short));
    if (fits) {
        *out = *(unsigned short*)view->cursor;
        view->cursor += sizeof(unsigned short);
    }
    return fits;
}

// sub_1411eb6b0  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x5 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1411eb6b0: reads a 32-bit value from a cursor if at least 4 bytes remain in the buffer.
unsigned int BSPathingStreamSimpleBufferRead::DoRead_1411eb6b0(uint32_t* out) {
    SKD_FN(1411eb6b0);
    BufferCursor* self = (BufferCursor*)this;
    uint32_t* cur = self->cur;
    uint8_t* limit = self->base + (uintptr_t)self->size - 4;
    bool ok = (uint8_t*)cur <= limit;
    if (ok) {
        *out = *cur;
        self->cur = (uint32_t*)((uint8_t*)self->cur + 4);
    }
    return (unsigned int)(bool)(ok);
}

namespace {
struct StreamView_1411eb740 {
    void* vftable;          // 00
    char* start;            // 08
    char* cursor;           // 10
    unsigned int capacity;  // 18
    bool HasRoom(unsigned long long bytes) const { return cursor <= start + capacity - bytes; }
};
}

// sub_1411eb740  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// Reads an 8-byte value from a bounded buffer stream and advances the cursor.
// body: MUDCRAB (leaves/Owner11eb740.cpp)
bool BSPathingStreamSimpleBufferRead::DoRead_1411eb740(u64* dest /* src: GUESS (medium) */) {
    SKD_FN(1411eb740);
    StreamView_1411eb740* view = (StreamView_1411eb740*)this;
    const bool fits = view->HasRoom(sizeof(u64));
    if (fits) {
        *dest = *(u64*)view->cursor;
        view->cursor += sizeof(u64);
    }
    return fits;
}

// sub_1411eb7a0  name: BSPathingStreamSimpleBufferRead::DoReadNumericID  // src: FO4_PDB (?DoReadNumericID@BSPathingStreamSimpleBufferRead@@EEAA_NAEAI@Z, matching code)
// sub_1411eb7a0: reads a 32-bit id at the read position if it is still inside the buffer and moves on; false at the end.
// Virtual (slot 12 of BSPathingStreamSimpleBufferRead, vtable 141ac4320); runs when pathing data (paths, navmesh requests) is read back from a buffer stream.
bool BSPathingStreamSimpleBufferRead::DoReadNumericID_1411eb7a0(unsigned int* id) {
    SKD_FN(1411eb7a0);
    char* position = (char*)this->pointer;
    char* last = (char*)this->buffer + (unsigned long long)this->bufferSize - sizeof(*id);
    bool inside = position <= last;
    if (inside) {
        *id = *(unsigned int*)position;
        this->pointer = position + sizeof(*id);
    }
    return inside;
}

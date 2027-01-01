// BSMemStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMemStorage.h
#include "types/BSMemStorage.h"
#include <stdint.h>
#include "types/BSStorage.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ec17a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec17a0_this {
    unsigned char _pad_0[0x24];
    unsigned int position;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec17a0_this) == 0x28, "Struct_140ec17a0_this layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
namespace {
// Struct_140ec16c0_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec16c0_helper {
    unsigned char _pad_0[0x8];
    unsigned char buffer[0x8];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSStorageDefs::StreamBuffer::Buffer)
};
}
namespace {
// Struct_140ec16c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec16c0_this {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
};
}
extern "C" char vtbl_1417fa160[];
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);
namespace {
// Struct_140ec1730_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec1730_self {
    unsigned char _pad_0[0x24];
    unsigned int position;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec1730_self) == 0x28, "Struct_140ec1730_self layout");
}
// sub_141491d90: conditionally byte-swap a u64 and write it to a stream-like buffer (or vcall slot +0x28 fallback).
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);

// sub_1401e7700  name: BSMemStorage::`scalar deleting destructor'  // src: FO4_PDB (order: between 1401e6d00 and 1401e7780; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
BSMemStorage* BSMemStorage::DeletingDtor(unsigned int flag) {
    SKD_FN(1401e7700);
    ((BSMemStorage*)this)->Destruct();
    if ((flag & 1) != 0)
        ((void (*)(char*, unsigned int))&operator_delete_sized)((char*)this, 0x30u);
    return this;
}

// sub_140ec17a0  name: BSMemStorage::Read  // src: COMMONLIB (vtable slot 0x4: BSStorageDefs::ErrorCode Read(std::size_t a_numBytes, std::byte* a_bytes) const override)
// sub_140ec17a0 -- memory-buffer stream read: copy n bytes from the buffer (+0x28) at the current
// position (+0x24) into dst; fails (returns 1) if it would run past the size (+0x20).
uint32_t BSMemStorage::Read(unsigned n /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    SKD_FN(140ec17a0);
    unsigned pos = ((Struct_140ec17a0_this*)this)->position;  // src: GUESS (high) current read position
    if (pos + n > *(unsigned*)&this->file) return 1;
    crt_memcpy_s_0c240(dst, n, (char*)this->currentPos + pos, n);
    ((Struct_140ec17a0_this*)this)->position += n;
    return 0;
}

// sub_140ec1800  name: BSMemStorage::Write  // src: COMMONLIB (vtable slot 0x5: BSStorageDefs::ErrorCode Write(std::size_t a_numBytes, const std::byte* a_bytes) override)
// sub_140ec1800 -- memory-buffer stream Write(n, src): fails (1) if it would overflow the buffer
// capacity (+0x20); otherwise memcpy_s into buffer (+0x28) at cursor (+0x24) and advances it. 0 = ok.
unsigned BSMemStorage::Write(unsigned n /* src: GUESS (high) */, const void* src /* src: GUESS (high) */) {
    SKD_FN(140ec1800);
    // Reject writes that would run past the capacity at +0x20.
    if (((Struct_140ec17a0_this*)this)->position + n > *(unsigned*)&this->file) return 1;
    crt_memcpy_s_0c240((char*)this->currentPos + ((Struct_140ec17a0_this*)this)->position, n, src, n);
    ((Struct_140ec17a0_this*)this)->position += n;
    return 0;
}

// sub_140ec16c0  name: BSMemStorage::~BSMemStorage  // src: FO4_PDB (BSMemStorage::~BSMemStorage, grow rv6 G1)
void BSMemStorage::Destruct() {
    SKD_FN(140ec16c0);
    BSStorage* self = (BSStorage*)this;
    ((Struct_140ec16c0_this*)self)->unk20 = 0;
    ((Struct_140ec16c0_this*)self)->unk28 = 0;
    *(void**)self = vtbl_1417fa160;
    Struct_140ec16c0_helper* helper = (Struct_140ec16c0_helper*)self->streamBuffer;  // src: GUESS (medium) (owned 0x18-byte block at +0x10)
    if (helper) {
        MemoryManager_AutoScrapBuffer_dtor(&helper->buffer);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(helper, 0x18);
    }
}

// sub_140ec1730  name: BSMemStorage::Seek  // src: COMMONLIB (vtable slot 0x3: BSStorageDefs::ErrorCode Seek(std::size_t a_offset, BSStorageDefs::SeekMode a_seekMode) const override)
// sub_140ec1730 -- memory-buffer stream seek(offset, mode): mode 0 = from start, 1 = from
// current, 2 = from end (offset must be <= 0). Position (+0x24) stays within [0, size) where
// size is at +0x20. Returns 0 on success, 1 when out of range; unknown modes succeed
// without moving.
// body: MUDCRAB (bscore/Ownerec1730.cpp)
unsigned BSMemStorage::Seek(int off /* src: GUESS (high) */, int mode /* src: GUESS (high) */) {
    SKD_FN(140ec1730);
    unsigned* pos = &((Struct_140ec1730_self*)this)->position;  // src: GUESS (medium)
    unsigned* size = (unsigned*)&this->file;  // src: GUESS (medium)
    unsigned result = 0;
    switch (mode) {
    case 0:
        if (off < 0 || (unsigned)off >= *size)
            result = 1;
        else
            *pos = off;
        break;
    case 1:
        if (off < 0 && (unsigned)-off > *pos)
            result = 1;
        else if (off > 0 && *pos + (unsigned)off >= *size)
            result = 1;
        else
            *pos += off;
        break;
    case 2:
        if (off > 0 || (unsigned)-off >= *size)
            result = 1;
        else
            *pos = *size + off;
        break;
    default:
        break;
    }
    return result;
}

// sub_141491d90  name: BSStorage::Write<unsigned __int64>  // src: FO4_PDB (BSStorage::Write<unsigned __int64>, confidence: medium; stands at the same place in 1 paired function; 0 neighbours of the same source file paired; size 1.19; callees same 1, other 0)
int BSMemStorage::WriteU64(u64 value /* src: GUESS (medium) */) {
    SKD_FN(141491d90);
    unsigned long long data = value;  // src: GUESS (medium)
    // swapBytes is read as a byte flag, so the byte-width test is kept
    if (this->swapBytes)
        data = _byteswap_uint64(data);
    // unk18 is tested as a raw byte here, not as the uint64 member
    if (!((char*)this)[0x18] || !this->streamBuffer)
        return this->Write(8, &data);
    int result = BSStorage_PrepareStreamBuffer(this, 8);  // src: GUESS (medium)
    if (result == 0) {
        BSStorageDefs__StreamBuffer* buf = this->streamBuffer;  // src: GUESS (medium)
        *(unsigned long long*)buf->head = data;
        *(unsigned long long*)&buf->head += 8;
    }
    return result;
}

// BSResource__ArchiveStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveStream.h
#include <stddef.h>
#include "archive_stream_block_ref.h"
#include <intrin.h>
#include "types/BSResource__ArchiveStream.h"
#include "ref28_spin_guards.h"
#include "skd_ints.h"
#include "types/BSResource__CompressedArchiveStream.h"
#include "types/BSResource__StreamBase.h"
#include "types/BSResourceArchiveEntry.h"

namespace {
// Struct_140ec6a10_stream: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec6a10_stream {
    unsigned char _pad_0[0x64];
    signed char unk64;  // 64
};
}

namespace {
// Struct_140ec6ff0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec6ff0_block {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long nameHash;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec6ff0_block) == 0x10, "Struct_140ec6ff0_block layout");
}

// Opaque_140ec6cf0_blk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec6cf0_blk;
extern "C" char vtbl_141a43c88[];
extern "C" char vtbl_141a43b90[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100
namespace {
static __forceinline void AddRef(int* obj /* src: GUESS (high) */) {
    if (obj) _InterlockedIncrement((volatile long*)obj);
}
static __forceinline void Release(int* obj /* src: GUESS (high) */) {
    if (obj) {
        if (_InterlockedExchangeAdd((volatile long*)obj, -1) == 1) BSResource_ArchiveStream_dtor_ca520(obj, 1);
    }
}
}
extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
unsigned int BSBufferedStream_Read(void* strm, void* dst, unsigned long long off, unsigned long long len, unsigned long long* outRead) throw(...);
void BSFixedString_write(void* s, const char* v) throw(...);
}
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v /* src: GUESS (medium) new tag value */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" unsigned BSResource_ArchiveStream_ReadEmbeddedName(BSResource__ArchiveStream*, void*) throw(...);  // 140ec6a10
extern "C" unsigned sub_140ecc800(void* blk, void* dst, unsigned pos, unsigned long long n, unsigned* outRead);
extern "C" void BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" char BSFixedString_NotEqual(void*, void*);  // 140eb12c0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Opaque_140ec6be0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec6be0_out;
extern "C" BSResource__CompressedArchiveStream* BSResource_ArchiveStream_ctor_c6990(void*, void*);
extern "C" long long* BSTSmartPointer_BSResource_Stream_assign_ca460(void*, void*);
// 140eca460
namespace {
struct Clone {
    char d[0x30];  // src: GUESS (medium) (raw storage the size of ArchiveStream)
    static void* operator new(size_t n /* src: GUESS (medium) */) { return MMAlloc(n); }
    static void operator delete(void*) {}
    Clone(BSResource__ArchiveStream* src /* src: GUESS (medium) */) { BSResource_ArchiveStream_ctor_c6990(this, src); }
};
}
namespace {
// Struct_140ec6990_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec6990_src {
    unsigned char _pad_0[0x28];
    unsigned char name[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec6990_src) == 0x30, "Struct_140ec6990_src layout");
}
extern "C" void* BSFixedString_ctor_b1040(void*, void*);

// sub_140ec6700  name: BSResource::ArchiveStream::DestroyBody  // src: GUESS (confidence: medium) (body of the destructor; resets vtable, releases +0x28 member and ref-counted +0x18 block, caller is )
// sub_140ec6700 -- BSResource::ArchiveStream destructor body: release the name (+0x28) and the shared
// data-stream block (+0x18, ref-counted), then drop back to the StreamBase vtable (returned).
void* BSResource__ArchiveStream::DestroyBody() {
    SKD_FN(140ec6700);
    *(void**)this = vtbl_141a43c88;
    BSFixedString_Release(&this->name);
    void* sharedStream = this->source;  // src: GUESS (medium) (shared block at +0x18)
    if (sharedStream) {
        // Atomic decrement; the last reference frees the block.
        unsigned prevRefs = _InterlockedExchangeAdd((volatile long*)sharedStream, -1);  // src: GUESS (medium) (value returned by the decrement)
        if (prevRefs == 1) BSResource_ArchiveStream_dtor_ca520(sharedStream, prevRefs);
    }
    *(void**)this = vtbl_141a43b90;
    return vtbl_141a43b90;
}

// sub_140ec6830  name: BSTSmartPointer::CompareExchange  // src: GUESS (confidence: medium) (refcounted CAS on this+0x18)
// sub_140ec6830 -- BSTSmartPointer compare-exchange on the intrusive-refcounted pointer slot at
// this+0x18:  desired = this->slot (ref'd); old = CAS(this->slot, expected=this->slot, desired);
// then *out = old (ref'd, previous *out released) and, if *out ended up equal to the sampled
// expected value, the sampled expected value's temporary reference is dropped; finally the
// local `desired` reference is released.  Refcount at +0; release calls sub_140eca520(obj, 1)
// when the count reaches zero.
void BSResource__ArchiveStream::CompareExchange(int** out /* src: GUESS (medium) */) {
    SKD_FN(140ec6830);
    int* desired = (int*)this->source;  // src: GUESS (medium) (new strong ref to slot value)
    AddRef(desired);
    int* expected = (int*)this->source;  // src: GUESS (medium) (sampled slot value for CAS compare)
    int* old = (int*)_InterlockedCompareExchange64((volatile long long*)&this->source, (long long)desired, (long long)expected);  // src: GUESS (medium) (CAS result)
    int* prev = *out;  // src: GUESS (medium) (previous output reference)
    if (old != prev) {
        AddRef(old);
        *out = old;
        Release(prev);
    }
    if (*out == expected && expected != desired) {
        AddRef(desired);
        Release(expected);
    }
    Release(desired);
}

namespace {
// the archive file that the streams read from, as far as this function uses it: one reader at a time
struct ArchiveFile {
    struct Lock {
        volatile long* word;
        Lock(volatile long* a_word) : word(a_word) {
            while (_InterlockedCompareExchange(word, 1, 0)) Sleep(0);
            _mm_mfence();
        }
        ~Lock() {
            if (word) {
                *word = 0;
                _mm_mfence();
            }
        }
    };
    int unk00;
    volatile long lock;       // 04
    char unk08[0x20];
    char stream[0x3C];        // 28
    signed char enabled;      // 64
    __forceinline unsigned int Read(void* buffer, unsigned long long position, unsigned long long size, unsigned long long& count) {
        Lock guard(&lock);
        return BSBufferedStream_Read(stream, buffer, position, size, &count);
    }
};
struct ArchiveFileRef {
    ArchiveFile* file;
};
}

// sub_140ec6a10  name: BSResource::ArchiveStream::ReadEmbeddedName  // src: LE_MAP (?ReadEmbeddedName@ArchiveStream@BSResource@@IAE?AW4ErrorCode@2@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 5.8)
// sub_140ec6a10 - read a length-prefixed (u8) string from a locked stream and store it into this+0x28.
// body: MUDCRAB (unmapped/support/ArchiveStream_ec6a10.cpp)
unsigned int BSResource__ArchiveStream::ReadLengthPrefixedString(long long* stream /* src: GUESS (medium) */) throw(...) {
    SKD_FN(140ec6a10);
    const ArchiveFileRef& handle = *(const ArchiveFileRef*)stream;  // src: GUESS (medium) underlying stream pointer
    if (handle.file->enabled) {
        TagScope tag(8);  // src: GUESS (low) scoped TLS tag for the read
        unsigned char length = 0;  // src: GUESS (high) u8 length prefix
        unsigned long long count = 1;
        ArchiveFile* file = handle.file;
        unsigned int status = file->Read(&length, this->currentOffset, count, count);  // src: GUESS (low)
        if (!status) {
            this->currentOffset += (unsigned int)count;
            char text[260];  // src: GUESS (medium) destination for the string body
            count = length;
            status = handle.file->Read(text, this->currentOffset, count, count);
            const unsigned long long size = count;
            text[size] = 0;
            BSFixedString_write(&this->name, text);
            this->currentOffset += (unsigned int)size;
        }
        return status;
    }
    return 0;
}

// holds the counted name block while it is read
struct NameBlock_140ec6c60 {
    int* block;
    ~NameBlock_140ec6c60() {
        // release the block; free it when this was the last reference
        if (block != 0 && _InterlockedExchangeAdd((volatile long*)block, -1) == 1)
            BSResource_ArchiveStream_dtor_ca520(block, 1);
    }
};

// sub_140ec6c60  name: BSResource::ArchiveStream::DoOpen  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::StreamBase; 2 of 2 other sourced functions in this slot have the name)
// sub_140ec6c60 -- BSA reader: refresh the cached read range (+0x24 = +0x20 unless size wraps), then fetch a
// ref-counted block (sub_140ec6830) and run sub_140ec6a10 on it; the block is released afterwards.
// body: MUDCRAB (unmapped/support/FreeFunction_ec6c60.cpp)
unsigned BSResource__ArchiveStream::ReadName() throw(...) {
    SKD_FN(140ec6c60);
    const unsigned start = this->startOffset;
    if (start <= start + this->DoGetSize())
        this->currentOffset = start;
    NameBlock_140ec6c60 name = {0};
    BSTSmartPointer_CompareExchange_c6830(this, &name.block);
    return BSResource_ArchiveStream_ReadEmbeddedName(this, &name.block);
}

// sub_140ec6cf0  name: BSResource::ArchiveStream::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x6 of BSResource::Stream; 1 of 1 other sourced functions in this slot have the name)
// sub_140ec6cf0 -- ArchiveStream::Read(dst, n, &bytesRead): clamp n to the bytes left in the range
// ((start + Size() - cursor), Size via vtable slot 0x60), read from the shared data stream at the
// cursor (sub_140ecc800), advance the cursor by *bytesRead and return the read status.
unsigned BSResource__ArchiveStream::Read(void* dst /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */, unsigned* outRead /* src: GUESS (medium) */) {
    SKD_FN(140ec6cf0);
    // 0x20 / 0x24 are kept as raw offsets: they do not match the header's startOffset/currentOffset fields
    unsigned rangeStart = this->startOffset;  // src: GUESS (medium)
    unsigned size = this->DoGetSize();  // src: GUESS (medium)
    u64 bytesLeft = (unsigned)(rangeStart - this->currentOffset + size);  // src: GUESS (high)
    BlkRef blkRef;  // src: GUESS (medium)
    blkRef.p = 0;
    // BSTSmartPointer::CompareExchange: take a reference to the shared block
    BSTSmartPointer_CompareExchange_c6830(this, &blkRef.p);
    if (bytesLeft < n) n = bytesLeft;
    Opaque_140ec6cf0_blk* blk = (Opaque_140ec6cf0_blk*)blkRef.p;
    // BSResource::LockedForwardCall: read n bytes at the cursor
    unsigned status = sub_140ecc800(blk, dst, this->currentOffset, n, outRead);  // src: GUESS (medium)
    this->currentOffset += *outRead;
    return status;  // src: GUESS (low)
}

// sub_140ec6db0  name: BSResource::ArchiveStream::DoSeek  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of BSResource::Stream; 1 of 1 other sourced functions in this slot have the name)
// sub_140ec6db0 -- ArchiveStream::Seek(off, whence, &newPos): whence 0 = from range start (+0x20),
// 1 = from cursor (+0x24), 2 = from range end (start + Size()); other values keep the cursor. The
// target is clamped to [start, end], stored in the cursor (+0x24) and *newPos = cursor - start.
int BSResource__ArchiveStream::Seek(ptrdiff_t offset /* src: GUESS (high) */, int origin /* src: GUESS (high) */, long long* newPos /* src: GUESS (high) */) {
    SKD_FN(140ec6db0);
    BSResource__ArchiveStream* self = this;
    long long cursor = self->currentOffset;  // src: GUESS (high)
    long long rangeStart = self->startOffset;  // src: GUESS (high)
    // virtual slot 0x60 / 8 = 12, returns the range size
    unsigned size = self->DoGetSize();  // src: GUESS (medium)
    s64 rangeEnd = rangeStart + size;  // src: GUESS (high)
    if (origin == 0) {
        cursor = offset + self->startOffset;
    } else if (origin == 1) {
        cursor = offset + self->currentOffset;
    } else if (origin == 2) {
        cursor = rangeEnd + offset;
    }
    // clamp the target to the range
    if (cursor >= rangeStart) {
        if (cursor > rangeEnd) cursor = rangeEnd;
    } else {
        cursor = rangeStart;
    }
    self->currentOffset = cursor;
    *newPos = (unsigned)cursor - rangeStart;
    return 0;
}

// sub_140ec6e70  name: BSResource::ArchiveStream::DoGetName  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of BSResource::Stream; 2 of 2 other sourced functions in this slot have the name)
// sub_140ec6e70 -- hand the stream's name string (+0x28) to *out (sub_140eb11e0) and then clear the
// stream's own name slot (sub_140eb12c0(name, 0)).
char BSResource__ArchiveStream::TakeName(void* out /* src: GUESS (medium) */) {
    SKD_FN(140ec6e70);
    // +0x28 is past the named BSFixedString at 0x20, so the raw offset is kept.
    BSFixedString_assign_b11e0(out, &this->name);
    return BSFixedString_NotEqual(&this->name, 0);
}

// sub_140ec6ff0  name: BSResource::ArchiveStream::DoGetOffset  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::StreamBase; the LE vtables of the classes with this slot have it there)
// sub_140ec6ff0 -- BSA reader: fetch the ref-counted block via sub_140ec6830, release it, and return
// ((u64)block->+8 << 32) | this->+0x20 (the block is read after the release, as retail does).
unsigned long long BSResource__ArchiveStream::GetNameHash() {
    SKD_FN(140ec6ff0);
    unsigned nameLow = this->startOffset;  // src: GUESS (medium) low 32 bits of the name field at 0x20
    int* blockSlot = 0;  // src: GUESS (medium) out-param receiving the ref-counted block
    BSTSmartPointer_CompareExchange_c6830(this, &blockSlot);
    Struct_140ec6ff0_block* block = (Struct_140ec6ff0_block*)blockSlot;  // src: GUESS (medium) ref-counted block
    if (block != 0) {
        if (_InterlockedExchangeAdd((volatile long*)block, -1) == 1) BSResource_ArchiveStream_dtor_ca520(block, 1);
    }
    return (unsigned long long)block->nameHash << 32 | nameLow;
}

// sub_140ec70f0  name: BSResource::ArchiveStream::~ArchiveStream (body)  // src: GUESS (confidence: medium) (destructor body, vtable swaps, refcount release)
// sub_140ec70f0 -- BSResource::ArchiveStream destructor body (second copy; identical to sub_140ec6700):
// release the name (+0x28) and the shared data-stream block (+0x18, ref-counted), then drop back to the
// StreamBase vtable (returned).
void* BSResource__ArchiveStream::Destruct_140ec70f0() {
    SKD_FN(140ec70f0);
    *(void**)this = vtbl_141a43c88;
    BSFixedString_Release(&this->name);
    void* dataBlock = this->source;  // src: GUESS (medium) (shared ref-counted stream block at +0x18)
    if (dataBlock) {
        unsigned prevRefCount = _InterlockedExchangeAdd((volatile long*)dataBlock, -1);  // src: GUESS (high) (value returned by atomic decrement)
        if (prevRefCount == 1) BSResource_ArchiveStream_dtor_ca520(dataBlock, prevRefCount);
    }
    *(void**)this = vtbl_141a43b90;
    return vtbl_141a43b90;
}

// sub_140eca650  name: BSResource::ArchiveStream::~ArchiveStream  // src: GUESS (confidence: high) (scalar deleting dtor, per header comment)
// sub_140eca650 -- BSResource::ArchiveStream scalar deleting destructor: destroy member +0x28, release the
// ref-counted block at +0x18, fall back to the StreamBase vtable and free 0x30 bytes on bit0.
BSResource__ArchiveStream* BSResource__ArchiveStream::Destruct_140eca650(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140eca650);
    *((void**)this) = vtbl_141a43c88;
    BSFixedString_Release((void**)this + 5);  // src: GUESS (low)
    int* refBlock = (int*)this->source;  // src: GUESS (medium) ref-counted block at +0x18
    if (refBlock != 0) {
        if (_InterlockedExchangeAdd((volatile long*)refBlock, -1) == 1) BSResource_ArchiveStream_dtor_ca520(refBlock, 1);
    }
    *((void**)this) = vtbl_141a43b90;
    if ((flags & 1) != 0) operator_delete_sized(this, 0x30);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140ec6be0  name: BSResource::ArchiveStream::DoClone  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x5 of BSResource::Stream; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_140ec6be0 -- ArchiveStream::Clone: allocate a 0x30-byte ArchiveStream from the MemoryManager,
// copy-construct it from `src` (sub_140ec6990) and publish it into the smart-pointer slot *out.
void BSResource__ArchiveStream::DoClone_140ec6be0(void* out__p) {
    SKD_FN(140ec6be0);
    Opaque_140ec6be0_out* out /* src: GUESS (medium) */ = (Opaque_140ec6be0_out*)out__p;
    Clone* clone = new Clone(this);  // src: GUESS (high)
    BSTSmartPointer_BSResource_Stream_assign_ca460(out, clone);
}

// sub_140ec6990  name: BSResource::ArchiveStream::ArchiveStream  // src: GUESS (confidence: high) (copy constructor installing vtable, add-ref on shared stream, copies start offset and name)
// sub_140ec6990 -- BSResource::ArchiveStream copy constructor: copy total size and the low flag bit,
// install the ArchiveStream vtable, share (add-ref) the data stream at +0x18, copy the start offset
// into both +0x20 and the cursor +0x24 (cursor is reset to the start of the source range), copy the name.
BSResource__CompressedArchiveStream* BSResource__ArchiveStream::ArchiveStream_140ec6990(BSResourceArchiveEntry* src) {
    SKD_FN(140ec6990);
    BSResource__CompressedArchiveStream* self = (BSResource__CompressedArchiveStream*)this;
    Guard g;
    *(void**)self = vtbl_141a43b90;
    *(unsigned long long*)&self->totalSize = src->archiveSize;
    self->flags = src->flags & 1;
    *(void**)self = vtbl_141a43c88;
    self->source = src->archiveHandle;
    AddRef(src->archiveHandle);
    self->startOffset = src->dataOffset;
    self->currentOffset = src->dataOffset;
    BSFixedString_ctor_b1040(&self->name, ((Struct_140ec6990_src*)src)->name);
    return self;
}

// BSResource__CompressedArchiveStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CompressedArchiveStream.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResource__CompressedArchiveStream.cpp.
#include "types/BSResource__Location.h"
#include "types/BSResource__CompressedArchiveStream.h"
#include "field_mem_alloc_free_plain.h"
#include <intrin.h>
#include <new>
#include "skd_ints.h"
struct BSResource__CompressedArchiveStream;

namespace {
// Struct_140ec7940_shared: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec7940_shared {
    unsigned char _pad_0[0x18];
    char* location;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char bufferedStream[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec7940_shared) == 0x30, "Struct_140ec7940_shared layout");
}
extern "C" BSResource__CompressedArchiveStream* BSResource_ArchiveStream_ctor_c6990(void* self /* src: GUESS (high) */, void* src /* src: GUESS (high) */);  // 140ec6990
extern "C" long long* BSTSmartPointer_BSResource_Stream_assign_ca460(void* out /* src: GUESS (high) */, void* stream /* src: GUESS (high) */);  // 140eca460
extern "C" char vtbl_141a43cf8[];
extern "C" void operator_delete_sized(void* p /* src: GUESS (high) */, unsigned long long bytes /* src: GUESS (high) */);  // 1415a743c
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) saved allocation tag
    TagScope(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct CStream {
    char raw[0x40];  // src: GUESS (medium) flattened object storage
    static void* operator new(size_t n /* src: GUESS (high) */) { return MMAlloc(n); }
    static void operator delete(void* p /* src: GUESS (high) */, size_t n /* src: GUESS (high) */) { operator_delete_sized(p, n); }
    CStream(char* src /* src: GUESS (medium) source archive stream bytes */) {
        BSResource_ArchiveStream_ctor_c6990(this, src);
        *(void**)(raw + 0x30) = 0;
        *(void**)raw = vtbl_141a43cf8;
        unsigned add = *(unsigned*)(src + 0x10) & 0xff0u;  // src: GUESS (medium) flags bits to OR in
        unsigned cur;  // src: GUESS (medium) snapshot for the CAS loop
        do {
            cur = *(volatile unsigned*)(raw + 0x10);
        } while (_InterlockedCompareExchange((volatile long*)(raw + 0x10), cur | add, cur) != (long)cur);
    }
};
}
extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
void BSTSmartPointer_CompareExchange_c6830(void* self, void* out);
unsigned int BSResource_ArchiveStream_ReadEmbeddedName(void* self, void* out);
extern "C" int BSBufferedStream_Read(void* strm, void* dst, void* off, unsigned long long, void* outRead);  // 140ecc610
unsigned int Return8_db740(void* self, unsigned a, unsigned b);
unsigned int BSResource_CompressedArchiveStream_StandardCreateContext(void* self, unsigned a, long long b);
void BSResource_ArchiveStream_dtor_ca520(void* p, int flag);
}
namespace {
struct StreamRef {
    char* p;
    ~StreamRef() {
        char* r = p;
        if (r && _InterlockedExchangeAdd((volatile long*)r, -1) == 1) BSResource_ArchiveStream_dtor_ca520(p, 1);
    }
};
}

// sub_140ec7840  name: BSResource::CompressedArchiveStream::DoClone  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x5 of BSResource::Stream; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_140ec7840 -- clone a BSResource archive stream as a CompressedArchiveStream: under allocation-tag
// scope 9 a 0x40-byte stream is built from the MemoryManager (base ctor sub_140ec6990 from `src`,
// CompressedArchiveStream vtable, LZ4 state +0x30 cleared, atomic OR of src->flags & 0xFF0) and published
// into the smart-pointer slot `out` via sub_140eca460. A failed allocation publishes null.
void BSResource__CompressedArchiveStream::DoClone_c7840(void* out /* src: GUESS (medium) */) {
    SKD_FN(140ec7840);
    TagScope tag(9);  // this: GUESS (medium) allocation-tag scope for the stream build
    CStream* s = new CStream((char*)this);  // this: GUESS (medium) newly built clone
    BSTSmartPointer_BSResource_Stream_assign_ca460(out, s);
}

// sub_140ec7940  name: BSResource::CompressedArchiveStream::DoOpen  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::StreamBase; 2 of 2 other sourced functions in this slot have the name)
// sub_140ec7940 - read a block header (u32 size) from the locked archive stream and set up the block buffer.
unsigned int BSResource__CompressedArchiveStream::ReadBlockHeader() {
    SKD_FN(140ec7940);
    StreamRef streamRef;  // src: GUESS (medium) holds the locked shared stream
    streamRef.p = 0;
    BSTSmartPointer_CompareExchange_c6830(this, &streamRef);
    unsigned int blockStart = this->startOffset;  // src: GUESS (medium)
    if (blockStart <= blockStart + (unsigned int)this->DoGetSize())
        this->currentOffset = blockStart;
    unsigned int status = BSResource_ArchiveStream_ReadEmbeddedName(this, &streamRef);  // src: GUESS (medium)
    if (!status) {
        unsigned int blockSize = 0;  // src: GUESS (medium)
        s64 readLen = 4;  // src: GUESS (medium)
        this->totalRead = 0;
        s64 readOffset = this->currentOffset;  // src: GUESS (medium)
        volatile long* volatile lock = (volatile long*)(streamRef.p + 4);  // src: GUESS (medium)
        while (_InterlockedCompareExchange(lock, 1, 0)) Sleep(0);
        _mm_mfence();
        long long offset = readOffset;  // src: GUESS (low)
        Struct_140ec7940_shared* shared = (Struct_140ec7940_shared*)streamRef.p;  // src: GUESS (medium)
        status = BSBufferedStream_Read(&shared->bufferedStream, &blockSize, (void*)offset, 4, &readLen);  // src: GUESS (low)
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
        if (!status) {
            int prevSize = this->totalSize;  // src: GUESS (low)
            long long pos = blockSize;  // src: GUESS (medium)
            *(long long*)&this->totalSize = blockSize;
            unsigned int nextPos = (unsigned int)readLen + this->currentOffset;  // src: GUESS (medium)
            unsigned int end = this->startOffset;  // src: GUESS (medium)
            if (nextPos >= end && nextPos <= end + (unsigned int)this->DoGetSize())
                this->currentOffset = nextPos;
            unsigned int remaining = this->startOffset - this->currentOffset + prevSize;  // src: GUESS (medium)
            if (*(unsigned char*)&this->flags & 0x20) {
                char* obj = shared->location;
                unsigned int value = ((BSResource__Location*)obj)->DoQBufferHint();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                status = Return8_db740(this, remaining, value);  // src: GUESS (low)
            } else {
                status = BSResource_CompressedArchiveStream_StandardCreateContext(this, remaining, pos);  // src: GUESS (low)
            }
        }
    }
    return status;  // src: GUESS (low)
}

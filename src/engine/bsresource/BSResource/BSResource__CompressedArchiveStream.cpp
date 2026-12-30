// BSResource__CompressedArchiveStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__CompressedArchiveStream.h
#include "types/BSResource__Stream.h"
#include "types/MemoryManager.h"
#include "types/Struct_1415adc80.h"
#include <stddef.h>
#include "types/Lz4DecompressState.h"
#include "archive_stream_block_ref.h"
#include "types/BSResource__CompressedArchiveStream.h"
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "skd_ints.h"

namespace {
// Struct_BSResource__CompressedArchiveStream_source: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSResource__CompressedArchiveStream_source {
    unsigned char _pad_0[0x64];
    signed char unk64;                  // 64
};
}

namespace {
// Struct_140ec7160_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec7160_src {
    unsigned char _pad_0[0x10];
    unsigned int flags;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec7160_src) == 0x14, "Struct_140ec7160_src layout");
}

namespace {
// Struct_140ec7380_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec7380_p {
    unsigned char _pad_0[0x58];
    unsigned int flags;                 // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec7380_p) == 0x5C, "Struct_140ec7380_p layout");
}

namespace {
// Struct_140ec7380_wc_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ec7380_wc::unk00; class not known)
struct Struct_140ec7380_wc_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10
};
static_assert(sizeof(Struct_140ec7380_wc_unk00) == 0x11, "Struct_140ec7380_wc_unk00 layout");
}

namespace {
// Struct_140ec7380_wc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec7380_wc {
    Struct_140ec7380_wc_unk00* stream;   // 00  src: GUESS (medium)
    unsigned long long windowStart;           // 08  src: GUESS (medium)
    unsigned long long windowEnd;           // 10  src: GUESS (medium)
    unsigned long long filePosition;           // 18  src: GUESS (medium)
    unsigned int capacity;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned long long buffer;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec7380_wc) == 0x30, "Struct_140ec7380_wc layout");
}
extern "C" char vtbl_141a43c88[];
extern "C" char vtbl_141a43cf8[];
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSResource_ArchiveStream_ctor_c6990(void* self, void* src);  // 140ec6990
extern "C" unsigned BSResource_MappedWindow_Lookup(void* win, void* outPtr, void* ioSize, unsigned long long pos);  // 140ecbf70
extern "C" long long LZ4F_decompress(void* ctx, void* dst, void* pDstCap, void* src, void* pSrcLen, const void* opts);  // 1415ae000
extern "C" unsigned long long LZ4F_isError(unsigned long long code);  // 1415aebb0
extern "C" const char* LZ4F_getErrorName(long long res);  // 1415aeae0
extern "C" int      crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" void*    BSString_Format_c9390(void* str, const char* fmt, ...);  // 1401c9390
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
namespace {
struct HandleRef {
    char* p;
    ~HandleRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1)
            BSResource_ArchiveStream_dtor_ca520(p, 1);
    }
};
struct LogBuf {
    char buf[0x108];
    long long x;
    int y;
};
}
extern "C" unsigned Return8_db750(void* self, char* dst, size_t n, size_t* got);  // 140edb750
extern "C" void EmptyFunction_db760();  // 140edb760
extern "C" void sub_1415aea90(long long);
extern "C" void BSResource_ReadBuffer_Deallocate(void*);  // 140edba70
struct MemoryManager;
extern "C" void* MemoryManager_func_0b9b0();  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_Deallocate(void*, void*);  // 140cdfc60
extern "C" void BSFixedString_write(void*, const char*);  // 140eb1120
#define CAS_UPDATE(p, EXPR) do { unsigned o_; do { o_ = *(volatile unsigned*)(p); } while ((unsigned)_InterlockedCompareExchange((volatile long*)(p), (long)(EXPR), (long)o_) != o_); } while (0)
extern "C" char vtbl_141a43b90[];
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_140ec7140_lz4State: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec7140_lz4State {
    unsigned char _pad_0[0x8];
    unsigned int endOffset;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec7140_lz4State) == 0xC, "Struct_140ec7140_lz4State layout");
}

// sub_140ec7050  name: BSResource::CompressedArchiveStream::CompressedArchiveStream  // src: GUESS (confidence: high) (constructor sets vtables, copies ArchiveStream fields, zeroes LZ4 state pointer)
// sub_140ec7050 -- BSResource::CompressedArchiveStream constructor(self, &sharedBlock, startOff, size,
// compressionFlag, &name): ArchiveStream layout (size at +8, shared data stream add-ref'd at +0x18,
// start/cursor at +0x20/+0x24, name at +0x28), then the CompressedArchiveStream vtable, LZ4 state
// pointer +0x30 = 0 and the state word (+0x10) atomically OR'd with (flag + 1) << 4.
BSResource__CompressedArchiveStream* BSResource__CompressedArchiveStream::CompressedArchiveStream(void** blk /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, void* name /* src: GUESS (medium) */) {
    SKD_FN(140ec7050);
    BSResource__CompressedArchiveStream* self = this;
  Guard g;
  *(u64*)&self->totalSize = size;  // src: GUESS (confidence: medium) (read off the code: member u64)
  this->flags = 0;
  *(void**)self = vtbl_141a43c88;
  this->source = *blk;
  AddRef(*blk);
  this->startOffset = start;
  this->currentOffset = start;
  BSFixedString_ctor_b1040(&self->name, name);
  *(void**)self = vtbl_141a43cf8;
  this->data = nullptr;
  unsigned add = ((unsigned)flag + 1) << 4;  // src: GUESS (medium) -- state bits derived from flag
  unsigned cur;  // src: GUESS (high) -- CAS loop snapshot of the state word
  do {
    cur = *(volatile unsigned*)&this->flags;
  } while (_InterlockedCompareExchange((volatile long*)&self->flags, cur | add, cur) != (long)cur);
  return self;
}

// sub_140ec7160  name: BSResource::CompressedArchiveStream::CompressedArchiveStream  // src: LE_MAP (??0CompressedArchiveStream@BSResource@@IAE@ABV01@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 4.5 above the next one)
// sub_140ec7160 -- BSResource::CompressedArchiveStream copy-style constructor: construct the archive
// stream base from `src`, install the CompressedArchiveStream vtable, clear the LZ4 state pointer (+0x30)
// and atomically OR the source's mode bits (flags & 0xFF0) into this stream's flag word (+0x10).
BSResource__CompressedArchiveStream* BSResource__CompressedArchiveStream::CompressedArchiveStream_140ec7160(char* src /* src: GUESS (medium) source archive stream */) {
    SKD_FN(140ec7160);
    BSResource_ArchiveStream_ctor_c6990(this, src);
    this->data = 0;
    *(void**)this = vtbl_141a43cf8;
    unsigned add = ((Struct_140ec7160_src*)src)->flags & 0xff0u; // src: GUESS (medium) source mode bits
    unsigned cur; // src: GUESS (medium) snapshot of flag word for CAS retry
    do {
        cur = *(volatile unsigned*)&this->flags;
    } while (_InterlockedCompareExchange((volatile long*)&this->flags, cur | add, cur) != (long)cur);
    return this;
}

// sub_140ec7380  name: BSResource::CompressedArchiveStream::Read  // src: GUESS (confidence: medium) (copies up to n decompressed bytes into dst via LZ4 block decode, refills from the archive window, re)
// sub_140ec7380 -- BSResource::CompressedArchiveStream read: copy up to `n` decompressed bytes into `dst`
// (dst may be null to skip) and report the count in *got; returns 0 or an error code.
//
// Layout used (stream `self`): +8 remaining total, +0x20 start offset, +0x24 current compressed-stream position
// within the archive, +0x28 archive name, +0x30 LZ4 state, +0x38 bytes consumed so far.
// LZ4 state: [0] codec context, +8 compressed end (archive offset), +0xC read cursor / +0x10 valid bytes of the
// decoded block buffer, +0x14 its capacity, +0x18 the decoded block buffer.
//
// 1) Serve whatever is left in the decoded block buffer.  2) Then, under the shared handle's spin lock, pull
// compressed bytes through the window cache (sub_140ecbf70), decode block by block (sub_1415ae000 with an
// in/out source length and an in/out block capacity), copy the decoded bytes out and refill the compressed
// window from the backing file when it runs dry.  A decoder failure logs a "Decompression error" line and
// returns 3.  Finally the stream position is committed if it lies inside the stream extent.
// Note: when the first window lookup fails (or yields nothing) the shared lock is left held, as in retail.
unsigned BSResource__CompressedArchiveStream::Read(char* dst, size_t n, unsigned long long* got) {
    SKD_FN(140ec7380);
    HandleRef ref;
    Lz4DecompressState* st;
    char* blk;
    Struct_1415adc80* codec;
    Struct_140ec7380_wc* wc;
    volatile long* lockp;
    unsigned long long pos, endPos, left, copied, avail;
    unsigned long long span, src, take, remain, cur, win;
    unsigned long long dcap, slen, fetched;
    long long res;
    unsigned err, rc, winSize, total;
    bool ok;

    err = 0;
    copied = 0;
    st = (Lz4DecompressState*)this->data;
    blk = (char*)st->buffer;
    pos = this->currentOffset;
    endPos = (unsigned int)st->endOffset;
    left = (unsigned)(this->totalSize - this->totalRead);
    if (n < left)
        left = n;
    ref.p = 0;
    BSTSmartPointer_CompareExchange_c6830(this, &ref);

    avail = left;
    if ((unsigned)(st->decodedSize - st->bufferOffset) < left)
        avail = (unsigned)(st->decodedSize - st->bufferOffset);
    if (avail) {
        if (dst) {
            crt_memcpy_s_0c240(dst, left, blk + st->bufferOffset, avail);
            dst += avail;
        }
        st->bufferOffset += (unsigned)avail;
        copied = avail;
        left -= avail;
    }

    if (!left || pos >= endPos) {
        win = pos;
        goto commit;
    }

    codec = (Struct_1415adc80*)st->decompressionContext;
    cur = 0;
    remain = endPos - pos;
    winSize = remain;
    lockp = (volatile long*)(ref.p + 4);
    while (_InterlockedCompareExchange(lockp, 1, 0))
        Sleep(0);
    _mm_mfence();
    wc = (Struct_140ec7380_wc*)(ref.p + 0x28);
    rc = BSResource_MappedWindow_Lookup(wc, &cur, &winSize, pos);
    err = rc;
    span = remain;
    if (winSize < remain)
        span = winSize;
    if (!span || rc) {
        // lock intentionally left held on this path (retail behaviour)
        win = pos;
        goto commit;
    }

    *(unsigned long long*)&st->bufferOffset = 0;
    src = cur;
    do {
        slen = span;
        dcap = st->bufferCapacity;
        res = LZ4F_decompress(codec, blk, &dcap, (void*)src, &slen, nullptr);
        ok = LZ4F_isError(res) == 0;
        if (!ok)
            continue;
        pos += slen;
        remain = endPos - pos;
        st->decodedSize = dcap;
        take = left;
        if ((unsigned)dcap < (unsigned)left)
            take = (unsigned)dcap;
        take = (unsigned)take;
        if (take) {
            if (dst) {
                crt_memcpy_s_0c240(dst, left, blk, take);
                dst += take;
            }
            st->bufferOffset += (unsigned)take;
            copied += take;
            left -= take;
        }
        if (!left)
            break;
        *(unsigned long long*)&st->bufferOffset = 0;
        if (slen >= span) {
            unsigned cap = wc->capacity;
            unsigned want = (unsigned)(remain + 0xfff) & 0xfffff000u;
            fetched = 0;
            if (want && want < cap)
                cap = want;
            src = wc->buffer;
            if (wc->stream->unk10 & 1) {
                rc = 8;
                err = 8;
            } else {
                typedef unsigned (*ReadFn)(void*, unsigned long long, unsigned, unsigned long long*);
                rc = ((unsigned int (*)(void *, unsigned long long, unsigned int, unsigned long long *))(*(const BSResource__Stream_vtbl**)wc->stream)->DoRead)(wc->stream, wc->buffer, cap, &fetched);  // class: GUESS (confidence: medium) (read, not recorded)
                err = rc;
                src = wc->buffer;
                if (fetched) {
                    unsigned long long base = wc->filePosition;
                    wc->windowStart = base;
                    wc->filePosition = base + fetched;
                    wc->windowEnd = base + fetched;
                }
            }
            span = remain;
            if ((unsigned)fetched < remain)
                span = (unsigned)fetched;
            if (rc)
                break;
        } else {
            src += slen;
            span -= slen;
        }
    } while (ok && res && remain);

    ((Struct_140ec7380_p*)ref.p)->flags &= ~1u;
    *lockp = 0;
    _mm_mfence();

    if ((unsigned)LZ4F_isError(res)) {
        LogBuf lb;
        lb.x = 0;
        lb.y = 0;
        BSString_Format_c9390(&lb,
            "Decompression error: %s. Archive Name: %s. posInArchive : %u. Compressed end: %llu. TotalRead: %llu. eresult:  %u."
            " RemainingCompbytes: %llu. DecompressedBufferSize: %u. RequestedBytes: %u. \n",
            LZ4F_getErrorName(res), (const char*)(*(void**)&this->name), this->currentOffset, endPos,
            copied, err, remain, st->bufferCapacity, n);
        win = endPos;
        err = 3;
    } else {
        win = pos;
    }

commit:
    total = this->startOffset;
    {
        typedef unsigned (*SizeFn)(void*);
        if (win >= total && win <= (unsigned)(total + this->DoGetSize()))
            this->currentOffset = win;
    }
    this->totalRead += (unsigned)copied;
    *got = copied;
    return err;
}

// sub_140ec7b20  name: BSResource::CompressedArchiveStream::DoSeek  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of BSResource::Stream; 1 of 1 other sourced functions in this slot have the name)
// sub_140ec7b20 -- stream Seek(offset, mode, *outPos): only forward relative seeks (mode 1, offset >= 0)
// are supported; they are implemented by discarding `offset` bytes through the read path (dst == null).
// Reports the new consumed position (+0x38) in *outPos; unsupported requests return 8.
unsigned BSResource__CompressedArchiveStream::Seek(ptrdiff_t off /* src: GUESS (high) */, int mode /* src: GUESS (high) */, unsigned long long* outPos /* src: GUESS (medium) */) {
    SKD_FN(140ec7b20);
    if (mode != 1 || off < 0)
        return 8;
    size_t got = 0;  // src: GUESS (medium)
    unsigned r;  // src: GUESS (medium)
    // flag 0x10 at +0x10 selects the read path (not in the header layout)
    if (*(unsigned char*)&this->flags & 0x10)
        r = this->Read(0, off, &got);
    else
        r = Return8_db750(this, 0, off, &got);
    // consumed position at +0x38 (falls in _pad_38 of the header)
    *outPos = this->totalRead;
    return r;
}

// sub_140ec7ba0  name: BSResource::CompressedArchiveStream::DoClose  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSResource::StreamBase; 2 of 2 other sourced functions in this slot have the name)
// sub_140ec7ba0 -- BSA reader node reset: free the backing block (when the "borrowed" flag 0x20 is clear) through
// the owning allocator path (flag 0x40 = aligned/pool block, bit7 = large), clear the size/state bits of the
// flags word at +0x10 with CAS loops and set the "released" bit, notify the parent (+0x18) if it tracks nodes.
void BSResource__CompressedArchiveStream::Reset() {
    SKD_FN(140ec7ba0);
  if ((*(unsigned char*)&this->flags & 0x20) != 0) {
    EmptyFunction_db760();
    CAS_UPDATE((char*)&this->flags, o_ & 0xfffff00f);
    CAS_UPDATE((char*)&this->flags, o_ | 0x20);
  } else {
    Lz4DecompressState* entry = (Lz4DecompressState*)this->data;  // src: GUESS (low)
    if (entry != 0) {
      *(unsigned long long*)&this->totalSize = (unsigned long long)(unsigned)(entry->endOffset - (int)this->startOffset);
      sub_1415aea90((long long)entry->decompressionContext);
      unsigned flags = this->flags;  // src: GUESS (medium)
      void* ownedBlock = this->data;  // src: GUESS (medium)
      if ((flags & 0x40) == 0) {
        void* allocator = MemoryManager_func_0b9b0();  // src: GUESS (medium)
        if ((char)flags < 0) {
          allocator = MemoryManager_GetThreadScrapHeap_dd7e0((MemoryManager*)allocator, 0);
          ScrapHeap_Deallocate(allocator, ownedBlock);
        } else {
          ((MemoryManager*)allocator)->Deallocate(ownedBlock, 1);
        }
      } else {
        BSResource_ReadBuffer_Deallocate(ownedBlock);
      }
    }
    this->data = nullptr;
    CAS_UPDATE((char*)&this->flags, o_ & 0xfffff00f);
    CAS_UPDATE((char*)&this->flags, o_ | 0x10);
  }
  if (((Struct_BSResource__CompressedArchiveStream_source*)this->source)->unk64 != 0) BSFixedString_write(&this->name, 0);
  this->data = nullptr;
}

// sub_140eca7c0  name: BSResource::CompressedArchiveStream::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::StreamBase; 3 of 3 other sourced functions in this slot have the name)
// sub_140eca7c0 -- BSResource::ArchiveStream (0x40-byte variant) scalar deleting destructor: destroy member +0x28, release the
// ref-counted block at +0x18, fall back to the StreamBase vtable and free 0x40 bytes on bit0.
BSResource__CompressedArchiveStream* BSResource__CompressedArchiveStream::Destruct_140eca7c0(unsigned flags) {
    SKD_FN(140eca7c0);
  *((void**)this) = vtbl_141a43c88;
  BSFixedString_Release((void**)this + 5);  // src: GUESS (low)
  int* refBlock = (int*)this->source;  // src: GUESS (medium) ref-counted block at +0x18
  if (refBlock != 0) {
    if (_InterlockedExchangeAdd((volatile long*)refBlock, -1) == 1) BSResource_ArchiveStream_dtor_ca520(refBlock, 1);
  }
  *((void**)this) = vtbl_141a43b90;
  if ((flags & 1) != 0) operator_delete_sized(this, 0x40);  // src: GUESS (low)
  return this;  // src: GUESS (low)
}

// sub_140ec7140  name: BSResource__CompressedArchiveStream::GetRemainingSize  // src: GUESS (confidence: medium) (returns total size or LZ4 end minus stream start offset; remaining-bytes computation)
// sub_140ec7140 -- CompressedArchiveStream: bytes of the stream not yet consumed from the start offset.
// With an LZ4 state attached (+0x30) the extent is state->end (+8) minus the stream start (+0x20);
// otherwise the plain total size at +8.
unsigned BSResource__CompressedArchiveStream::GetRemainingSize() {
    SKD_FN(140ec7140);
    Struct_140ec7140_lz4State* lz4State = (Struct_140ec7140_lz4State*)*(char**)&this->data;  // src: GUESS (medium)
    if (!lz4State)
        return this->totalSize;
    return lz4State->endOffset - this->startOffset;
}

// sub_140ec7af0  name: BSResource::CompressedArchiveStream::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x6 of BSResource::Stream; 1 of 1 other sourced functions in this slot have the name)
// sub_140ec7af0 -- stream Read(dst, count, *outRead): zero outRead; nothing to do for count==0;
// compressed streams (flag 0x10) go to the LZ4 reader, others to the plain archive reader.
unsigned BSResource__CompressedArchiveStream::DoRead_140ec7af0(char* dst, size_t n, u64* outRead /* src: GUESS (medium) */) {
    SKD_FN(140ec7af0);
    *outRead = 0;
    if (n) {
        if (*(unsigned char*)&this->flags & 0x10)
            return this->Read(dst, n, outRead);
        return ((unsigned int (*)(void* self, int dst, long long n, void* got))Return8_db750)(this, (int)dst, n, outRead);
    }
    return 0;
}

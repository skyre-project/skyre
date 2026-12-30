// BSResource___A0x5f811faa__LooseFileStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0x5f811faa__LooseFileStream.h
#include "types/BSResource__StreamBase.h"
#include "types/BSResource__Location.h"
#include <stddef.h>
#include "types/BSResource___A0x5f811faa__LooseFileStream.h"
#include "types/BSResource__Stream.h"
#include "mem_alloc_tag_sized_delete.h"
#include <string.h>
#include "types/Struct_140ed66d0.h"
#include "skd_ints.h"

namespace {
// Struct_140ed5d20_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ed5d20_this {
    char* directoryName;                        // 00  src: GUESS (medium)
    char* fileName;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];        // 10
};
}

namespace {
// Struct_140ed6010_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ed6010_a0 {
    unsigned char _pad_0[0x28];
    void* blockCache;  // 28  src: GUESS (medium)
};
}

namespace {
}

namespace {
// Struct_140ed5e60_hdr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed5e60_hdr {
    unsigned char _pad_0[0x40];
    unsigned char inlineBuffer[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed5e60_hdr) == 0x48, "Struct_140ed5e60_hdr layout");
}

namespace {
// Struct_140ed5e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed5e60_self {
    unsigned char _pad_0[0x8];
    unsigned long long fileSize;           // 08  src: GUESS (low)
    unsigned char flags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0xF];
    unsigned long long unk20;           // 20
    void* hdr;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140ed5e60_self) == 0x30, "Struct_140ed5e60_self layout");
}

namespace {
// Struct_140ed6180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed6180_self {
    unsigned char _pad_0[0x8];
    unsigned int fileSize;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x14];
    unsigned char position[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long buffer;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed6180_self) == 0x30, "Struct_140ed6180_self layout");
}

namespace {
// Struct_140ed5e60_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed5e60_handle {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ed5e60_handle) == 0x8, "Struct_140ed5e60_handle layout");
}

extern "C" void* vtbl_141a453f8[];
extern "C" void* vtbl_141a45408[];
extern "C" void* vtbl_141a43b90[];
extern "C" void LooseFileStreamBase_dtor_d5900(void* self);  // 140ed5900
extern "C" void LooseFileStreamBase_dtor_d5610(void* self) throw(...);  // 140ed5610
extern "C" void* vtbl_141a45298[];
extern "C" void BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSSystemFile_ctor_c0190(void* p);  // 140ec0190
extern "C" long long* BSTSmartPointer_BSResource_Stream_assign_ca460(void* out, void* secondary);  // 140eca460
namespace {
struct StrH {
    void* h;
    __forceinline StrH(void* src) { BSFixedString_ctor_b1040(this, src); }
    __forceinline ~StrH() { BSFixedString_Release(this); }
};
struct Sub20 {
    char d[0x10];
    __forceinline Sub20() { BSSystemFile_ctor_c0190(this); }
};
struct BaseV {
    void* vp;
    __forceinline BaseV() { vp = vtbl_141a45298; }
};
struct Stream : BaseV {
    StrH s1, s2, s3;
    Sub20 s20;
    void* vp30;
    void* f38;
    unsigned f40;
    unsigned pad44;
    void* f48;
    void* f50;
    void* f58;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Stream(char* src /* src: GUESS (medium) */) : s1(src - 0x28), s2(src - 0x20), s3(src - 0x18) {
        volatile void** v30 = (volatile void**)&vp30;
        *v30 = vtbl_141a43b90;
        f38 = *(void**)(src + 8);
        f40 = *(unsigned*)(src + 0x10) & 1;
        vp = vtbl_141a453f8;
        *v30 = vtbl_141a45408;
        f48 = *(void**)(src + 0x18);
        f50 = 0;
        f58 = 0;
    }
};
}
extern "C" void BSSystemFile_dtor(void* tmp);  // 140ebfdc0
namespace {
struct Tmp {
    char d[32];
    Tmp() {}
    ~Tmp() { BSSystemFile_dtor(d); }
};
}
#pragma warning(disable : 4190)
extern "C" void BSSystemFile_assign(void* target, const Tmp& tmp);  // 140ec01e0
extern "C" int BSResource_LooseFileLocation_CreateAsyncStreamFromNames(void* handle, const char* dir, const char* name, void* out, void* scratch, bool flag);  // 140ed44c0
extern "C" char BSFixedString_write(void* out, const char* s);  // 140eb1120
extern "C" int BSResource_LooseFileStreamBase_OpenFile(void* self, bool a, bool b);  // 140ed6b20
extern "C" int BSSystemFile_DoGetSize(void* base, void* outSize);  // 140ec0710
extern "C" void* BSResource_ReadBuffer_Allocate(unsigned bytes);  // 140edb9b0
namespace {
// held-pointer form of the alloc-tag scope: retail keeps the TLS slot address in a register for both scopes
struct TagP {
    unsigned* slot;
    unsigned old;
    __forceinline TagP(unsigned* slotPtr /* src: GUESS (medium) */, unsigned newTag /* src: GUESS (medium) */) : slot(slotPtr) {
        old = *slotPtr;
        *slotPtr = newTag;
    }
    __forceinline ~TagP() { *slot = old; }
};
struct Hdr {
    unsigned long long f0;
    void* base;
    unsigned long long f10, f18, f20;
    unsigned size;
    unsigned pad2c;
    void* data;
    unsigned flags;
};
}
extern "C" void* vtbl_141a42c70[];
extern "C" void* vtbl_141a45280[];
extern "C" unsigned BSResource_LooseFile_BlockCache_Read(Struct_140ed66d0* bufObj /* src: GUESS (medium) */, void* buf /* src: GUESS (medium) */,
                                                         unsigned long long pos /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */,
                                                         unsigned long long* out /* src: GUESS (medium) */);
extern "C" unsigned BSSystemFile_DoReadAsync(void* base /* src: GUESS (medium) */, void* buf /* src: GUESS (medium) */,
                                             unsigned long long size /* src: GUESS (medium) */, unsigned long long pos /* src: GUESS (medium) */,
                                             void* fn /* src: GUESS (medium) */);
extern "C" void BSSystemFileAsyncFunctor_Wait(void* fn /* src: GUESS (medium) */, bool wait /* src: GUESS (medium) */);  // 140ec09d0
extern "C" unsigned BSSystemFile_DoRead(void* base /* src: GUESS (medium) */, void* buf /* src: GUESS (medium) */,
                                        unsigned long long size /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */);
extern "C" void BSSystemFileAsyncFunctor_dtor(void* fn /* src: GUESS (medium) */);  // 140ebff20
namespace {
struct AsyncFn {
    void* vp;  // src: GUESS (low) (vtable pointer)
    int f8;  // src: GUESS (low) (offset 0x8 field)
    char pad[0x24];
    int state;  // src: GUESS (medium) (request status)
    unsigned pad34;
    unsigned long long bytes;  // src: GUESS (medium) (bytes transferred)
    __forceinline AsyncFn() {
        volatile void** v = (volatile void**)&vp;
        *v = vtbl_141a42c70;
        f8 = 0;
        *v = vtbl_141a45280;
        state = 0;
        bytes = 0;
    }
    __forceinline ~AsyncFn() { BSSystemFileAsyncFunctor_dtor(this); }
};
}
extern "C" unsigned BSSystemFile_DoSeek(void* base, long long off, unsigned mode, long long* pos);  // 140ec0670
extern "C" int BSSystemFile_DoSetEndOfFile(void* primary /* src: GUESS (medium) */);  // 140ec06e0
extern "C" unsigned LooseFile_BlockCache_Write(void* child /* src: GUESS (medium) */, long long arg2 /* src: GUESS (low) */,
                                               unsigned long long pos /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */,
                                               unsigned long long* a4 /* src: GUESS (low) */);
extern "C" int BSSystemFile_DoWrite(void* primary /* src: GUESS (medium) */, long long arg2 /* src: GUESS (low) */,
                                    long long arg3 /* src: GUESS (low) */, unsigned long long* a4 /* src: GUESS (low) */);

// sub_140ed5840  name: LooseFileStream::~LooseFileStream  // src: GUESS (confidence: high) (deleting destructor; sets LooseFileStream vtables, calls base LooseFileStreamBase::~LooseFileStreamB)
// sub_140ed5840 -- BSResource::{anon}::LooseFileStream deleting destructor (this = full object).
// Sets the LooseFileStream vtables ([0], [0x30]), runs the LooseFileStreamBase destructor sub_140ed5900,
// re-points the secondary vtable at StreamBase, runs the base destructor sub_140ed5610 and, if bit 0 of the
// flag is set, frees the 0x60-byte object. Destructor body is noexcept (terminate-only EH state). Returns this.
BSResource___A0x5f811faa__LooseFileStream* BSResource___A0x5f811faa__LooseFileStream::Destruct_140ed5840(unsigned flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140ed5840);
    *(void***)this = vtbl_141a453f8;
    this->__vftable_BSResource__Stream_ = vtbl_141a45408;
    LooseFileStreamBase_dtor_d5900(this);
    this->__vftable_BSResource__Stream_ = vtbl_141a43b90;
    LooseFileStreamBase_dtor_d5610(this);
    if (flags & 1) operator_delete_sized(this, 0x60);
    return this;
}

// sub_140ed5b40  name: BSResource::`anonymous namespace'::LooseFileStream::DoClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSResource::Stream; the LE vtables of the classes with this slot have it there)
// sub_140ed5b40 -- (secondary-vtable method; this = full object + 0x30) clone the stream into a fresh 0x60-byte
// LooseFileStream (alloc-tag 8, MemoryManager): copies the three string handles at this-0x28/-0x20/-0x18 into
// +8/+0x10/+0x18 (sub_140eb1040), default-constructs the +0x20 sub-object (sub_140ec0190), copies the size
// (+0x38 <- this+8), the low flag bit (+0x40 <- this+0x10 & 1) and the underlying handle (+0x48 <- this+0x18),
// zeroes +0x50/+0x58 and hands the stream's secondary interface (obj+0x30, or null) to sub_140eca460(out, ..).
long long* BSResource___A0x5f811faa__LooseFileStream::Clone(void* out /* src: GUESS (medium) */) {
    SKD_FN(140ed5b40);
    BSResource__Stream* self /* src: GUESS (medium) */ = (BSResource__Stream*)this;
    TagScope ts(8);  // src: GUESS (medium) alloc tag 8 for the stream
    Stream* s = new Stream((char*)self);  // src: GUESS (medium)
    void* sec = s ? (void*)&s->vp30 : (void*)0;  // src: GUESS (medium) secondary interface, null if no stream
    return BSTSmartPointer_BSResource_Stream_assign_ca460(out, sec);
}

// sub_140ed5cd0  name: BSResource::`anonymous namespace'::LooseFileStream::DoClose  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSResource::StreamBase; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed5cd0 -- (secondary-vtable method; this = full object + 0x30) tear-down: run the LooseFileStreamBase
// destructor sub_140ed5900 on the full object (this-0x30), then build a temporary via sub_140ec0190 (returned by
// value, destroyed with sub_140ebfdc0) and pass it to sub_140ec01e0(this-0x10, tmp).
void BSResource___A0x5f811faa__LooseFileStream::Destruct_140ed5cd0() {
    SKD_FN(140ed5cd0);
    BSResource__Stream* self = (BSResource__Stream*)this;
    LooseFileStreamBase_dtor_d5900((char*)self - 0x30);
    BSSystemFile_assign((char*)self - 0x10, ((Tmp(*)())BSSystemFile_ctor_c0190)());
}

// sub_140ed5d20  name: BSResource::`anonymous namespace'::LooseFileStream::DoCreateAsync  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xb of BSResource::Stream; 1 of 1 other sourced functions in this slot have the name)
// sub_140ed5d20 -- (secondary-vtable method; this = full object + 0x30) forwards to sub_140ed44c0(handle=this+0x18,
// dirName=this-0x20, fileName=this-0x18, a2, &scratch, flags=this+0x10 & 1) and returns its result.
int BSResource___A0x5f811faa__LooseFileStream::OpenFileThunk(void* extra /* src: GUESS (low) */) {
    SKD_FN(140ed5d20);
    long long scratch;  // src: GUESS (medium) -- out-slot passed to callee, value unused here
    return BSResource_LooseFileLocation_CreateAsyncStreamFromNames(this->unk18.data, ((Struct_140ed5d20_this*)this)[-1].directoryName, ((Struct_140ed5d20_this*)this)[-1].fileName,
                                                                   extra, &scratch, (*(unsigned*)&this->unk10.data & 1) != 0);
}

// sub_140ed5d70  name: BSResource::`anonymous namespace'::LooseFileStream::DoGetName  // src: FO4_PDB (order: between 140ed5030 and 140ed62b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 148, here 122)
// sub_140ed5d70 -- secondary-vtable method (this = full object + 0x30); builds "<dir><name>" and passes it to sub_140eb1120.
bool BSResource___A0x5f811faa__LooseFileStream::GetFullPath(void* out /* src: GUESS (medium) */) {
    SKD_FN(140ed5d70);
    BSResource__Stream* self = (BSResource__Stream*)this;
    const char* dir = *(const char**)((char*)self - 0x20);  // src: GUESS (medium)
    if (!dir || !*(void**)((char*)self - 0x18)) return false;
    char buf[280];  // src: GUESS (medium) (path assembly buffer)
    strcpy_s(buf, 0x104, dir);
    strcat_s(buf, 0x104, *(const char**)((char*)self - 0x18));
    BSFixedString_write(out, buf);
    return true;
}

// sub_140ed5e60  name: BSResource::`anonymous namespace'::LooseFileStream::DoOpen  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::StreamBase; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed5e60 -- (secondary-vtable method; this = full object + 0x30) open/stat the loose file and optionally
// allocate its read buffer. Runs sub_140ed6b20(this-0x30, flags&1, false), clears this+0x20, then asks the
// base (this-0x10) for the file size via sub_140ec0710(base, &size) (Win32 file query), merging the status into
// the base's status word ((word & 0xA0000000) | status). On success the size is stored at this+8 and, when
// flags&2 is set, a buffer of size+0x40 bytes is obtained: with flags&4 first from the pool sub_140edb9b0, else
// (or on pool miss) from the MemoryManager under alloc-tag 0xA using the size reported by vfunc +0x50 of the
// handle at this+0x18. The buffer header is {0, base, 0,0,0, size(u32), data=buf+0x40, 2*(flags&1)} stored at
// this+0x28. Status mapping (retail enum): 0->0, 1->3, 2->1, 4->2, else 3.
unsigned BSResource___A0x5f811faa__LooseFileStream::Open() {
    SKD_FN(140ed5e60);
    Struct_140ed5e60_self* self = (Struct_140ed5e60_self*)this;
    int status = BSResource_LooseFileStreamBase_OpenFile((char*)self - 0x30, (self->flags & 1) != 0, false);  // src: GUESS (medium)
    self->unk20 = 0;
    if (status == 0) {
        u64 fileSize = 0;  // src: GUESS (medium) [retyped fileSize -> u64: GUESS (confidence: low), read off the code]
        unsigned* baseStatus = (unsigned*)((char*)self - 0x10);  // src: GUESS (medium)
        status = BSSystemFile_DoGetSize(baseStatus, &fileSize);
        *baseStatus &= 0xA0000000u;
        *baseStatus |= (unsigned)status;
        if (status == 0) {
            self->fileSize = (unsigned)fileSize;
            if (self->flags & 2) {
                unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
                TagP outerTag(tagSlot, 0xA);  // src: GUESS (medium)
                unsigned long long bufSize;  // src: GUESS (medium)
                Hdr* hdr;  // src: GUESS (medium)
                if (!(self->flags & 4) ||
                    (bufSize = ((BSResource__StreamBase*)self)->totalSize, (hdr = (Hdr*)BSResource_ReadBuffer_Allocate(bufSize + 0x40)) == 0)) {
                    TagP innerTag(tagSlot, 0xA);  // src: GUESS (medium)
                    Struct_140ed5e60_handle* handle = (Struct_140ed5e60_handle*)(*(void**)&this->unk18.data);  // src: GUESS (medium)
                    bufSize = ((unsigned int (*)(void*))(*(const BSResource__Location_vtbl**)handle)->DoQBufferHint)(handle);  // class: RECORDED (memory, call not seen)
                    hdr = (Hdr*)MMAlloc(bufSize + 0x40);
                }
                self->hdr = hdr;
                unsigned flagBits = *(unsigned*)&self->flags;  // src: GUESS (medium)
                hdr->f0 = 0;
                hdr->base = baseStatus;
                hdr->f10 = 0;
                hdr->f18 = 0;
                hdr->f20 = 0;
                hdr->size = bufSize;
                hdr->data = ((Struct_140ed5e60_hdr*)hdr)->inlineBuffer;
                hdr->flags = 2 * (flagBits & 1);
            }
        }
    }
    if (status == 0) return 0;
    status -= 1;
    if (status != 0) {
        status -= 1;
        if (status == 0) return 1;
        if (status == 2) return 2;
    }
    return 3;
}

// sub_140ed6010  name: BSResource::`anonymous namespace'::LooseFileStream::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x6 of BSResource::Stream; 1 of 1 other sourced functions in this slot have the name)
// sub_140ed6010 -- (secondary-vtable method; this = full object + 0x30) Read(buf, size, &bytesRead).
// Three paths by object state: (a) buffered ([this+0x28] != 0): sub_140ed6da0(buf_obj, buf, pos, size, out);
// (b) async-flagged (word at this-0x10 has bit 31): builds a local AsyncFunctor, issues sub_140ec0790(base,
// buf, roundup(size,0x1000), pos, &functor), waits with sub_140ec09d0(&functor, true), takes the byte count from
// the functor and maps the functor status (0->0, 1->3, 2->1, 4->2, else 3);
// (c) plain: sub_140ec0590(base, buf, size, out) merged into the status word, mapped the same way.
// Common tail: pos (this+0x20) += *out and the high-water size (this+8) is raised to pos if exceeded.
// Returns the mapped status.
unsigned BSResource___A0x5f811faa__LooseFileStream::Read(void* buf /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(140ed6010);
    unsigned status;  // src: GUESS (medium) (mapped return value)
    unsigned long long* filePos = (unsigned long long*)(((char*)this) + 0x20);  // src: GUESS (medium) (read position at this+0x20)
    unsigned* base = (unsigned*)(((char*)this) - 0x10);  // src: GUESS (medium) (status word at this-0x10)
    Struct_140ed66d0* bufObj = (Struct_140ed66d0*)(((Struct_140ed6010_a0*)this)->blockCache);  // src: GUESS (high) (buffered-path object at this+0x28)
    if (bufObj) {
        status = BSResource_LooseFile_BlockCache_Read(bufObj, buf, *filePos, size, out);  // src: GUESS (low)
    } else if ((int)*base < 0) {
        // async path: functor completes the request and reports bytes and state
        status = 0;
        AsyncFn functor;  // src: GUESS (medium) (local async functor object)
        unsigned asyncStatus = BSSystemFile_DoReadAsync(base, buf, (size + 0xFFF) & 0xFFFFF000ull, *filePos, &functor);  // src: GUESS (medium) (raw async status)
        *base &= 0xA0000000u;
        *base |= asyncStatus;
        BSSystemFileAsyncFunctor_Wait(&functor, true);
        *out = functor.bytes;
        if (functor.state) {
            if (functor.state == 1)
                status = 3;
            else if (functor.state == 2)
                status = 1;  // src: GUESS (low)
            else if (functor.state != 4)
                status = 3;  // src: GUESS (low)
            else
                status = 2;  // src: GUESS (low)
        }
    } else {
        // plain path: merge the returned flags into the status word, then map it
        unsigned statusWord = BSSystemFile_DoRead(base, buf, size, out) | (*base & 0xA0000000u);  // src: GUESS (medium) (merged status word)
        *base = statusWord;
        statusWord &= 0x5FFFFFFFu;
        if (statusWord == 0)
            status = 0;
        else if (statusWord == 1)
            status = 3;  // src: GUESS (low)
        else if (statusWord == 2)
            status = 1;  // src: GUESS (low)
        else if (statusWord == 4)
            status = 2;  // src: GUESS (low)
        else
            status = 3;  // src: GUESS (low)
    }
    // advance read position by bytes read, then raise the high-water size
    *filePos += *out;
    unsigned long long newPos = *filePos;  // src: GUESS (medium) (updated read position)
    if (newPos > *(unsigned*)&this->unk08.data) *(unsigned long long*)&this->unk08.data = (unsigned)newPos;
    return status;  // src: GUESS (low)
}

// sub_140ed6180  name: BSResource::`anonymous namespace'::LooseFileStream::DoSeek  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of BSResource::Stream; 1 of 1 other sourced functions in this slot have the name)
// sub_140ed6180 -- (secondary-vtable method; this = full object + 0x30) Seek(offset, whence, &newPos).
// Unbuffered, non-async object: sub_140ec0670(base=this-0x10, off, mode, &pos) seeks the real file (whence mapped
// 0->0, 2->2, else 1); the status is merged into the base word ((word & 0xA0000000) | status) and mapped
// (0->0, 1->3, 2->1, 4->2, else 3). Buffered ([this+0x28] != 0) or async-flagged (bit 31 of the base word)
// objects update the position (this+0x20) in memory: whence 0 -> off, 1 -> pos+off, 2 -> size(this+8)+off,
// clamped to [0, size]. The new position is stored to *out and the high-water size (this+8) is raised if exceeded.
unsigned BSResource___A0x5f811faa__LooseFileStream::Seek(ptrdiff_t off, int whence, long long* out) {
    SKD_FN(140ed6180);
    Struct_140ed6180_self* self = (Struct_140ed6180_self*)this;
    unsigned result = 0;  // src: GUESS (medium) return value of Seek
    long long* posPtr;  // src: GUESS (medium) pointer to the position field at this+0x20
    long long pos;  // src: GUESS (medium) working file position
    unsigned* baseWord = (unsigned*)((char*)self - 0x10);  // src: GUESS (medium) flags/status word of the base object
    if (self->buffer != 0 || (unsigned char)(*baseWord >> 31) != 0) {
        // Buffered or async path: position is tracked in memory only.
        unsigned long long fileSize = self->fileSize;  // src: GUESS (medium) high-water size
        posPtr = (long long*)&self->position;
        pos = *posPtr;
        if (whence) {
            int whenceIdx = whence - 1;  // src: GUESS (low) whence index after subtracting SEEK_CUR
            if (whenceIdx) {
                if (whenceIdx == 1) pos = (long long)fileSize + off;
            } else {
                pos += off;
            }
        } else {
            pos = off;
        }
        // Clamp the new position to [0, size].
        if (pos >= 0) {
            if (pos >= (long long)fileSize) pos = fileSize;
        } else {
            pos = 0;
        }
        *posPtr = pos;
    } else {
        // Unbuffered path: seek the real file and map the returned status.
        unsigned status = 2;  // src: GUESS (low) status code, reused as the default result
        unsigned seekMode = 1;  // src: GUESS (medium) mode passed to the file seek (0=begin, 1=cur, 2=end)
        if (whence) {
            if (whence == 2) seekMode = 2;
        } else {
            seekMode = 0;
        }
        posPtr = (long long*)&self->position;
        unsigned merged = BSSystemFile_DoSeek(baseWord, off, seekMode, posPtr) | (*baseWord & 0xA0000000u);  // src: GUESS (medium) seek status merged with flag bits
        *baseWord = merged;
        // Mask off the flag bits so only the status code remains.
        merged &= 0x5FFFFFFFu;
        if (merged) {
            merged -= 1;
            if (merged == 0) {
            L3:
                pos = *posPtr;
                result = 3;
                goto done;
            }
            merged -= 1;
            if (merged == 0) {
                pos = *posPtr;
                result = 1;
                goto done;
            }
            if (merged != status) goto L3;
        } else {
            status = 0;
        }
        pos = *posPtr;
        result = status;
    }
done:
    *out = pos;
    // Raise the high-water size if the new position passed it.
    if ((unsigned long long)*posPtr > ((BSResource__StreamBase*)self)->totalSize) *(unsigned long long*)&self->fileSize = (unsigned)*posPtr;
    return result;
}

// sub_140ed62b0  name: BSResource::`anonymous namespace'::LooseFileStream::DoSetEndOfStream  // src: FO4_PDB (BSResource::`anonymous namespace'::LooseFileStream::DoSetEndOfStream, Diaphora partial match (Import names hash, ratio 0.902), agrees with candidate rank 1)
// BSResource LooseFile stream (secondary base at +0x10): seek-to-end / refresh-size style method.
// Calls the primary-base worker, folds its status into the state word at this-0x10, maps the
// status to the public result code; on success caches the size field from +0x20 into +0x8.
unsigned BSResource___A0x5f811faa__LooseFileStream::RefreshFileSize() {
    SKD_FN(140ed62b0);
    unsigned* state = (unsigned*)(((char*)this) - 0x10);  // src: GUESS (medium) state word at primary base
    int status = BSSystemFile_DoSetEndOfFile(((char*)this) - 0x10);  // src: GUESS (medium) worker return code
    *state &= 0xA0000000u;  // keep the flag bits, replace the status bits
    *state |= (unsigned)status;
    switch (status) {
    case 0: break;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
    // on success, cache the size field into the 64-bit slot at +0x8
    *(unsigned long long*)(((char*)this) + 8) = *(unsigned*)(((char*)this) + 0x20);
    return 0;
}

// sub_140ed6490  name: BSResource::`anonymous namespace'::LooseFileStream::DoWrite  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x7 of BSResource::Stream; LE vtables with another number of slots have it there)
// BSResource LooseFile stream (secondary base): transfer method. If a child stream (+0x28) is
// attached, delegate to it; otherwise call the primary-base worker and map its status through
// the state word at this-0x10. Then advance the position (+0x20) by *bytes and grow the
// cached size (+0x8) if the position passed it.
unsigned BSResource___A0x5f811faa__LooseFileStream::Write(long long buffer /* src: GUESS (low) */, long long byteCount /* src: GUESS (low) */, unsigned long long* bytes /* src: GUESS (medium) */) {
    SKD_FN(140ed6490);
    unsigned result;  // src: GUESS (medium)
    if (((unsigned long long*)this)[5]) {
        result = LooseFile_BlockCache_Write((void*)((unsigned long long*)this)[5], buffer, ((unsigned long long*)this)[4], byteCount, bytes);
    } else {
        unsigned* state = (unsigned*)(((unsigned long long*)this) - 2);  // src: GUESS (medium)
        int stateWord = BSSystemFile_DoWrite(((unsigned long long*)this) - 2, buffer, byteCount, bytes) | (*state & 0xA0000000u);  // src: GUESS (medium)
        *state = stateWord;
        switch (stateWord & 0x5FFFFFFF) {
        case 0: result = 0; break;
        case 1: result = 3; break;
        case 2: result = 1; break;
        case 4: result = 2; break;
        default: result = 3; break;
        }
    }
    ((unsigned long long*)this)[4] += *bytes;
    unsigned long long pos = ((unsigned long long*)this)[4];  // src: GUESS (high)
    if (pos > *(unsigned*)(((unsigned long long*)this) + 1))
        ((unsigned long long*)this)[1] = (unsigned)pos;
    return result;
}

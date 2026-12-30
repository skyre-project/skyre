// ArchiveFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArchiveFile.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/ArchiveFile.h"
#include <new>
#include "types/BSFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eb9c40_parentStream_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb9c40_parentStream_2 {
    unsigned char _pad_0[0x1E0];
    unsigned char lock[0x8];  // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb9c40_parentStream_2) == 0x1E8, "Struct_140eb9c40_parentStream_2 layout");
}

namespace {
// Struct_140eb9c40_parentStream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb9c40_parentStream {
    unsigned char _pad_0[0x58];
    unsigned int auxFilePos;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x114];
    unsigned int filePos;  // 170  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb9c40_parentStream) == 0x174, "Struct_140eb9c40_parentStream layout");
}
struct MemoryManager;

// Opaque_140eb9c40_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb9c40_dst;
extern "C" {
extern char vtbl_141a424a8[];
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
void BSFile_Close_beb50(void*);
}
namespace {
struct Free {
    void* p;
    __forceinline ~Free() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, 0);
    }
};
}
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" {
void BSFile_ctor_bf980(void*);  // BSFile ctor
void BSFile_Close_beb50(void*);  // BSFile dtor
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30: heap alloc
unsigned ArchiveFile_ReadFromArchive(ArchiveFile* self, char* dst, unsigned n, int extra);  // archive read
void ArchiveFile_Read_b97c0();  // read callback
void BSFile_WriteUnswapped();  // seek callback
__declspec(dllimport) int __cdecl strcpy_s(char*, unsigned long long, const char*);
void* __cdecl memcpy(void*, const void*, unsigned long long);
extern char DAT_141a424a8[];  // ArchiveFile::vftable
}
#pragma intrinsic(memcpy)
namespace {
struct Archive {
    char pad[0x180];
    void** refVtbl;                     // +0x180 ref-counted base
    volatile long refs;                 // +0x188
    char pad18c[0x10];
    unsigned flags;  // +0x19c
};
struct RefBase {
    void** vtbl;
    volatile long refs;
};
struct ArchPtr {
    Archive* p;
    __forceinline ArchPtr(Archive* a) : p(a) {}
    __forceinline void release(Archive* a) {
        RefBase* b = (RefBase*)((char*)a + 0x180);
        if (_InterlockedExchangeAdd(&b->refs, -1) == 1) ((void (*)(RefBase*))b->vtbl[1])(b);
    }
    __forceinline ~ArchPtr() {
        if (p) release(p);
    }
    __forceinline ArchPtr& operator=(Archive* a) {
        Archive* old = p;
        if (old != a) {
            if (a) _InterlockedIncrement(&a->refs);
            p = a;
            if (old) release(old);
        }
        return *this;
    }
};
struct BSFile {
    void* vtbl;
    char pad8[8];
    void (*readFn)();                   // +0x10
    void (*seekFn)();                   // +0x18
    unsigned bufSize;                   // +0x20
    unsigned bufFill;                   // +0x24 (qword-zeroed with +0x28)
    unsigned bufPos;                    // +0x28
    char pad2c[4];
    unsigned char* buffer;  // +0x30
    char pad38[0xc];
    bool ownsBuffer;  // +0x44
    char pad45[0x1f];
    char name[0x104];                   // +0x64
    unsigned nameLen;                   // +0x168? (unused here)
    char pad16c[4];
    unsigned prefixLen;                 // +0x170
    unsigned size;                      // +0x174
    char pad178[8];
    __forceinline BSFile() { BSFile_ctor_bf980(this); }
    __forceinline ~BSFile() { BSFile_Close_beb50(this); }
};
struct ArchiveFile_140eb9840 : BSFile {
    ArchPtr archive = ArchPtr((vtbl = ArchiveFile_vftable, nullptr));
    unsigned offset;  // +0x188
    __forceinline ArchiveFile_140eb9840(const char* nm, Archive* arch, unsigned off, unsigned sz, int nameMode) {
        if (nm) strcpy_s(name, 0x104, nm);
        buffer = nullptr;
        archive = arch;
        offset = off;
        size = sz;
        readFn = ArchiveFile_Read_b97c0;
        seekFn = BSFile_WriteUnswapped;
        unsigned char* buf = buffer;
        if (!buf) {
            *(unsigned long long*)&bufFill = 0;
            buffer = nullptr;
            buf = nullptr;
            if (bufSize) {
                buf = (unsigned char*)MemoryManager_Allocate_0ba30(bufSize);
                buffer = buf;
            }
            ownsBuffer = true;
        }
        if (nameMode == -1 || ((archive.p->flags >> 8) & 1)) {
            bufFill = ArchiveFile_ReadFromArchive((ArchiveFile*)this, (char*)buf, bufSize, 0);
            if ((archive.p->flags >> 8) & 1) {
                unsigned char len = buffer[bufPos];
                memcpy(name, buffer + 1 + bufPos, len);
                name[len] = 0;
                bufPos += len + 1;
                prefixLen = len + 1;
            }
        }
    }
};
}
extern "C" unsigned ArchiveFile_ReadFromBuffer(void*, void*, unsigned);  // 140ec4d20
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
typedef void (*SeekFn)(void*, unsigned, unsigned);
typedef unsigned (*ReadFn)(void*, void*, unsigned);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" long long NiFile_Flush(void*);

// sub_140eb95f0  name: ArchiveFile::~ArchiveFile  // src: FO4_PDB (order: between 140eb91e0 and 140eb99d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 139, here 161)
// sub_140eb95f0 -- ArchiveFile destructor body: set the ArchiveFile vtable, free the read buffer
// (+0x30) through the MemoryManager singleton (lazy-init guard), clear the open flag (+0x44),
// release the reference on the owning archive's NiRefObject part (archive+0x180, count at +8,
// vtable slot 1 = delete on last release), then tail-call the BSFile destructor sub_140ebeb50.
void ArchiveFile::Destruct() {
    SKD_FN(140eb95f0);
    (*(void**)this) = vtbl_141a424a8;
    if (void* buf = this->buffer) { Free f{buf}; }  // src: GUESS (high) (read buffer at +0x30)
    this->buffer = 0;
    this->isGood = false;
    // archive+0x180 holds a refcounted NiRefObject part of the owning archive
    if (char* arc = (char*)this->archive) {  // src: GUESS (high) (owning archive pointer)
        NiRefObject* ref = (NiRefObject*)(arc + 0x180);  // src: GUESS (high) (NiRefObject sub-object)
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ref->DeleteThis();
    }
    this->Destruct_140ebeb50();
}

// sub_140eb96a0  name: ArchiveFile::Open  // src: FO4_PDB (order: between 140eb91e0 and 140eb99d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 56)
// sub_140eb96a0 -- stream: lazily allocate the I/O buffer (+0x30, size from +0x20), reset the
// buffer cursor/valid-length pair (+0x24/+0x28) and mark the stream open (+0x44). Always true.
bool ArchiveFile::Open() {
    SKD_FN(140eb96a0);
    if (this->buffer == 0) {
        // Clears the 8-byte cursor/valid-length pair (+0x24..+0x2F) in one store.
        *(unsigned long long*)&this->bufferReadSize = 0;
        this->buffer = 0;
        unsigned size = this->bufferAllocSize;  // src: GUESS (medium)
        if (size) this->buffer = (char*)MemoryManager_Allocate_0ba30(size);
        this->isGood = true;
    }
    return true;
}

// sub_140eb9840  name: ArchiveFile::ArchiveFile  // src: FO4_PDB (order: between 140eb91e0 and 140eb99d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 371, here 383)
// sub_140eb9840 -- BSResource::ArchiveFile::ArchiveFile(name, archive, offset, size, nameMode):
// BSFile base, copies the name, holds a counted reference to the owning archive, sets the
// archive read/seek callbacks, ensures the read buffer, and — unless nameMode says not
// to — primes the buffer from the archive; archives that embed file names (flag bit 8)
// then consume the length-prefixed name from the buffer into the file name.
void* ArchiveFile::Construct(const char* name, void* arch__p, unsigned offset, unsigned size, int nameMode) {
    SKD_FN(140eb9840);
    ArchiveFile_140eb9840* self = (ArchiveFile_140eb9840*)this;
    Archive* arch = (Archive*)arch__p;
    return new (self) ArchiveFile_140eb9840(name, arch, offset, size, nameMode);
}

// sub_140eb9bf0  name: ArchiveFile::ReadF  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140eb9bf0 -- BSFile::Read-style helper: clamp the requested byte count to what remains
// (position @+0x170, limit @+0x174), call the raw reader sub_140ec4d20, advance position by the
// bytes actually read and return that count.
unsigned ArchiveFile::ReadF_140eb9bf0(void* buf /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */) {
    SKD_FN(140eb9bf0);
    unsigned pos = this->trueFilePos;  // src: GUESS (high)
    unsigned lim = this->fileSize;  // src: GUESS (high)
    if (pos + n > lim) {
        if (pos <= lim) {
            n = lim - pos;
        } else {
            this->trueFilePos = lim;
            n = 0;
        }
    }
    unsigned r = ArchiveFile_ReadFromBuffer(this, buf, n);  // src: GUESS (medium)
    this->trueFilePos += r;
    return r;
}

// sub_140eb9c40  name: ArchiveFile::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140eb9c40 -- read through a wrapped parent stream (+0x180) under the parent's critical
// section (+0x1e0). Seeks the parent to (our base +0x188 + our position) when it is elsewhere
// (position = +0x58 unless -1, then +0x170), then reads n=+0x174 bytes into dst via vtable
// slot 0x60 and advances our position (+0x170). Returns bytes read.
unsigned ArchiveFile::Read(Opaque_140eb9c40_dst* dst /* src: GUESS (high) */) {
    SKD_FN(140eb9c40);
    Struct_140eb9c40_parentStream* parentStream = (Struct_140eb9c40_parentStream*)this->archive;  // src: GUESS (medium) wrapped parent stream
    if (parentStream) {
        EnterCriticalSection(((Struct_140eb9c40_parentStream_2*)parentStream)->lock);
        parentStream = (Struct_140eb9c40_parentStream*)this->archive;
    }
    unsigned truePos = this->auxTrueFilePos;  // src: GUESS (medium) our logical position
    if (truePos == 0xFFFFFFFFu) truePos = this->trueFilePos;
    unsigned targetPos = truePos + this->archiveOffset;  // src: GUESS (medium) position in parent
    unsigned curPos = parentStream->auxFilePos;  // src: GUESS (medium) parent's current position
    if (curPos == 0xFFFFFFFFu) curPos = parentStream->filePos;
    if (curPos != targetPos) {
        // vtable slot 0x30 = seek_6 (006)
        (*(const ArchiveFile_vtbl**)parentStream)->seek_6((ArchiveFile*)parentStream, targetPos, 0);
        parentStream = (Struct_140eb9c40_parentStream*)this->archive;
    }
    // vtable slot 0x60 (Unk_0C) is the parent's read function
    unsigned bytesRead = (*(ReadFn*)(*(char**)parentStream + 0x60))(parentStream, dst, this->fileSize);  // src: GUESS (medium) bytes read
    this->trueFilePos += bytesRead;
    parentStream = (Struct_140eb9c40_parentStream*)this->archive;
    if (parentStream) {
        LeaveCriticalSection(((Struct_140eb9c40_parentStream_2*)parentStream)->lock);
        return bytesRead;  // src: GUESS (low)
    }
    return bytesRead;  // src: GUESS (low)
}

// sub_140eba640  name: ArchiveFile::~ArchiveFile  // src: GUESS (confidence: high) (scalar deleting wrapper; calls the destructor sub_140eb95f0 and frees 0x190-byte object when flag bi)
// sub_140eba640 -- scalar deleting destructor of the 0x190-byte archive file object:
// run the destructor body (sub_140eb95f0), then free the storage when bit0 of flags is set.
ArchiveFile* ArchiveFile::DeletingDtor(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(140eba640);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x190);
    return this;
}

// sub_140ec4d20  name: ArchiveFile::ReadFromBuffer  // src: LE_MAP (?ReadFromBuffer@ArchiveFile@@IAEIPAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ec4d20 -- buffered read of n bytes into dst from the stream buffer (+0x30, size +0x20, fill +0x24, pos +0x28), refilling via sub_140eb99d0; returns bytes copied.
int ArchiveFile::ReadFromBuffer(void* dst /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */) {
    SKD_FN(140ec4d20);
    unsigned got = 0;  // src: GUESS (medium) -- bytes already copied from the buffer
    unsigned avail = this->bufferReadSize - this->pos;  // src: GUESS (medium) -- unread bytes in buffer
    if (avail < n) {
        if (avail != 0) {
            crt_memcpy(dst, (void*)((unsigned long long)this->pos + (long long)this->buffer), avail);
            dst = (char*)dst + avail;
            n = n - avail;
            got = avail;
        }
        *(long long*)&this->bufferReadSize = 0;
        if (this->bufferAllocSize < n) {
            int r = this->ReadFromArchive((char*)dst, n, got);  // src: GUESS (low) -- refill result, read direct
            return r + got;
        }
        unsigned x = this->ReadFromArchive(this->buffer, this->bufferAllocSize, got);  // src: GUESS (low) -- refilled buffer fill count
        this->bufferReadSize = x;
        if (x < n) n = x;
    }
    crt_memcpy(dst, (void*)((unsigned long long)this->pos + (long long)this->buffer), n);
    this->pos = this->pos + n;
    return got + n;
}

// sub_140eb9700  name: ArchiveFile::seek  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of NiFile; the name our header has for it from CommonLib; LE: Seek)
// sub_140eb9700 -- Seek within a bounded sub-stream window: position at +0x170, limit at +0x174.
// whence 0: pos = min(off, limit); 1: pos = min(pos+off, limit); 2: pos = limit - min(|off|, limit).
// Then adjust the buffered-read cursor (+0x28) by the position delta and, if it passed the valid
// buffer size (+0x24), tail-call the refill routine sub_140eade30.
long long ArchiveFile::seek_140eb9700(unsigned int offset /* src: GUESS (medium) */, int whence /* src: GUESS (high) */) {
    SKD_FN(140eb9700);
    unsigned int oldpos = this->trueFilePos;  // src: GUESS (medium) (+0x170 position)
    unsigned int limit = this->fileSize;  // src: GUESS (medium) (+0x174 window limit)
    int mode = whence - 1;  // src: GUESS (medium)
    if (mode) {
        if (mode == 1) {
            int signed_off = offset;  // src: GUESS (medium)
            unsigned int mag = signed_off < 0 ? -signed_off : signed_off;  // src: GUESS (medium)
            if (mag > limit) mag = limit;
            offset = limit - mag;
            this->trueFilePos = offset;
        } else {
            if (offset > limit) offset = limit;
            this->trueFilePos = offset;
        }
    } else {
        offset += oldpos;
        this->trueFilePos = offset;
        if (offset > limit) {
            this->trueFilePos = limit;
            offset = limit;
        }
    }
    this->pos += offset - oldpos;  // +0x28 buffered-read cursor
    unsigned int cursor = this->pos;  // src: GUESS (medium)
    if (cursor > this->bufferReadSize) return NiFile_Flush(this);  // +0x24 valid buffer size (src: GUESS (low))
    return cursor;  // src: GUESS (low)
}

// sub_140eb9780  name: ArchiveFile::GetSize  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of BSFile; the LE vtable of the class has the same number of slots and this function there)
unsigned int ArchiveFile::GetSize() {
    SKD_FN(140eb9780);
    BSFile* self = (BSFile*)this;
    return self->fileSize;
}

// sub_140eb97a0  name: ArchiveFile::Exist  // src: LE_MAP (by vtable slot, confidence: high: slot 0x10 of BSFile; the LE vtable of the class has the same number of slots and this function there)
bool ArchiveFile::Exist() {
    SKD_FN(140eb97a0);
    return this->archive != nullptr;
}

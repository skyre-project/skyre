// CompressedArchiveFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompressedArchiveFile.h
#include "types/MemoryManager.h"
#include "types/Archive.h"
#include "types/Struct_140a95710.h"
#include "types/ArchiveFile.h"
#include "types/CompressedArchiveFile.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "types/NiBinaryStream.h"
#include "skd_ints.h"
#include <string.h>
#include "global_names.h"  // global names
// Opaque_140ebf7f0_sizes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebf7f0_sizes;
// Opaque_140ebf7f0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebf7f0_buf;
// Opaque_140eb9f30_sizes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb9f30_sizes;

// Opaque_140eba680_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eba680_buf;

// Opaque_140eba680_zs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eba680_zs;
extern "C" char DAT_141a42548[];
struct MemoryManager;
extern "C" int inflateEnd(Struct_140a95710* self) throw(...);  // 140a96fb0
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" unsigned ArchiveFile_ReadFromBuffer(void*, void*, unsigned);  // 140ec4d20
extern "C" char vtbl_141a42548[];
extern "C" unsigned sub_140eb9f30(void* self, void* buf, unsigned long long n, Opaque_140eb9f30_sizes* sizes);
extern "C" unsigned long long BSFile_WriteUnswapped(NiBinaryStream* self, Opaque_140ebf7f0_buf* buf, unsigned long long n, Opaque_140ebf7f0_sizes* sizes);
extern "C" unsigned DAT_1433017d4;
extern "C" void operator_delete_sized(void* p /* src: GUESS (high) */, unsigned long long n /* src: GUESS (high) */) throw(...);  // 1415a743c
// sized operator delete
namespace {
static __forceinline void MMFree(void* mem /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(mem, 0);
}
struct BaseDtor {
    char* self;
    __forceinline BaseDtor(char* obj /* src: GUESS (high) */) : self(obj) {}
    __forceinline ~BaseDtor() { ((ArchiveFile*)self)->ArchiveFile::Destruct(); }
};
}
struct ArchiveFile;
struct NiFile;
namespace {
// Struct_140eba0b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eba0b0_self {
    unsigned char _pad_0[0x20];
    unsigned int bufferAllocSize;                 // 20  src: GUESS (low) (field of CompressedArchiveFile)
    unsigned int bufferReadSize;                 // 24  src: GUESS (low) (field of CompressedArchiveFile)
    unsigned int pos;                 // 28  src: GUESS (low) (field of CompressedArchiveFile)
    unsigned char _pad_2C[0x4];
    void* buffer;  // 30  src: GUESS (low) (field of CompressedArchiveFile)
    unsigned char _pad_38[0x138];
    unsigned int trueFilePos;  // 170  src: GUESS (low) (field of CompressedArchiveFile)
    unsigned char _pad_174[0x1C];
    void* zstream;                       // 190  src: GUESS (low)
    void* uncompressedBuffer;                       // 198  src: GUESS (low) (field of CompressedArchiveFile)
    unsigned char _pad_1A0[0x4];
    unsigned int chunkSize;                // 1A4  src: GUESS (low)
    unsigned int readPos;                // 1A8  src: GUESS (low)
    unsigned int produced;                // 1AC  src: GUESS (low)
};
static_assert(sizeof(Struct_140eba0b0_self) == 0x1B0, "Struct_140eba0b0_self layout");
}
extern "C" int inflate_95710(void* zs, int flush);
extern "C" bool NiFile_Flush(NiFile* self);
extern "C" unsigned int ArchiveFile_ReadFromArchive(ArchiveFile* self, void* dst, unsigned int n, int extra);
// sub_140eb9f30 -- stream read routine installed at +0x10 by sub_140eb9f40: plain forwarder
// (jmp) to the compressed-archive file reader sub_140eba0b0 with the caller's arguments unchanged
// (5th arg stays on the stack for the callee).
// Opaque_140eb9f30_sizes_140eb9f30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb9f30_sizes_140eb9f30;
extern "C" unsigned CompressedArchiveFile_StandardReadF(void*, void*, unsigned long long, void*);

// sub_140eb9da0  name: CompressedArchiveFile::~CompressedArchiveFile  // src: FO4_PDB (order: between 140eb99d0 and 140eba3b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 180)
// CompressedArchiveFile dtor: reset vtable, release members at +0x190/+0x198, tail-call base dtor.
void CompressedArchiveFile::Destruct() {
    SKD_FN(140eb9da0);
    *(void**)this = CompressedArchiveFile_vftable;
    Struct_140a95710* owned190 = (Struct_140a95710*)this->zStream;  // src: GUESS (low) (member at +0x190 released in dtor)
    if (owned190) {
        // inflateEnd (sub_140a96fb0)
        inflateEnd(owned190);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate (sub_140cde6a0)
        MemoryManager_Instance_cbuffer.Deallocate(owned190, false);
    }
    owned190 = (Struct_140a95710*)this->uncompressedBuffer;  // src: GUESS (low) (member at +0x198 released in dtor)
    if (owned190) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(owned190, false);
    }
    // base dtor, tail call
    this->ArchiveFile::Destruct();
}

// sub_140eb9e60  name: CompressedArchiveFile::Open  // src: FO4_PDB (order: between 140eb99d0 and 140eba3b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 56)
// sub_140eb9e60 -- stream: make sure the read buffer exists. When none is allocated yet, reset
// the position/aux dwords (+0x24/+0x28), allocate `size` (+0x20) bytes if non-zero and mark the
// buffer as owned (+0x44). Always reports success.
bool CompressedArchiveFile::Open() {
    SKD_FN(140eb9e60);
    if (this->buffer == 0) {
        // one 64-bit store clears bufferReadSize (+0x24) and pos (+0x28)
        *(u64*)&this->bufferReadSize = 0;
        this->buffer = 0;
        uint32_t size = this->bufferAllocSize;  // src: GUESS (medium)
        if (size) this->buffer = (char*)MemoryManager_Allocate_0ba30(size);
        this->isGood = true;
    }
    return true;
}

// sub_140eb9f70  name: CompressedArchiveFile::CompressedArchiveFile  // src: LE_MAP (??0CompressedArchiveFile@@IAE@PBDPAVArchive@@III@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eb9f70 -- CompressedArchiveFile ctor: base ctor, vtable, clear +0x190..0x1a8, install two callbacks, prime the first 4 bytes of the read buffer, allocate a buffer of min(size@+0x1a0, global cap).
CompressedArchiveFile* CompressedArchiveFile::Construct(void* fileName /* src: GUESS (medium) */, Archive* archive /* src: GUESS (medium) */, void* a4, int a5, int a6) {
    SKD_FN(140eb9f70);
    try {
        this->ArchiveFile::Construct((const char*)fileName, archive, (unsigned)a4, a5, a6);
    } catch (...) { throw; }
    *(void**)this = vtbl_141a42548;
    this->zStream = nullptr;
    this->uncompressedBuffer = nullptr;
    *(long long*)&this->uncompressedFileSize = 0;
    this->uncompressedBufferPos = 0;
    this->_readFn = (void*)sub_140eb9f30;
    this->_writeFn = (void*)BSFile_WriteUnswapped;
    unsigned bytesToPrime = 4;  // src: GUESS (low) (initial 4-byte prime request)
    unsigned limit = this->fileSize;  // src: GUESS (low) (bound read from +0x174)
    unsigned readPos = this->trueFilePos;  // src: GUESS (low) (current position at +0x170)
    if (readPos + 4 > limit) {
        if (readPos > limit) {
            this->trueFilePos = limit;
            bytesToPrime = 0;
        } else {
            bytesToPrime = limit - readPos;
        }
    }
    unsigned primed = ArchiveFile_ReadFromBuffer(this, &this->uncompressedFileSize, bytesToPrime);  // src: GUESS (low) (bytes actually primed)
    this->trueFilePos += primed;
    unsigned allocSize = g_ArchiveManager_Init_int;  // src: GUESS (medium) (global buffer cap)
    if (this->uncompressedFileSize < allocSize) allocSize = this->uncompressedFileSize;
    this->uncompressedBufferSize = allocSize;
    this->uncompressedBuffer = MMAlloc(allocSize);
    this->uncompressedBufferPos = 0;
    return this;
}

// sub_140eba680  name: CompressedArchiveFile::~CompressedArchiveFile  // src: GUESS (confidence: high) (scalar deleting dtor, flag bit0 frees object)
// sub_140eba680 -- CompressedArchiveFile scalar deleting destructor (flags bit0 = free the
// 0x1b0-byte object). Releases the z_stream (+0x190: inflateEnd then MemoryManager free) and the
// inflated-data buffer (+0x198), then runs the base stream destructor (sub_140eb95f0).
// body: MUDCRAB (unmapped/support/CompressedArchiveFile_eba680.cpp)
CompressedArchiveFile* CompressedArchiveFile::DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140eba680);
    *(void**)this = vtbl_141a42548;
    {
        BaseDtor base((char*)this);  // src: GUESS (low) RAII guard running the base dtor at scope exit
        Opaque_140eba680_zs* zs = (Opaque_140eba680_zs*)this->zStream;  // src: GUESS (medium) z_stream pointer
        if (zs) {
            inflateEnd((Struct_140a95710*)zs);
            MMFree(zs);
        }
        Opaque_140eba680_buf* buf = (Opaque_140eba680_buf*)this->uncompressedBuffer;  // src: GUESS (medium) inflated-data buffer
        if (buf) MMFree(buf);
    }
    if (flags & 1) operator_delete_sized(this, 0x1b0);
    return this;
}

// sub_140eb9ee0  name: CompressedArchiveFile::GetSize  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of BSFile; the LE vtable of the class has the same number of slots and this function there)
unsigned int CompressedArchiveFile::GetSize() {
    SKD_FN(140eb9ee0);
    return this->uncompressedFileSize;
}

// sub_140eb9ef0  name: CompressedArchiveFile::size  // src: COMMONLIB (vtable slot 0x7)
unsigned int CompressedArchiveFile::size() {
    SKD_FN(140eb9ef0);
    return this->uncompressedFileSize;
}

// sub_140eb9f10  name: CompressedArchiveFile::Exist  // src: LE_MAP (by vtable slot, confidence: high: slot 0x10 of BSFile; the LE vtable of the class has the same number of slots and this function there)
bool CompressedArchiveFile::Exist() {
    SKD_FN(140eb9f10);
    ArchiveFile* self = (ArchiveFile*)this;
    return self->archive != nullptr;
}

// sub_140eba0b0  name: CompressedArchiveFile::StandardReadF  // src: LE_MAP (?StandardReadF@CompressedArchiveFile@@IAEIPAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eba0b0 -- CompressedArchiveFile::Read(dst, n): serve n bytes from the inflated-data
// buffer (+0x198, valid length +0x1ac, cursor +0x1a8), refilling it by running zlib inflate
// (sub_140a95710, mode 2) from the raw file stream's buffer (+0x30/+0x28/+0x24) into the
// z_stream (+0x190: next_in, avail_in, next_out, avail_out at +0/+8/+0x10/+0x18). Raw input is
// refilled with sub_140eb99d0 when the z_stream consumed it all. Returns bytes delivered.
unsigned CompressedArchiveFile::StandardReadF(char* dst, unsigned n) {
    SKD_FN(140eba0b0);
    Struct_140eba0b0_self* self = (Struct_140eba0b0_self*)this;
    unsigned readPos = self->readPos;  // src: GUESS (medium)
    unsigned total = 0;  // src: GUESS (medium)
    Struct_140a95710* zstream = (Struct_140a95710*)self->zstream;  // src: GUESS (high)
    unsigned buffered = self->produced - readPos;  // src: GUESS (medium)
    unsigned remaining = n;  // src: GUESS (medium)
    if (n <= buffered) {
        if (dst) {
            memcpy(dst, (char*)self->uncompressedBuffer + readPos, n);
            readPos = self->readPos;
        }
        self->readPos = readPos + remaining;
        return remaining;  // src: GUESS (low)
    }
    if (buffered) {
        if (dst) {
            memcpy(dst, (char*)self->uncompressedBuffer + readPos, buffered);
            dst += buffered;
        }
        remaining -= buffered;
        total = buffered;
    }
    *(u64*)&self->readPos = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    while (remaining) {
        unsigned chunkSize = self->chunkSize;  // src: GUESS (low)
        zstream->availableOutput = chunkSize;
        *(char**)&zstream->outputCursor = (char*)self->uncompressedBuffer;
        while (zstream->availableOutput) {
            unsigned rawAvail = self->bufferReadSize - self->pos;  // src: GUESS (medium)
            zstream->availableInput = rawAvail;
            *(char**)zstream = (char*)self->buffer + self->pos;
            if (rawAvail) {
                int inflateRc = inflate_95710(zstream, 2);  // src: GUESS (medium)
                if ((unsigned)(inflateRc + 4) <= 2 || inflateRc == 2) {
                    ((int (*)(void* zs))inflateEnd)(zstream);
                    remaining = 0;
                    break;
                }
                if (inflateRc == 1) break;
            }
            self->pos += rawAvail - zstream->availableInput;
            self->trueFilePos += rawAvail - zstream->availableInput;
            if (zstream->availableInput == 0) {
                NiFile_Flush((NiFile*)self);
                self->bufferReadSize = ArchiveFile_ReadFromArchive((ArchiveFile*)self, self->buffer, self->bufferAllocSize, 0);
            }
        }
        unsigned produced = self->chunkSize - zstream->availableOutput;  // src: GUESS (medium)
        self->produced = produced;
        if (!produced) break;
        if (remaining <= produced) {
            if (dst) memcpy(dst, self->uncompressedBuffer, remaining);
            self->readPos += remaining;
            produced = remaining;
            remaining = 0;
        } else {
            remaining -= produced;
            if (dst) {
                memcpy(dst, self->uncompressedBuffer, produced);
                dst += self->produced;
            }
        }
        total += produced;
    }
    return total;  // src: GUESS (low)
}

// sub_140eb9f30  name: CompressedArchiveFile::Read  // src: GUESS (confidence: low) (pure forwarder to sub_140eba0b0 compressed-archive file reader, installed as a stream vtable read sl)
// sub_140eb9f30 -- stream read routine installed at +0x10 by sub_140eb9f40: plain forwarder
// (jmp) to the compressed-archive file reader sub_140eba0b0 with the caller's arguments unchanged
// (5th arg stays on the stack for the callee).
unsigned CompressedArchiveFile::Read_140eb9f30(void* buf /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */, void* sizes__p) {
    SKD_FN(140eb9f30);
    void* self /* src: GUESS (high) */ = (void*)this;
    Opaque_140eb9f30_sizes_140eb9f30* sizes /* src: GUESS (medium) */ = (Opaque_140eb9f30_sizes_140eb9f30*)sizes__p;
    return CompressedArchiveFile_StandardReadF(self, buf, n, sizes);
}

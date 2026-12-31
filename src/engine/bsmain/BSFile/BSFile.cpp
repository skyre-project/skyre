// BSFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFile.h
#include "types/BSFile.h"
#include <string.h>
#include <new>
#include <stdio.h>
#include "types/NiFile.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "types/NiBinaryStream.h"
#include "global_names.h"  // global names
#include <windows.h>
#include "skd_ints.h"

// NiFile in sub_140ebf9f0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ebf620_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ebf620_record {
    unsigned char _pad_0[0x8];
    unsigned short length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebf620_record) == 0xA, "Struct_140ebf620_record layout");
}

extern "C" char vtbl_141a42a58[];
extern "C" void NiFile_ctor_addf0(void* self);  // 140eaddf0
extern "C" void NiFile_dtor_adbf0(NiFile* self);  // 140eadbf0
extern "C" void BSFile_set_endian_swap(void* self, int arg);  // 140ebf7a0
extern "C" char BSFile_Exist(void* self);  // 140ebf720
extern "C" void BSFile_Open(void* self, int arg, char flag);  // 140ebece0
namespace {
struct BsBase {
    BsBase() { NiFile_ctor_addf0(this); }
    ~BsBase() { NiFile_dtor_adbf0((NiFile*)this); }
};
struct BSFile_140ebe730 : BsBase {
    BSFile_140ebe730(const char* name /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, unsigned long long flags /* src: GUESS (low) */, char openFlag /* src: GUESS (low) */) {
        BSFile* raw = (BSFile*)this;  // src: GUESS (medium)
        *(void**)raw = vtbl_141a42a58;
        BSFile_set_endian_swap(this, 0);
        raw->mode = mode;
        raw->bufferAllocSize = flags;
        *(unsigned long long*)&raw->bufferReadSize = 0;
        raw->buffer = nullptr;
        raw->file = nullptr;
        *(unsigned long long*)&raw->ioSize = 0;
        raw->result = 0;
        raw->fileSize = 0;
        raw->useAuxBuffer = false;
        raw->auxBuffer = nullptr;
        unsigned long long n = -1;  // src: GUESS (medium)
        *(unsigned*)&raw->auxTrueFilePos = n;
        *(unsigned long long*)&raw->auxBufferMinIndex = 0;
        do { ++n; } while (name[n]);
        if (n >= 0x104) {
            *(char*)((BSFile*)raw)->fileName = 0;
        } else {
            strcpy_s(raw->fileName, 0x104, name);
            if (mode == 1) {
                BSFile_Open(this, 0, openFlag);
                return;
            }
        }
        if (mode == 0) *(char*)&((BSFile*)raw)->isGood = BSFile_Exist(this);
    }
};
}
typedef void (*SeekFn)(void*, long long, int);
extern "C" unsigned DAT_141a41400;
extern "C" unsigned DAT_141a41404;
extern "C" unsigned DAT_141a41408;
typedef unsigned (*SizeFn)(void*);
// sub_140ebea00 -- BSFile-style stream Read(self, buf, n): make sure the stream is open (if no
// underlying handle at +0x38 yet, call vtable slot 0x40 with zero args = Open/Prepare), pull n bytes
// through the buffered reader sub_140eadf00, and accumulate the byte count in the stream's total
// at +0x170. Returns the number of bytes actually read.
typedef void (*OpenFn)(void*, int, int);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSFile_FreeBuffer(NiFile* self);  // 140ebeae0
namespace {
struct BaseDtor {
    void* p;
    ~BaseDtor() { ((NiFile*)p)->Destruct(); }
};
}
extern "C" void BSFile_CheckIsGood(NiFile*);  // 140ebf9f0
// sub_140ebf590 -- stream ReadToken(buf, size, delim): read bytes one at a time through vtable
// slot 0x88 (Read(buf, n)) until `size-1` bytes are stored, a short read, or the delimiter byte
// (consumed, not stored); NUL-terminates buf. Returns the total number of bytes consumed.
typedef int (*ReadFn)(void*, char*, int);
// sub_140ebf620 -- write a wide string through the stream write fn (+0x18). `str` is a
// {const wchar_t* chars; unsigned short len;} record (len == 0xFFFF means NUL-terminated, measure it);
// a null chars pointer writes from an empty-string constant. `extra` (0/1) adds that many wchars
// (the terminator). Advances position (+0x8) and running total (+0x170); returns wchars written.
typedef unsigned int (*WriteFn)(void*, const void*, unsigned int, int*, int);
extern "C" char DAT_141a273a8[];
extern "C" __declspec(dllimport) int __cdecl _access(const char* path, int mode);
// sub_140ebf750 -- lazy size getter: if the cached size (+0x174) is 0, call vtable slot 0x50
// (compute size), then return the cached size.
typedef void (*VFn)(void*);
struct Opaque_140ebf7a0_writeFn;
struct Opaque_140ebf7a0_readFn;
// Opaque_140ebf800_swapSizes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebf800_swapSizes;
// Opaque_140ebf7f0_sizes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebf7f0_sizes;
// Opaque_140ebf7f0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebf7f0_buf;
// Opaque_140ebf7e0_sizes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebf7e0_sizes;
// Opaque_140ebf7e0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebf7e0_buf;
extern "C" unsigned long long BSFile_ReadNoEndianSwap(NiBinaryStream* self, Opaque_140ebf7e0_buf* buf, unsigned long long n, Opaque_140ebf7e0_sizes* sizes);
extern "C" unsigned long long BSFile_WriteUnswapped(NiBinaryStream* self, Opaque_140ebf7f0_buf* buf, unsigned long long n, Opaque_140ebf7f0_sizes* sizes);
extern "C" unsigned int BSFile_ReadEndianSwapped(BSFile*, void*, unsigned int, Opaque_140ebf800_swapSizes*, unsigned int);
extern "C" unsigned BSStream_WriteWithEndianSwap(void*, const void*, unsigned, unsigned*, unsigned);
struct NiFile;
extern "C" void BSFile_AllocateBuffer(NiFile*, unsigned int);
typedef unsigned long long (*Fn)(void*, void*, unsigned long long, void*);
namespace {
// Struct_140ebe820_outLocalTime: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebe820_outLocalTime {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140ebe820_outLocalTime) == 0x10, "Struct_140ebe820_outLocalTime layout");
}
namespace {
// Struct_140ebe820_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebe820_self {
    unsigned char _pad_0[0x38];
    long long file;  // 38  src: GUESS (low) (field of BSFile)
    unsigned char _pad_40[0x24];
    unsigned char fileName[0x4];  // 64  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSFile)
};
static_assert(sizeof(Struct_140ebe820_self) == 0x68, "Struct_140ebe820_self layout");
}
extern "C" void WStr_Assign(void*, const void*, unsigned);
extern "C" int crt_memmove_s_0c1d0(void*, unsigned long long, const void*, unsigned long long);
extern "C" int crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);
// 14010c240: memmove_s
namespace {
struct WStr {
    wchar_t* p;
    unsigned short len;
    unsigned short cap;
};
typedef unsigned (*RdFn)(void*, void*, unsigned, unsigned*, int);
}

// sub_140ebe730  name: BSFile::BSFile  // src: LE_MAP (??0BSFile@@QAE@PBDW4OpenMode@NiFile@@I_N@Z, matched within its source file (tools: small pool), confidence: medium: score 19.6, gap 16.8)
// sub_140ebe730 -- BSFile constructor(this, name, mode, a4, a5): base-stream ctor sub_140eaddf0 (base
// cleanup sub_140eadbf0 is the unwind action), BSFile vtable, init sub_140ebf7a0(this, 0), then the
// state fields (mode@+0x40, a4@+0x20, zeros, handle -1 @+0x58), copy the name (< 260 chars) into the
// path buffer at +0x64 (else empty it), and open: mode 1 -> sub_140ebece0(this, 0, a5);
// mode 0 -> byte@+0x44 = sub_140ebf720(this) (is-valid probe).
void* BSFile::Construct_140ebe730(const char* name /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, unsigned long long flags /* src: GUESS (low) */, char openFlag /* src: GUESS (low) */) {
    SKD_FN(140ebe730);
    BSFile_140ebe730* self /* src: GUESS (medium) */ = (BSFile_140ebe730*)this;
    return new (self) BSFile_140ebe730(name, mode, flags, openFlag);
}

// sub_140ebe8d0  name: BSFile::GetSize  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140ebe8d0 -- BSFile size query: reset the cached size (+0x174), flush (sub_140eade30) when in
// write mode (+0x40 == 1), rewind via vtable slot 0x40 (seek to 0), then measure the underlying C
// FILE* (+0x38) with ftell/fseek(SEEK_END)/ftell and restore the original position. Returns size.
unsigned BSFile::GetSize() {
    SKD_FN(140ebe8d0);
    bool write_mode = (int)this->mode == 1;  // src: GUESS (high) (compared against 1 at +0x40)
    this->fileSize = 0;
    if (write_mode) this->Flush();
    this->Open(nullptr, 0);
    FILE* file = (FILE*)this->file;  // src: GUESS (medium) (C FILE* stream at +0x38)
    if (file) {
        int saved_pos = ftell(file);  // src: GUESS (medium) (position to restore after measuring)
        fseek((FILE*)this->file, 0, SEEK_END);
        int end_pos = ftell((FILE*)this->file);  // src: GUESS (medium) (file length from SEEK_END)
        FILE* cur_file = (FILE*)this->file;  // src: GUESS (low) (re-read of the same stream)
        this->fileSize = end_pos;
        fseek(cur_file, saved_pos, SEEK_SET);
    }
    return this->fileSize;
}

// sub_140ebe960  name: BSFile::seek  // src: COMMONLIB (vtable slot 0x6: virtual void seek(std::int32_t a_offset, std::int32_t a_from) override)
// sub_140ebe960 -- stream Seek(offset, whence): resolve the target logical position (SET/CUR/END
// constants live in DAT_141a41400/04/08), and if it differs from the current position (+0x170)
// forward the (possibly rebased to relative) seek to the underlying file seek sub_140eadc50.
void BSFile::seek(unsigned off /* src: GUESS (medium) */, unsigned whence /* src: GUESS (medium) */) {
    SKD_FN(140ebe960);
    unsigned target;  // src: GUESS (high) resolved absolute position, compared against current
    if (whence == kInt32_0) {
        target = off;
        // Absolute seek is rebased to a relative one only when the flag at +0x40 is clear.
        if (this->mode == 0) {
            whence = kInt32_1;
            off -= this->trueFilePos;
        }
    } else if (whence == kInt32_1) {
        target = this->trueFilePos + off;
    } else if (whence == kInt32_2) {
        target = this->GetSize() - off;
    } else {
        target = this->trueFilePos;
    }
    if (target != this->trueFilePos) {
        this->NiFile::seek(off, whence);
        this->trueFilePos = target;
    }
}

// sub_140ebea00  name: BSFile::ReadF  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140ebea00 -- BSFile-style stream Read(self, buf, n): make sure the stream is open (if no
// underlying handle at +0x38 yet, call vtable slot 0x40 with zero args = Open/Prepare), pull n bytes
// through the buffered reader sub_140eadf00, and accumulate the byte count in the stream's total
// at +0x170. Returns the number of bytes actually read.
unsigned int BSFile::ReadF(void* buf, unsigned int n) {
    SKD_FN(140ebea00);
    if (this->file == 0) {
        this->Open(nullptr, 0);
    }
    unsigned int bytesRead = this->FileRead((char*)buf, n);  // src: GUESS (high) (return value is the read count)
    this->trueFilePos += bytesRead;  // running total of bytes read through this stream
    return bytesRead;  // src: GUESS (low)
}

// sub_140ebeb10  name: BSFile::~BSFile  // src: COMMONLIB (vtable slot 0x0: virtual ~BSFile())
// sub_140ebeb10 -- BSFile scalar deleting destructor: run the dtor body, then free the 0x180-byte
// object when bit 0 of the flags is set. Returns the object.
void* BSFile::DeletingDtor(unsigned flags) {
    SKD_FN(140ebeb10);
    BSFile* self = this;
    self->Destruct_140ebeb50();
    if (flags & 1) operator_delete_sized(self, 0x180);
    return self;
}

// sub_140ebeb50  name: BSFile::Close  // src: LE_MAP (?Close@BSFile@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ebeb50 -- BSFile destructor body: set the BSFile vtable, and if the file is open (+0x44)
// with a C FILE* (+0x38): flush (sub_140eade30) and fclose it; then sub_140ebeae0 ((NiFile*)(release the
// buffer)), null the handle and tail-call the base destructor sub_140eadbf0.
NiFile* BSFile::Destruct_140ebeb50() {
    SKD_FN(140ebeb50);
    BSFile* self = this;
    // Guard object: runs the base destructor when this scope exits.
    BaseDtor baseDtor = {((char*)self)};  // src: GUESS (medium)
    *(void**)self = vtbl_141a42a58;
    if (*(char*)&self->isGood && self->file) {
        self->Flush();
        fclose((FILE*)self->file);
    }
    BSFile_FreeBuffer(self);
    self->file = 0;
    return self;
}

// sub_140ebee00  name: BSFile::OpenByFilePointer  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140ebee00 -- attach an underlying handle to the stream: if one is already set (+0x38) report
// success; otherwise reset the position field (+0x24, 8 bytes), drop any owned buffer helper
// (sub_140ebeae0), store the handle, run the open/refresh routine (sub_140ebf9f0) and return the
// resulting open flag at +0x44.
char BSFile::OpenByFilePointer(void* handle /* src: GUESS (medium) */) {
    SKD_FN(140ebee00);
    BSFile* self = this;
    // Handle already attached: report success without reopening.
    if (this->file != 0) return 1;
    *(unsigned long long*)&self->bufferReadSize = 0;
    BSFile_FreeBuffer(self);
    this->file = handle;
    BSFile_CheckIsGood(self);
    return self->isGood;
}

// sub_140ebf590  name: BSFile::GetLine  // src: FO4_PDB (order: between 140ebece0 and 140ebf620; position, no other candidate close, 1 direct neighbour paired; FO4 size 164, here 138)
// sub_140ebf590 -- stream ReadToken(buf, size, delim): read bytes one at a time through vtable
// slot 0x88 (Read(buf, n)) until `size-1` bytes are stored, a short read, or the delimiter byte
// (consumed, not stored); NUL-terminates buf. Returns the total number of bytes consumed.
unsigned BSFile::GetLine(char* buf /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned short delim /* src: GUESS (medium) */) {
    SKD_FN(140ebf590);
    unsigned consumed = 0;  // src: GUESS (medium)
    unsigned stored = 0;  // src: GUESS (medium)
    char c;  // src: GUESS (medium)
    if (size > 1) {
        do {
            int n = this->ReadF((void*)&c, 1);  // src: GUESS (medium)
            consumed += n;
            if (n != 1) break;
            if (c == delim) break;
            buf[stored++] = c;
        } while (stored + 1 < size);
    }
    buf[stored] = 0;
    return consumed;
}

// sub_140ebf620  name: BSFile::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of BSFile; the LE vtables of the classes with this slot have it there)
// sub_140ebf620 -- write a wide string through the stream write fn (+0x18). `str` is a
// {const wchar_t* chars; unsigned short len;} record (len == 0xFFFF means NUL-terminated, measure it);
// a null chars pointer writes from an empty-string constant. `extra` (0/1) adds that many wchars
// (the terminator). Advances position (+0x8) and running total (+0x170); returns wchars written.
unsigned int BSFile::Write_F(char* record /* src: GUESS (high) */, unsigned char extra /* src: GUESS (high) */) {
    SKD_FN(140ebf620);
    const unsigned short* chars = *(const unsigned short**)record;  // src: GUESS (high)
    unsigned long long wcharCount = ((Struct_140ebf620_record*)record)->length;  // src: GUESS (medium)
    if ((unsigned short)wcharCount == 0xFFFF) {
        // len 0xFFFF marks a NUL-terminated string; measure it
        wcharCount = -1;
        do { ++wcharCount; } while (chars[wcharCount]);
    }
    int flag = 1;  // src: GUESS (low)
    const void* text = str_Empty_15;  // src: GUESS (medium)
    if (chars) text = chars;  // null chars falls back to the empty-string constant
    unsigned int written = (((WriteFn)this->_writeFn))(this, text, 2 * ((unsigned int)wcharCount + extra), &flag, 1);  // src: GUESS (medium)
    this->_absoluteCurrentPos += written;  // stream position
    this->trueFilePos += written;  // running total
    return written >> 1;  // bytes -> wchars
}

// sub_140ebf720  name: BSFile::Exist  // src: LE_MAP (by vtable slot, confidence: high: slot 0x10 of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140ebf720 -- returns (_access(self+0x64, 0) != -1).
bool BSFile::Exist() {
    SKD_FN(140ebf720);
    BSFile* self = this;
    return _access(self->fileName, 0) != -1;
}

// sub_140ebf750  name: BSFile::size  // src: COMMONLIB (vtable slot 0x7: virtual std::uint32_t size() const override)
// sub_140ebf750 -- lazy size getter: if the cached size (+0x174) is 0, call vtable slot 0x50
// (compute size), then return the cached size.
unsigned BSFile::size() {
    SKD_FN(140ebf750);
    unsigned r = this->fileSize;
    if (!r) {
        this->GetSize();
        return this->fileSize;
    }
    return r;
}

// sub_140ebf780  name: BSFile::WriteF  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140ebf780 -- stream Read wrapper: forwards (self, dst, n) to the buffered reader
// sub_140eadff0 and advances the logical position (+0x170) by the bytes returned.
unsigned BSFile::WriteF(char* dst, unsigned n) {
    SKD_FN(140ebf780);
    unsigned bytesRead = ((NiFile*)this)->FileWrite(dst, n);  // src: GUESS (high)
    // advance the logical stream position by the bytes actually read
    this->trueFilePos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_140ebf980  name: BSFile::BSFile  // src: LE_MAP (??0BSFile@@IAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ebf980 -- BSFile constructor: base ctor, vtable, zero-init members.
BSFile* BSFile::Construct_140ebf980() {
    SKD_FN(140ebf980);
    char* self = (char*)this;
    NiFile_ctor_addf0(self);  // base class constructor runs first
    self[0x178] = 0;
    *(void**)self = vtbl_141a42a58;
    this->mode = 0;
    *(long long*)&this->bufferAllocSize = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    this->pos = 0;
    this->buffer = nullptr;
    this->file = nullptr;
    self[0x64] = 0;
    *(long long*)&this->result = 0;
    this->trueFilePos = 0;
    self[0x48] = 0;
    this->auxBuffer = nullptr;
    *(long long*)&this->auxBufferMinIndex = 0;
    self[0x44] = 0;
    this->auxTrueFilePos = 0xffffffff;
    return (BSFile*)self;
}

// sub_140ebea60  name: BSFile::AllocateBuffer  // src: LE_MAP (?AllocateBuffer@BSFile@@IAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ebea60 -- (re)allocate the buffer at this+0x30 with size n (freeing the old one), record the size at +0x20
void BSFile::AllocateBuffer(unsigned allocSize /* src: GUESS (high) */) {
    SKD_FN(140ebea60);
    NiFile* self = (NiFile*)this;
    if (self->buffer != nullptr) {
        operator_delete_sized(self->buffer, 1);
        self->buffer = nullptr;
    }
    self->bufferAllocSize = allocSize;
    if (allocSize != 0) {
        *(void**)&self->buffer = MMAlloc(allocSize);
    }
}

// sub_140ebeae0  name: BSFile::FreeBuffer  // src: LE_MAP (?FreeBuffer@BSFile@@IAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 8.3 above the next one)
// sub_140ebeae0 -- delete the owned helper at +0x30 (scalar-deleting destructor with flag 1) and clear the pointer.
void BSFile::FreeBuffer() {
    SKD_FN(140ebeae0);
    NiFile* self = (NiFile*)this;
    if (self->buffer != 0) {
        operator_delete_sized(self->buffer, 1);
        self->buffer = 0;
    }
}

// sub_140ebf7a0  name: BSFile::set_endian_swap  // src: COMMONLIB (vtable slot 0x5: virtual void set_endian_swap(bool a_doSwap) override)
// sub_140ebf7a0 - select a pair of handler function pointers into this+0x10 /
// this+0x18 according to a mode flag (two alternative pairs).
void BSFile::set_endian_swap(bool mode) {
    SKD_FN(140ebf7a0);
    NiBinaryStream* self = (NiBinaryStream*)this;
    // sub_140ebf880 = BSStream::WriteWithEndianSwap, sub_140ebf800 = BSFile::ReadEndianSwapped
    Opaque_140ebf7a0_writeFn* writeFn = (Opaque_140ebf7a0_writeFn*)((void*)BSStream_WriteWithEndianSwap);  // src: GUESS (high)
    if (!mode)
        writeFn = (Opaque_140ebf7a0_writeFn*)((void*)BSFile_WriteUnswapped);
    Opaque_140ebf7a0_readFn* readFn = (Opaque_140ebf7a0_readFn*)((void*)BSFile_ReadEndianSwapped);  // src: GUESS (high)
    if (!mode)
        readFn = (Opaque_140ebf7a0_readFn*)((void*)BSFile_ReadNoEndianSwap);
    self->_readFn = readFn;
    self->_writeFn = writeFn;
}

// sub_140ebf9f0  name: BSFile::CheckIsGood  // src: FO4_PDB (?CheckIsGood@BSFile@@IEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140ebf9f0 -- lazily size and read the file buffer (under alloc tag 10); sets the valid flag at +0x44
void BSFile::CheckIsGood() {
    SKD_FN(140ebf9f0);
    NiFile* self = (NiFile*)this;
    if ((long long)self->file == 0) {
        self->isGood = false;
    } else {
        self->isGood = true;
        if ((int)*(long long*)&self->bufferAllocSize != 0 && (long long)self->buffer == 0) {
            AutoMemContext ts(MC_FILE_BUFFER);
            int size = *(long long*)&self->bufferAllocSize;  // src: GUESS (medium) stored size, -1 means not yet queried
            int allocSize = size;  // src: GUESS (medium) size to pass to the buffer allocator
            if (size == -1) {
                // size unknown: ask the object for it via vtable and cache it
                allocSize = self->size();
                ((NiFile*)((long long*)self))->bufferAllocSize = allocSize;
            }
            BSFile_AllocateBuffer(self, allocSize);
            if (size == -1) {
                self->bufferReadSize = *(long long*)&self->bufferAllocSize;
                ((NiFile*)((long long*)self))->pos = 0;
                size = self->DiskRead((void*)(long long)self->buffer, (int)*(long long*)&self->bufferAllocSize);  // src: GUESS (low) read result
                if (size != (int)*(long long*)&self->bufferAllocSize) self->isGood = false;
            }
        }
    }
}

// sub_140ebebb0  name: BSFile::Close  // src: GUESS (confidence: high) (fclose on +0x38 and buffer release in body)
// sub_140ebebb0 -- stream Close: if the stream is open (+0x44) with a FILE* (+0x38), flush the
// buffer (sub_140eade30) and fclose it; then release the owned buffer (sub_140ebeae0) and clear
// the FILE*.
void BSFile::Close() {
    SKD_FN(140ebebb0);
    NiFile* self = (NiFile*)this;
    if (*(char*)&self->isGood && self->file) {
        self->Flush();
        fclose((FILE*)self->file);
    }
    BSFile_FreeBuffer(self);
    self->file = 0;
}

// sub_140ebf7e0  name: BSFile::ReadNoEndianSwap  // src: GUESS (confidence: medium) (tail-calls vtable slot 0x88 with unchanged args; installed by set_endian_swap when no swap)
// sub_140ebf7e0 -- stream read pass-through: tail-calls vtable slot 0x88 with the caller's arguments
// unchanged (installed as the stream's read routine by sub_140ebf7a0 when no endian swap). The
// 5th (stack) argument is left in place for the callee by the jmp, so only 4 are declared.
unsigned long long BSFile::ReadNoEndianSwap(void* buf__p, size_t n /* src: GUESS (medium) */, void* sizes__p) {
    SKD_FN(140ebf7e0);
    NiBinaryStream* self /* src: GUESS (high) */ = (NiBinaryStream*)this;
    Opaque_140ebf7e0_buf* buf /* src: GUESS (medium) */ = (Opaque_140ebf7e0_buf*)buf__p;
    Opaque_140ebf7e0_sizes* sizes /* src: GUESS (medium) */ = (Opaque_140ebf7e0_sizes*)sizes__p;
    return (*(Fn*)(*(char**)self + 0x88))(self, buf, n, sizes);
}

// sub_140ebf7f0  name: BSFile::WriteUnswapped  // src: GUESS (confidence: medium) (pure pass-through that tail-calls vtable slot 0x90 with same args; installed by set_endian_swap when)
// sub_140ebf7f0 -- stream write pass-through: tail-calls vtable slot 0x90 with the caller's arguments
// unchanged (installed as the stream's write routine by sub_140ebf7a0 when no endian swap). The
// 5th (stack) argument is left in place for the callee by the jmp, so only 4 are declared.
unsigned long long BSFile::WriteUnswapped(void* buf__p, size_t n /* src: GUESS (medium) */, void* sizes__p) {
    SKD_FN(140ebf7f0);
    NiBinaryStream* self /* src: GUESS (high) */ = (NiBinaryStream*)this;
    Opaque_140ebf7f0_buf* buf /* src: GUESS (medium) */ = (Opaque_140ebf7f0_buf*)buf__p;
    Opaque_140ebf7f0_sizes* sizes /* src: GUESS (low) */ = (Opaque_140ebf7f0_sizes*)sizes__p;
    return ((Fn)(*(const BSFile_vtbl**)self)->WriteF)(self, buf, n, sizes);  // class: RECORDED (receiver seen in the original game)
}

// sub_140ebe820  name: BSFile::GetLastWriteLocalTime  // src: GUESS (confidence: medium) (FindFirstFileA on path at +0x64, FileTimeToSystemTime, then SystemTimeToTzSpecificLocalTime into out)
// Finds a file's last-write time (or zeroes the out-struct if no path), converts it to local SYSTEMTIME into a2.
long long BSFile::GetLastWriteLocalTime(void* outLocalTime__p) {
    SKD_FN(140ebe820);
    Struct_140ebe820_self* self /* src: GUESS (medium) */ = (Struct_140ebe820_self*)this;
    Struct_140ebe820_outLocalTime* outLocalTime /* src: GUESS (medium) */ = (Struct_140ebe820_outLocalTime*)outLocalTime__p;
    if (self->file == 0) {
        outLocalTime->unk00 = 0;
        outLocalTime->unk08 = 0;
        return (long long)outLocalTime;  // src: GUESS (low)
    }
    WIN32_FIND_DATAA fd;  // src: GUESS (medium)
    SYSTEMTIME st;  // src: GUESS (medium)
    FILETIME ft;  // src: GUESS (medium)
    // Path string sits at +0x64; an invalid handle leaves ft uninitialised, as in the original.
    HANDLE h = FindFirstFileA((LPCSTR)&self->fileName, &fd);  // src: GUESS (medium)
    ft = (h != INVALID_HANDLE_VALUE) ? fd.ftLastWriteTime : ft;
    FindClose(h);
    FileTimeToSystemTime(&ft, &st);
    SystemTimeToTzSpecificLocalTime(NULL, &st, (LPSYSTEMTIME)outLocalTime);
    return (long long)outLocalTime;  // src: GUESS (low)
}

// sub_140ebee50  name: BSFile::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of BSFile; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ebee50 -- read a NUL-terminated UTF-16 string from the stream into a counted wide string
// object {wchar_t* data; u16 len (+8, 0xffff = unknown); u16 capacity (+0xa)}. The stream is
// consumed in chunks of up to 0x104 characters (stopping at the terminator, the chunk limit,
// or when `limit` bytes have been read); the first chunk replaces the string
// (sub_140ebfba0 with a null pad), later chunks are appended (growing through
// sub_140ebfba0 when the length would reach the capacity, then memcpy_s/memmove_s).
// Returns the number of characters read (bytes / 2, terminator included).
unsigned BSFile::Read_140ebee50(void* str__p, unsigned byteLimit /* src: GUESS (medium) */) {
    SKD_FN(140ebee50);
    WStr* str /* src: GUESS (medium) */ = (WStr*)str__p;
    int chunkCount = 0;  // src: GUESS (low) -- zero until the first chunk is stored
    unsigned bytesRead = 0;  // src: GUESS (medium) -- total bytes consumed from the stream
    unsigned chunkLen;  // src: GUESS (medium) -- characters in the current chunk
    unsigned got;  // src: GUESS (medium) -- bytes returned by the read call
    unsigned short ch;  // src: GUESS (medium) -- current UTF-16 code unit
    unsigned long long chunkLength, oldLength, keptLength, usedLength, textLength, textCount, insertIndex, chunkChars, appendIndex;  // src: GUESS (low) -- scratch lengths/indices
    unsigned short lw;  // src: GUESS (low) -- cached str->len
    wchar_t* text;  // src: GUESS (low) -- cached str->p
    unsigned capacity, newLength, clampedLength;  // src: GUESS (low) -- capacity / combined length scratch
    wchar_t chunk[0x104];  // src: GUESS (medium) -- staging buffer for one chunk
    unsigned ioSize;  // src: GUESS (medium) -- in/out size argument for the read
    unsigned short wch;  // src: GUESS (medium) -- raw code unit read from the stream
    do {
        chunkLen = 0;
        do {
            ioSize = 1;
            got = (((RdFn)this->_readFn))(this, &wch, 2, &ioSize, 1);
            this->_absoluteCurrentPos += got;
            bytesRead += got;
            if (got == 2) {
                ch = wch;
            } else {
                ch = 0;
                wch = 0;
            }
            if (bytesRead > byteLimit) {
                ch = 0;
                wch = 0;
            }
            u64 k = chunkLen++;
            chunk[k] = ch;
        } while (chunkLen != 0x104 && ch);
        if (!chunkCount) goto L61;
        chunkLength = 0xffffffffffffffffull;
        do { ++chunkLength; } while (chunk[chunkLength]);
        lw = str->len;
        text = str->p;
        if (lw == 0xffff) {
            oldLength = 0xffffffffffffffffull;
            do { ++oldLength; } while (text[oldLength]);
        } else {
            oldLength = lw;
        }
        capacity = str->cap;
        newLength = (unsigned)oldLength + (unsigned)chunkLength;
        if (newLength >= capacity) {
            WStr_Assign(str, str->p, newLength);
            capacity = str->cap;
            lw = str->len;
            clampedLength = capacity - 1;
            if (newLength < capacity - 1) clampedLength = newLength;
            newLength = clampedLength;
            text = str->p;
            if (lw == 0xffff) {
                keptLength = 0xffffffffffffffffull;
                do { ++keptLength; } while (text[keptLength]);
            } else {
                keptLength = lw;
            }
            chunkLength = (unsigned)(newLength - (unsigned)keptLength);
        }
        if (!text) {
        L61:
            WStr_Assign(str, chunk, 0);
            goto L62;
        }
        usedLength = lw;
        if (lw == 0xffff) {
            textLength = 0xffffffffffffffffull;
            do { ++textLength; } while (text[textLength]);
        } else {
            textLength = lw;
        }
        if (&text[(unsigned)textLength] <= chunk) {
            chunkLength = (unsigned)chunkLength;
            goto L49;
        }
        if (lw == 0xffff) {
            textCount = 0xffffffffffffffffull;
            do { ++textCount; } while (text[textCount]);
        } else {
            textCount = lw;
        }
        chunkLength = (unsigned)chunkLength;
        chunkChars = (unsigned)chunkLength;
        if (&text[(unsigned)textCount] > &chunk[chunkChars]) goto L49;
        if (lw == 0xffff) {
            usedLength = 0xffffffffffffffffull;
            do { ++usedLength; } while (text[usedLength]);
            insertIndex = 0xffffffffffffffffull;
            do { ++insertIndex; } while (text[insertIndex]);
        } else {
            insertIndex = lw;
        }
        crt_memmove_s_0c1d0(&text[(unsigned)insertIndex], 2ull * (unsigned)((unsigned short)capacity - usedLength), chunk, chunkChars * 2);
        goto L58;
    L49:
        if (text != chunk) {
            if (lw == 0xffff) {
                usedLength = 0xffffffffffffffffull;
                do { ++usedLength; } while (text[usedLength]);
                appendIndex = 0xffffffffffffffffull;
                do { ++appendIndex; } while (text[appendIndex]);
            } else {
                appendIndex = lw;
            }
            crt_memcpy_s_0c240(&text[(unsigned)appendIndex], 2ull * (unsigned)((unsigned short)capacity - usedLength), chunk, 2 * chunkLength);
        }
    L58:
        str->p[newLength] = 0;
        if (newLength > 0xffff) newLength = 0xffff;
        str->len = newLength;
    L62:
        chunkCount += chunkLen;
    } while (wch);
    return bytesRead >> 1;
}

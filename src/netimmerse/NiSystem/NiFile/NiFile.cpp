// NiFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFile.h
#include "types/NiFile.h"
#include <stdio.h>
#include "types/NiBinaryStream.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140eaf320_temp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eaf320_temp;

namespace {
// Struct_140eaf630_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eaf630_out {
    void* buffer;                        // 00  src: GUESS (medium)
    int fileSize;                          // 08  src: GUESS (medium)
    int bufferAllocSize;                          // 0C  src: GUESS (medium)
    int bufferReadSize;                          // 10  src: GUESS (medium)
    int position;                          // 14  src: GUESS (medium)
    int tellPosition;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140eaf630_out) == 0x20, "Struct_140eaf630_out layout");
}
extern "C" void NiBinaryStream_ctor(void*);  // 140eae130
extern "C" char vtbl_141a41490[];
extern "C" char DAT_141a41490[];
extern "C" bool NiFile_Flush(void* self);  // 140eade30
extern "C" void crt_NiFree(char* str);  // 140eaca30
extern "C" void NiBinaryStream_dtor_ae160(void* self);  // 140eae160
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
namespace {
struct StreamBase {
    ~StreamBase() { NiBinaryStream_dtor_ae160(this); }
};
struct FileStream : StreamBase {
    char d[0x48 - 1];
    ~FileStream() {
        char* self = (char*)this;
        *(void**)self = NiFile_vftable;
        if (*(char*)(self + 0x44) && *(void**)(self + 0x38)) {
            NiFile_Flush(self);
            fclose(*(FILE**)(self + 0x38));
        }
        crt_NiFree((char*)*(void**)(self + 0x30));
    }
    static void operator delete(void* p, unsigned long long) { operator_delete_sized(p, 0x48); }
};
}
extern "C" void SwapEndianFieldRecords(char* p, unsigned total, unsigned* sizes, unsigned count);  // 140eae2e0
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
struct SkyrimVM;
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" unsigned int sub_14061e980(char* a);
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
struct LoadStorageWrapper;
extern "C" void BSStorage_dtor(void** self);  // 140ec1680
extern "C" LoadStorageWrapper* LoadStorageWrapper_ctor(LoadStorageWrapper* self, void* storage);  // 14063a5f0
extern "C" void BGSLoadGameBuffer_Load_378a0(char* out, NiBinaryStream* a);  // 1406378a0
extern "C" void NiBinaryStream_Read(NiBinaryStream* a, unsigned int* buf, int n);  // 140614170
extern "C" void BGSSaveLoadGlobalData_LoadGlobalData_1c2f0(unsigned int v, char* p);  // 14061c2f0
extern "C" void SkyrimVM_FinishLoad(void* g, char* p);  // 1409e1c00
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" int DAT_141a41400;
extern "C" char DAT_141908ce0[];
namespace {
struct G6 {
    char d[40];
    G6() { BGSLoadGameBuffer_ctor(d); }
    ~G6() { BGSLoadGameBuffer_dtor((void**)d); }
};
struct G7 {
    char d[48];
    ~G7() { BSStorage_dtor((void**)d); }
};
}
// Opaque_140eaf5e0_rd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eaf5e0_rd;
// Opaque_140eaf5e0_wr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eaf5e0_wr;
extern "C" unsigned sub_140eaf290(void* stream, char* dst, unsigned size);
extern "C" unsigned sub_140eaf2a0(void* stream, char* src, unsigned size);
extern "C" unsigned int NiFile_ReadBufferedEndianSwap(char* self, char* dst, unsigned int a3, unsigned int* sizes, unsigned int count);  // 140eaf2b0
extern "C" unsigned sub_140eaf320(long long self, const void* src, unsigned size, unsigned* sizes, unsigned count);
struct NiFile;
extern "C" NiFile* NiFile_ctor_adb20(void* self, const char* path, int mode, unsigned int bufsize);  // 140eadb20
extern "C" void NiFile_dtor_adbf0(NiFile* self);  // 140eadbf0

// sub_140eadc50  name: NiFile::seek  // src: COMMONLIB (vtable slot 0x6: virtual void seek(std::int32_t a_offset, std::int32_t a_from))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140eadc50 -- buffered file stream seek(off, whence): fast path for relative seeks inside the buffer; otherwise flush a dirty write buffer (fwrite) then fseek/ftell and resync position.
void NiFile::seek(int off, int whence) {
    SKD_FN(140eadc50);
    int targetPos;
    if (*(char*)&this->isGood == 0) return;
    if (whence == 1) {
        targetPos = (int)this->pos + off;
        if (-1 < targetPos && targetPos < (int)this->bufferReadSize) {
            this->_absoluteCurrentPos = (int)this->_absoluteCurrentPos + off;
            this->pos = targetPos;
            return;
        }
        if ((int)this->mode == 0) {
            off = off + ((int)this->pos - (int)this->bufferReadSize);
            goto LAB_a3;
        }
    LAB_f2:
        if (this->pos != 0 &&
            (int)fwrite(this->buffer, 1, this->pos, (FILE*)this->file) != (int)this->pos) {
            *(char*)&this->isGood = 0;
            goto LAB_b7;
        }
    } else {
    LAB_a3:
        if ((int)this->mode != 0) goto LAB_f2;
        this->bufferReadSize = 0;
    }
    this->pos = 0;
LAB_b7:
    targetPos = fseek((FILE*)this->file, off, whence);
    this->isGood = targetPos == 0;
    if (targetPos == 0) {
        long l = ftell((FILE*)this->file);
        this->currentFilePos = l;
        this->_absoluteCurrentPos = l;
    }
}

// sub_140eadd20  name: NiFile::size  // src: COMMONLIB (vtable slot 0x7: [[nodiscard]] virtual std::uint32_t size() const)
// sub_140eadd20 -- total size of the file behind a stream (FILE* at +0x38): remember the current
// offset, seek to the end to read its position, then restore.  Returns 0 if either ftell fails.
unsigned NiFile::size() {
    SKD_FN(140eadd20);
    int cur = ftell((FILE*)this->file);
    if (cur < 0) return 0;
    fseek((FILE*)this->file, 0, SEEK_END);
    int end = ftell((FILE*)this->file);
    fseek((FILE*)this->file, cur, SEEK_SET);
    if (end < 0) return 0;
    return end;
}

// sub_140eaddf0  name: NiFile::NiFile  // src: LE_MAP (??0NiFile@@IAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eaddf0 -- NiFile constructor: base ctor, vptr, zero fields
NiFile* NiFile::Construct_140eaddf0() {
    SKD_FN(140eaddf0);
    NiBinaryStream_ctor(this);
    (*(void**)this) = vtbl_141a41490;
    // bufferAllocSize and bufferReadSize (0x20-0x27) are zeroed with one 8-byte store
    *(long long*)&this->bufferAllocSize = 0;
    // pos and currentFilePos (0x28-0x2F) are zeroed with one 8-byte store
    *(long long*)&this->pos = 0;
    this->buffer = nullptr;
    this->file = nullptr;
    this->mode = 0;
    this->isGood = 0;
    return this;
}

// sub_140eae0b0  name: NiFile::~NiFile  // src: COMMONLIB (vtable slot 0x0: ~NiFile() override)
// sub_140eae0b0 -- file stream (vftable 0x141a41490) scalar-deleting destructor: when the file is
// open flush the pending write buffer and fclose it, free the buffer (+0x30), run the base stream
// destructor (sub_140eae160), and free the 0x48-byte object when bit 0 of `flags` is set.
NiFile* NiFile::DeletingDtor(unsigned int flags) {
    SKD_FN(140eae0b0);
    FileStream* self = (FileStream*)this;
    self->~FileStream();
    if (flags & 1) FileStream::operator delete(self, 0x48);
    return (NiFile*)self;
}

// sub_140eaf2b0  name: NiFile::ReadBufferedEndianSwap  // src: GUESS (confidence: medium) (calls ReadBuffered, then sub_140eae2e0 with sizes/count endian swap; caller is set_endian_swap)
// sub_140eaf2b0: if n==0 return 0; else r=sub_140eadf00(self,dst,n); sub_140eae2e0(dst,n,sizes,count); return r.
unsigned int NiFile::ReadBufferedEndianSwap(char* dst /* src: GUESS (medium) */, unsigned int n /* src: GUESS (high) */, unsigned int* sizes /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140eaf2b0);
    unsigned int result;  // src: GUESS (medium)
    if (!n)
        return 0;
    result = this->FileRead(dst, n);
    SwapEndianFieldRecords(dst, n, sizes, count);
    return result;
}

// sub_140eaf320  name: NiFile::WriteAndSwap  // src: LE_MAP (?WriteAndSwap@NiFile@@KAIPAVNiBinaryStream@@PBXIPAII@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 3.9 above the next one)
// sub_140eaf320: zero-size early out; else alloc temp via sub_140eac790, memcpy, transform, process, free, return result.
unsigned NiFile::WriteAndSwap(const void* src /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned* sizes /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(140eaf320);
    if (!size)
        return 0;
    Opaque_140eaf320_temp* temp = (Opaque_140eaf320_temp*)crt_NiMalloc(size);  // src: GUESS (medium)
    crt_memcpy(temp, src, size);
    // swap in place on the copy so the caller's source buffer is untouched
    SwapEndianFieldRecords((char*)temp, size, sizes, count);
    unsigned result = this->FileWrite((char*)temp, size);  // src: GUESS (medium)
    crt_NiFree((char*)temp);
    return result;
}

// sub_140eaf630  name: NiFile::get_info  // src: COMMONLIB (vtable slot 0x4: void get_info(BufferInfo& a_buf) override)
// sub_140eaf630 -- fill an info record from the thread/object: [0]=handle(+0x30), [8]=vslot 0x38(),
// [0xc]=+0x20, [0x10]=+0x24, [0x14]=+0x28, [0x18]=vslot 0x18().
void NiFile::get_info(void* out__p /* src: GUESS (medium) */) {
    SKD_FN(140eaf630);
    Struct_140eaf630_out* out = (Struct_140eaf630_out*)out__p;
    out->buffer = this->buffer;
    out->fileSize = this->size();  // slot 0x38 = size()
    out->bufferAllocSize = this->bufferAllocSize;
    out->bufferReadSize = this->bufferReadSize;
    out->position = this->pos;
    int curPos = this->tell();  // slot 0x18 = tell()  // src: GUESS (medium)
    out->tellPosition = curPos;
    return;  // src: GUESS (low)
}

// sub_140eaf5b0  name: NiFile::good  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of NiBinaryStream; the name our header has for it from CommonLib; LE: operator bool)
unsigned int NiFile::good_140eaf5b0() {
    SKD_FN(140eaf5b0);
    return this->isGood;
}

// sub_140eaf5e0  name: NiFile::set_endian_swap  // src: COMMONLIB (vtable slot 0x5: void set_endian_swap(bool a_doSwap) override)
// sub_140eaf5e0 -- pick the stream's read/write callbacks: +0x10 = read fn, +0x18 = write fn; the
// `write` flag selects the write-mode pair (2b0/320) over the read-mode pair (290/2a0).
void NiFile::set_endian_swap(bool write /* src: GUESS (high) */) {
    SKD_FN(140eaf5e0);
    Opaque_140eaf5e0_wr* wr = (Opaque_140eaf5e0_wr*)(write ? (void*)sub_140eaf320 : (void*)sub_140eaf2a0);  // src: GUESS (high) write-mode callback
    Opaque_140eaf5e0_rd* rd = (Opaque_140eaf5e0_rd*)(write ? (void*)NiFile_ReadBufferedEndianSwap : (void*)sub_140eaf290);  // src: GUESS (high) read-mode callback
    this->_readFn = rd;
    this->_writeFn = wr;
}

// sub_140eaf720  name: NiFile::DefaultFileAccessFunc  // src: LE_MAP (?DefaultFileAccessFunc@NiFile@@KA_NPBDW4OpenMode@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eaf720 -- open a temporary NiFile(path, mode) on the stack, return its open flag (+0x44),
// then destroy it.
// static
unsigned int NiFile::DefaultFileAccessFunc(const char* path /* src: GUESS (high) */, int mode /* src: GUESS (high) */) {
    SKD_FN(140eaf720);
    char nifile[0x58];  // src: GUESS (medium) stack NiFile object, sized as in the original frame
    NiFile_ctor_adb20(nifile, path, mode, 0);
    unsigned char ok = ((NiFile*)nifile)->isGood;  // src: GUESS (high) open flag at +0x44
    NiFile_dtor_adbf0((NiFile*)nifile);
    return (unsigned int)(unsigned char)(ok);
}

// sub_140eaf620  name: NiFile::GetBuffer  // src: GUESS (confidence: medium) (returns buffer (+0x30); class from both neighbours or the callers)
char* NiFile::GetBuffer() {
    SKD_FN(140eaf620);
    return this->buffer;
}

// sub_140eaf290  name: NiFile::DiskRead  // src: GUESS (confidence: low) (thin forwarder to NiFile::FileRead, returns the byte count read)
// sub_140eaf290 -- buffered file stream read thunk: forwards (stream, dst, size) to the
// buffered reader sub_140eadf00 and returns the byte count it read.
unsigned NiFile::DiskRead_140eaf290(char* dst, unsigned size) {
    SKD_FN(140eaf290);
    return this->FileRead(dst, size);
}

// sub_140eaf2a0  name: NiFile::FileWrite  // src: GUESS (confidence: low) (thin wrapper forwarding stream, src, size to buffered writer sub_140eadff0; returns byte count; call)
// sub_140eaf2a0 -- buffered file stream write thunk: forwards (stream, src, size) to the
// buffered writer sub_140eadff0 and returns the byte count it wrote.
unsigned NiFile::FileWrite_140eaf2a0(char* src /* src: GUESS (low) */, unsigned size /* src: GUESS (medium) */) {
    SKD_FN(140eaf2a0);
    return this->FileWrite(src, size);
}

// NiMemStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMemStream.h
#include "types/NiMemStream.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/BSTArrayAllocatorFunctor.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/BSShaderAccumulator.h"
#include "polymorphic_object.h"

namespace {
// Struct_14156a900_this: the fields this code uses; src: SHAPE (2 accesses, used as NiMemStream by the code it comes from or goes to, field names from there)
struct Struct_14156a900_this {
    unsigned char _pad_0[0x28];
    unsigned int pos;  // 28
    unsigned char _pad_2C[0x4];
    unsigned int allocSize;  // 30
};
}

namespace {
// Struct_14156a970_this: the fields this code uses; src: SHAPE (1 accesses, used as NiMemStream by the code it comes from or goes to, field names from there)
struct Struct_14156a970_this {
    unsigned char _pad_0[0x30];
    unsigned int allocSize;  // 30
};
}
struct NiBinaryStream;

// Opaque_14156a970_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156a970_buffer;
extern "C" NiBinaryStream* NiBinaryStream_ctor(void* p);  // 140eae130
extern "C" unsigned int NiMemStream_Read(char* self, void* dst, unsigned int n);  // 14156a770
extern "C" void NiGrowableBuffer_Write_Thunk();  // 14156a7c0
extern "C" char vtbl_141b4af08[];
extern "C" long long crt_NiMalloc(long long);  // 140eac790
extern "C" void crt_NiFree(const char* str);  // 140eaca30
extern "C" void NiBinaryStream_dtor_ae160(void*);  // 140eae160
extern "C" char DAT_141b4af08[];
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
struct Opaque_14156aab0_fn1;
struct Opaque_14156aab0_fn2;
extern "C" __int64 sub_14156a7d0(char* a1, void* a2, unsigned a3, unsigned* a4, unsigned a5);
extern "C" unsigned sub_14156a860(long long a1, const void* a2, unsigned a3, unsigned* a4, unsigned a5);
namespace {
}
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);
struct NiMemStream;
extern "C" void SwapEndianFieldRecords(void* p, unsigned int total, void* sizes, unsigned int count);
extern "C" unsigned int NiMemStream_DoWrite(NiMemStream* a1, const void* p, unsigned int n);

// sub_14156a900  name: NiMemStream::NiMemStream  // src: LE_MAP (??0NiMemStream@@QAE@PBXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14156a900 -- NiMemStream ctor over an existing buffer
NiMemStream* NiMemStream::Construct_14156a900(long long buf /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */) {
    SKD_FN(14156a900);
    NiBinaryStream_ctor(this);
    *(long long*)&this->buffer = buf;
    // vtable pointer lives in the header's __vftable slot (offset 0)
    (*(void**)this) = vtbl_141b4af08;
    // size fields: read offset 0, total size n (both copies)
    ((Struct_14156a900_this*)((long long*)this))->pos = 0;
    ((Struct_14156a900_this*)((long long*)this))->allocSize = n;
    this->end = n;
    // flag word set to 1 so the stream is treated as valid
    *(unsigned short*)&this->userMemory = 1;
    // read/write hooks stored in the header's _readFn / _writeFn slots
    this->_readFn = (void*)NiMemStream_Read;
    this->_writeFn = (void*)NiGrowableBuffer_Write_Thunk;
    return this;
}

// sub_14156a970  name: NiMemStream::NiMemStream  // src: FO4_PDB (order: between 141568e30 and 14156a9e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 69, here 100)
// sub_14156a970 -- NiMemStream ctor that allocates its own 0x400-byte buffer
void* NiMemStream::Construct_14156a970() {
    SKD_FN(14156a970);
    NiBinaryStream_ctor(this);
    (*(const NiMemStream_vtbl**)this) = (const NiMemStream_vtbl*)vtbl_141b4af08;  // header vtbl slot at 00
    ((Struct_14156a970_this*)((long long*)this))->allocSize = 0x400;
    Opaque_14156a970_buffer* buffer = (Opaque_14156a970_buffer*)crt_NiMalloc(0x400);  // src: GUESS (medium) 0x400-byte data buffer
    *(long long*)&this->buffer = (long long)buffer;
    *(long long*)&this->pos = 0;
    *(unsigned short*)&this->userMemory = 0;
    this->_readFn = (void*)NiMemStream_Read;  // read callback slot at 10
    this->_writeFn = (void*)NiGrowableBuffer_Write_Thunk;  // write callback slot at 18
    return this;
}

// sub_14156a9e0  name: NiMemStream::~NiMemStream  // src: LE_MAP (??1NiMemStream@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14156a9e0 -- NiMemStream destructor: reset the vtable, free the owned buffer (+0x20) unless it is borrowed (flags +0x34/+0x35),
// then tail into the base-class destructor sub_140eae160.
void NiMemStream::Destruct() {
    SKD_FN(14156a9e0);
    *(void**)this = vtbl_141b4af08;
    if (this->userMemory == 0 && this->freeze == 0) {
        try {
            crt_NiFree((char*)this->buffer);
        } catch (...) { throw; }
    }
    NiBinaryStream_dtor_ae160(this);
}

// sub_14156ac10  name: NiMemStream::`scalar deleting destructor'  // src: LE_MAP (??_GNiMemStream@@UAEPAXI@Z, matched by vtable slot 0x0 of NiMemStream)
// NiMemStream vtable-set destructor body: release member at +0x20, base dtor, optional free (size 0x38).
NiMemStream* NiMemStream::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14156ac10);
    try {
        (*(void**)this) = NiMemStream_vftable;
        if (!((char*)this)[0x34] && !((char*)this)[0x35])
            crt_NiFree((char*)this->buffer);  // src: GUESS (low)
        NiBinaryStream_dtor_ae160(this);  // src: GUESS (low)
        if (flags & 1)  // bit 0 requests freeing the object
            operator_delete_sized((char*)this, 0x38);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14156aab0  name: NiMemStream::set_endian_swap  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of NiBinaryStream; the name our header has for it from CommonLib; LE: SetEndianSwap)
// locals: src: GUESS (confidence: high) (named from their use)
// Selects read/write callback function pointers on an object based on a boolean flag.
void NiMemStream::set_endian_swap(bool flag) {
    SKD_FN(14156aab0);
    Opaque_14156aab0_fn1* readCallback;
    Opaque_14156aab0_fn2* writeCallback;
    if (flag) {
        readCallback = (Opaque_14156aab0_fn1*)(&sub_14156a7d0);
        writeCallback = (Opaque_14156aab0_fn2*)(&sub_14156a860);
    } else {
        readCallback = (Opaque_14156aab0_fn1*)(&NiMemStream_Read);
        writeCallback = (Opaque_14156aab0_fn2*)(&NiGrowableBuffer_Write_Thunk);
    }
    ((void**)this)[2] = readCallback;
    ((void**)this)[3] = writeCallback;
}

// sub_14156aaf0  name: NiMemStream::DoRead  // src: FO4_PDB (?DoRead@NiMemStream@@EEAA_KPEAX_K@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.2 above the next one)
// sub_14156aaf0: bounded copy from buffer (a1+0x20) at cursor (a1+0x28) limited by end (a1+0x2c); advances cursor, returns count.
unsigned int NiMemStream::DoRead(void* dst /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */) {
    SKD_FN(14156aaf0);
    NiMemStream* self /* src: GUESS (medium) */ = this;
    unsigned int count = maxCount;  // src: GUESS (medium)
    unsigned int cursor = self->pos;  // src: GUESS (medium)
    if (maxCount > self->end - cursor)
        count = self->end - cursor;
    crt_memcpy(dst, (char*)self->buffer + cursor, count);  // src: GUESS (low)
    self->pos += count;
    return count;  // src: GUESS (low)
}

// sub_14156ab40  name: NiMemStream::DoWrite  // src: FO4_PDB (?DoWrite@NiMemStream@@EEAA_KPEBX_K@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 8.9)
// sub_14156ab40: append n bytes to growable buffer at +0x20 (size +0x28, cap +0x30, high-water +0x2C); returns n, or 0 if flag +0x34 set.
unsigned int NiMemStream::DoWrite(const void* src /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */) {
    SKD_FN(14156ab40);
    size_t count = size;  // src: GUESS (medium)
    // flag at +0x34 means the buffer refuses writes
    if (this->userMemory)
        return 0;
    int capacity = this->allocSize;  // src: GUESS (medium)
    unsigned int usedBytes = this->pos;  // src: GUESS (medium)
    char* data;  // src: GUESS (medium)
    if ((unsigned int)count <= (unsigned int)(capacity - (int)usedBytes)) {
        data = (char*)this->buffer;
    } else {
        unsigned int grownLimit = capacity + capacity - usedBytes;  // src: GUESS (low)
        unsigned int required = usedBytes + (unsigned int)count;  // src: GUESS (low)
        unsigned int grownCap = 2 * capacity;  // src: GUESS (medium)
        if ((unsigned int)count > grownLimit)
            grownCap = required;
        unsigned int allocCap = grownCap;  // src: GUESS (low)
        data = (char*)((long long (*)(long long size))crt_NiMalloc)(grownCap);
        crt_memcpy(data, this->buffer, this->end);
        ((void (*)(const char* buffer /* src: GUESS (medium) */))crt_NiFree)((char*)this->buffer);
        usedBytes = this->pos;
        this->allocSize = allocCap;
        this->buffer = data;
    }
    crt_memcpy(&data[usedBytes], src, count);
    this->pos += (unsigned int)count;
    unsigned int newUsed = this->pos;  // src: GUESS (medium)
    // track the high-water mark
    if (newUsed > this->end)
        this->end = newUsed;
    return count;
}

// sub_14156a860  name: NiMemStream::WriteAndSwap  // src: LE_MAP (?WriteAndSwap@NiMemStream@@KAIPAVNiBinaryStream@@PBXIPAII@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 2.4 above the next one)
// sub_14156a860: allocate a copy of a2[0..a3), post-process it, pass to sub_14156ab40, free it.
// static
unsigned NiMemStream::WriteAndSwap(NiMemStream* handle /* src: GUESS (low) */, const void* src /* src: GUESS (high) */, unsigned size /* src: GUESS (high) */, unsigned* sizes /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(14156a860);
    size_t byteCount = size;  // src: GUESS (high)
    if (!size)
        return 0;
    // sub_140eac790 = NotifyGlobalDispatcherWithId: allocates the temp copy
    char* buffer = (char*)((long long (*)(long long id))crt_NiMalloc)(byteCount);  // src: GUESS (high)
    crt_memcpy(buffer, src, byteCount);
    // sub_140eae2e0 = SwapEndianFieldRecords: swaps the copy in place using the element sizes
    SwapEndianFieldRecords(buffer, byteCount, sizes, count);
    // sub_14156ab40 = NiGrowableBuffer::Write
    unsigned result = NiMemStream_DoWrite(handle, buffer, byteCount);  // src: GUESS (medium)
    crt_NiFree(buffer);
    return result;
}

// sub_14156aa90  name: NiMemStream::Str  // src: FO4_PDB (NiMemStream::Str; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
char* NiMemStream::Str() {
    SKD_FN(14156aa90);
    char* a = (char*)this;
    char* textPtr = *(char**)(a + 0x20);
    *(unsigned char*)(a + 0x35) = 0x1u;
    return textPtr;
}

// BGSLoadGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadGameBuffer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSLoadGameBuffer.cpp.
#include "types/MemoryManager.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "types/Struct_140637950.h"
#include "types/NiBinaryStream.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <intrin.h>
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140637c30_tempFixed: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140637c30_tempFixed;

// Opaque_140637fd0_copied: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140637fd0_copied;

namespace {
// Struct_140637c30_dataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140637c30_dataPtr {
    unsigned short strLength;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140637c30_dataPtr) == 0x8, "Struct_140637c30_dataPtr layout");
}
struct BSStringPool__Entry;
extern "C" int NiBinaryStream_Read(NiBinaryStream* self, long long a2, long long a3);  // 140614170
extern "C" unsigned long long* BGSSaveLoadScrapBuffer_AllocateBuffer(char* owner, unsigned int allocSize);  // 140638080
namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void ScrapHeap_Deallocate(char* heap, uint64_t p);  // 140cdfc60
struct Tag3 {
    unsigned char c[3];
};
extern "C" int BGSNumericIDIndex_func(Tag3*);  // 140632cc0
namespace {
struct TagScope_140637b30 {
    unsigned* p;  // src: GUESS (low) (pointer to the global alloc tag)
    unsigned old;  // src: GUESS (low) (previous tag value, restored on exit)
    TagScope_140637b30(unsigned v /* src: GUESS (low) (new tag value) */) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = v;
    }
    ~TagScope_140637b30() { *p = old; }
};
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(void*, void*);  // 140eb1250
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
namespace {
struct FixedStr {
    void* p;
    ~FixedStr() { BSFixedString_Release((BSStringPool__Entry*)this); }
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {
struct TagScope_140637d20 {
    unsigned int* slot;
    unsigned int old;
    TagScope_140637d20(unsigned int* s, unsigned int v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope_140637d20() { *slot = old; }
};
}
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" float Float16ToFloat32(unsigned short half_bits);  // 140fde8b0

// sub_1406378a0  name: BGSLoadGameBuffer::Load  // src: LE_MAP (?Load@BGSLoadGameBuffer@@QAEXPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406378a0: reads size and streams data into buffer at +0x8 under TLS tag 0x5B
void BGSLoadGameBuffer::Load(NiBinaryStream* stream /* src: GUESS (low) */) {
    SKD_FN(1406378a0);
    NiBinaryStream_Read(stream, (long long)&this->bufferSize, 4);
    unsigned int count = this->bufferSize;  // src: GUESS (medium)
    TagScope scope(0x5B);  // src: GUESS (medium) -- RAII restore of the TLS allocation tag
    this->bufferSize = count;
    BGSSaveLoadScrapBuffer_AllocateBuffer((char*)&this->buffer, count);
    unsigned int ioCount = 1;  // src: GUESS (low) -- in/out count passed by pointer to the stream read
    int readBytes = (((int (*)(char*, void*, unsigned int, unsigned int*, unsigned int))stream->_readFn))(
        (char*)stream,
        this->buffer,
        this->bufferSize,
        &ioCount,
        1);  // src: GUESS (low) -- byte count returned by the stream read
    stream->_absoluteCurrentPos += readBytes;
}

// sub_140637950  name: BGSLoadGameBuffer::Load  // src: LE_MAP (?Load@BGSLoadGameBuffer@@QAEXPAVBGSSaveLoadFile@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140637950: resizes buffer at +0x8 to a3 and streams data under TLS tag 0x5B
void BGSLoadGameBuffer::Load(Struct_140637950* stream /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */) {
    SKD_FN(140637950);
    TagScope scope(0x5B);  // src: GUESS (medium) RAII TLS allocation tag for the load
    this->bufferSize = size;
    BGSSaveLoadScrapBuffer_AllocateBuffer((char*)&this->buffer, size);
    unsigned int bytesRequested = 1;  // src: GUESS (low) in/out count passed to stream read
    int readBytes = (((int (*)(char*, void*, unsigned int, unsigned int*, unsigned int))stream->unk10))(
        (char*)stream,
        this->buffer,
        this->bufferSize,
        &bytesRequested,
        1);  // src: GUESS (medium) bytes returned by the stream read
    stream->unk08 += readBytes;
}

// sub_140637a10  name: BGSLoadGameBuffer::SetBufferSize  // src: FO4_PDB (BGSLoadGameBuffer::SetBufferSize, Diaphora partial match (Local affinity, ratio 0.854), agrees with candidate rank 1)
// sub_140637a10: conditional buffer reset/resize of a {buf,cap,count} record; stores a2 and 0 to +0x20/+0x24.
__int64 BGSLoadGameBuffer::SetBufferSize(unsigned int capacity /* src: GUESS (medium) */) {
    SKD_FN(140637a10);
    __int64 result;  // src: GUESS (low)
    // Reallocate only when the requested capacity exceeds the current one; otherwise reuse the existing buffer.
    if (this->bufferCapacity < capacity) {
        uint64_t oldBuffer = (uint64_t)this->buffer;  // src: GUESS (medium)
        if (oldBuffer) {
            ScrapHeap_Deallocate((char*)this->bufferScrapHeap, oldBuffer);
            this->buffer = nullptr;
            this->bufferScrapHeap = 0;
            this->bufferCapacity = 0;
        }
        result = (__int64)BGSSaveLoadScrapBuffer_AllocateBuffer((char*)&this->buffer, capacity);
        this->bufferSize = capacity;
        this->bufferPosition = 0;
    } else {
        this->bufferSize = capacity;
        this->bufferPosition = 0;
    }
    return result;
}

// sub_140637ab0  name: BGSLoadGameBuffer::LoadFormID  // src: FO4_PDB (BGSLoadGameBuffer::LoadFormID, Diaphora partial match (Local affinity, ratio 0.802), agrees with candidate rank 1)
// sub_140637ab0 -- memory-stream read of a 3-byte tag: copies 3 bytes at (buf+pos) into a local
// {u8,u8,u8}, advances pos by 3, converts via sub_140632cc0 into *out; returns true iff any tag byte
// is non-zero and the conversion returned 0.
//   stream: +0x08 = buffer ptr, +0x24 = u32 position.
bool BGSLoadGameBuffer::ReadTag3(int* out /* src: GUESS (high) */) {
    SKD_FN(140637ab0);
    uint32_t pos = this->bufferPosition;  // src: GUESS (high) -- stream read cursor
    Tag3 t = {};  // src: GUESS (medium) -- 3-byte tag copy
    uint8_t* src = (uint8_t*)this->buffer + pos;  // src: GUESS (medium) -- read cursor address
    _ReadWriteBarrier();  // keep the stream read ordered before the cursor update
    t = *(Tag3*)src;
    this->bufferPosition = pos + 3;
    int convResult = BGSNumericIDIndex_func(&t);  // src: GUESS (medium) -- conversion of tag
    *out = convResult;
    if ((t.c[0] != 0 || t.c[1] != 0 || t.c[2] != 0) && convResult == 0)
        return true;
    return false;
}

// sub_140637b30  name: BGSLoadGameBuffer::LoadStringA  // src: FO4_PDB (order: between 140637ab0 and 140637e10; position, no other candidate close, 1 direct neighbour paired; FO4 size 248, here 250)
// sub_140637b30 -- read a u16-length-prefixed string from the stream buffer (data +8, cursor +0x24): len==0 -> terminate out (if given);
// else under alloc-tag scope 0x5b (allocating len+1 through the MemoryManager when out == null) copy len bytes, advance, NUL-terminate.
char* BGSLoadGameBuffer::ReadString(char* out /* src: GUESS (medium) (written as NUL-terminated string, allocated if null) */) {
    SKD_FN(140637b30);
    uint32_t pos = this->bufferPosition;  // src: GUESS (high) (cursor read before advancing)
    uint16_t len = *(uint16_t*)(((char*)this->buffer) + pos);  // src: GUESS (high) (u16 length prefix)
    this->bufferPosition = pos + 2;
    if (len == 0) {
        if (out) *out = 0;
    } else {
        TagScope_140637b30 scope(0x5b);  // src: GUESS (medium) (alloc tag scope for MemoryManager)
        if (!out) {
            unsigned long long n = (unsigned)len + 1;  // src: GUESS (high) (len plus NUL)
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            out = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);  // MemoryManager::GetThreadScrapHeap
        }
        memcpy(out, ((char*)this->buffer) + this->bufferPosition, len);
        this->bufferPosition += len;
        out[len] = 0;
    }
    return out;
}

// sub_140637c30  name: BGSLoadGameBuffer::LoadStringA  // src: LE_MAP (?LoadStringA@BGSLoadGameBuffer@@QAEXAAVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.3 above the next one)
// sub_140637c30 -- read a u16-length-prefixed string from the buffer (read cursor +0x24, data +8)
// into a 1 KiB stack buffer (under allocation tag 0x5b), NUL-terminate it, wrap it in a
// BSFixedString temp (sub_140eb0f90) and assign it to `out` (sub_140eb1250); the temp is released.
void BGSLoadGameBuffer::LoadStringA_140637c30(void* out /* src: GUESS (high) */) {
    SKD_FN(140637c30);
    unsigned cursor = this->bufferPosition;  // src: GUESS (medium)
    Struct_140637c30_dataPtr* dataPtr = (Struct_140637c30_dataPtr*)((unsigned long long)cursor + (unsigned long long)this->buffer);  // src: GUESS (medium)
    unsigned short strLen = dataPtr->strLength;  // src: GUESS (high)
    this->bufferPosition = cursor + 2;
    char strBuf[0x400];  // src: GUESS (high)
    if (strLen != 0) {
        unsigned* allocTag = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *allocTag;  // src: GUESS (medium)
        *allocTag = 0x5b;
        unsigned copyLen = strLen;  // src: GUESS (medium)
        memcpy(strBuf, (void*)((unsigned long long)this->bufferPosition + (unsigned long long)this->buffer), copyLen);
        this->bufferPosition += copyLen;
        strBuf[strLen] = 0;
        *allocTag = savedTag;
    } else {
        strBuf[0] = 0;
    }
    FixedStr tempStr;  // src: GUESS (medium)
    Opaque_140637c30_tempFixed* tempFixed = (Opaque_140637c30_tempFixed*)BSFixedString_ctor_b0f90((char**)&tempStr, strBuf);  // src: GUESS (medium)
    BSFixedString_MoveAssign(out, tempFixed);
}

// sub_140637d20  name: BGSLoadGameBuffer::LoadStringA  // src: LE_MAP (?LoadStringA@BGSLoadGameBuffer@@QAEXAAVBSFixedStringCI@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 3.7 above the next one)
// Reads a u16-length-prefixed string from the reader, assigns it into dst via the string helpers.
void BGSLoadGameBuffer::LoadStringA_140637d20(char** dst /* src: GUESS (medium) */) {
    SKD_FN(140637d20);
    unsigned int off = this->bufferPosition;
    unsigned short len = *(unsigned short*)((char*)this->buffer + off);  // src: GUESS (high)
    this->bufferPosition = off + 2;
    char buf[1024];  // src: GUESS (medium)
    char* name;  // src: GUESS (medium)
    if (len) {
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + tlsIndex);  // src: GUESS (medium)
        // scoped flag at tls+0x768 is set for the duration of the copy, then restored
        TagScope_140637d20 tagScope((unsigned int*)&tls->memContext, 0x5B);  // src: GUESS (medium)
        crt_memcpy(buf, (char*)this->buffer + this->bufferPosition, len);
        this->bufferPosition += len;
        buf[len] = 0;
    } else {
        buf[0] = 0;
    }
    BSFixedString_ctor_b0f90(&name, buf);
    BSFixedString_assign_b11e0(dst, &name);
    BSFixedString_Release((BSStringPool__Entry*)&name);
}

// sub_140637eb0  name: BGSLoadGameBuffer::LoadData  // src: LE_MAP (?LoadData@BGSLoadGameBuffer@@QAEXPAVNiMatrix3@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSLoadGameBuffer::LoadData(float* out /* src: GUESS (medium) */) {
    SKD_FN(140637eb0);
    unsigned pos = this->bufferPosition;  // src: GUESS (medium) read cursor
    __m128 vec = _mm_loadu_ps((float*)((char*)this->buffer + pos));  // src: GUESS (medium) 16-byte value
    this->bufferPosition = pos + 0x10;  // advance cursor past the 4 floats
    NiQuaternion_ToRotation((float*)&vec, out);
}

// sub_140637ef0  name: BGSLoadGameBuffer::LoadDataHalf  // src: LE_MAP (?LoadDataHalf@BGSLoadGameBuffer@@QAEXPAMI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 4.5)
// sub_140637ef0 -- for n>>2 iterations: read u16 at (this->+8)+off, off=this->+0x24 (then +=2), out[i]=float(sub_140fde8b0(u16)).
void BGSLoadGameBuffer::ReadHalfFloats(float* apData /* name src: FO4_PDB */, unsigned int auiSize /* name src: FO4_PDB */) {
    SKD_FN(140637ef0);
    unsigned int count = auiSize >> 2;  // src: GUESS (medium) n is a byte count, 4 bytes per output float
    if (count != 0) {
        u64 remaining = count;  // src: GUESS (low) loop counter, kept 64-bit as compiled
        do {
            unsigned int off = this->bufferPosition;  // src: GUESS (high) read cursor into buffer
            unsigned short v = *(unsigned short*)((char*)this->buffer + off);  // src: GUESS (medium) raw u16 sample
            this->bufferPosition = off + 2;
            *apData = Float16ToFloat32(v);
            apData = apData + 1;
            remaining = remaining - 1;
        } while (remaining != 0);
    }
}

// sub_140637f50  name: BGSLoadGameBuffer::ReadFloat4  // src: GUESS (confidence: medium) (reads 4 u16 from buffer, converts to floats)
// Reads 4 u16 values from a cursor-based stream, converts each to float, then calls sub_1402fbdf0 on the floats.
void BGSLoadGameBuffer::ReadFloat4(float* out /* src: GUESS (medium) */) {
    SKD_FN(140637f50);
    float values[4];  // src: GUESS (medium)
    float* cursor = values;  // src: GUESS (medium)
    int remaining = 4;  // src: GUESS (high)
    do {
        uint32_t pos = this->bufferPosition;  // src: GUESS (medium)
        uint16_t sample = *(uint16_t*)((char*)this->buffer + pos);  // src: GUESS (medium)
        this->bufferPosition = pos + 2;
        float value = Float16ToFloat32(sample);  // src: GUESS (medium)
        *cursor++ = value;
        --remaining;
    } while (remaining);
    NiQuaternion_ToRotation(values, out);
}

// sub_140637fd0  name: BGSLoadGameBuffer::LoadDataFromBuffer  // src: FO4_PDB (BGSLoadGameBuffer::LoadDataFromBuffer, Diaphora partial match (Local affinity, ratio 0.815), agrees with candidate rank 1)
void* BGSLoadGameBuffer::LoadDataFromBuffer(void* apData /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */) {
    SKD_FN(140637fd0);
    Opaque_140637fd0_copied* copied = (Opaque_140637fd0_copied*)crt_memcpy(apData, (char*)this->buffer + this->bufferPosition, aiSize);  // copy from buffer at cursor  // src: GUESS (medium)
    this->bufferPosition += aiSize;  // advance cursor by bytes read
    return copied;  // src: GUESS (low)
}

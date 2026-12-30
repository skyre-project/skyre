// GStringBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GStringBuffer.h
#include "types/Struct_140cfca50.h"
#include "skd_ints.h"
#include "types/GStringBuffer.h"
#include "global_names.h"  // global names
#include <stdint.h>
struct GStringBuffer;
extern "C" void Scaleform_StringBuffer_AppendString(GStringBuffer* obj /* src: GUESS (low) */, const void* data /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */);
extern "C" void GStringBuffer_Resize(GStringBuffer* self, unsigned long long n);
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);
extern "C" char DAT_141b58020[];
namespace {

__forceinline unsigned int UpperLog2(unsigned int v) {
    if (v < 0x8000u) {
        if (v < 0x80u) {
            if (v < 0x8u) {
                if (v < 0x2u)
                    return v >= 0x1u ? 1u : 0u;
                return v < 0x4u ? 2u : 3u;
            }
            if (v < 0x20u)
                return v < 0x10u ? 4u : 5u;
            return v < 0x40u ? 6u : 7u;
        }
        if (v < 0x800u) {
            if (v < 0x200u)
                return v < 0x100u ? 8u : 9u;
            return v < 0x400u ? 10u : 11u;
        }
        if (v < 0x2000u)
            return v < 0x1000u ? 12u : 13u;
        return v < 0x4000u ? 14u : 15u;
    }
    if (v < 0x800000u) {
        if (v < 0x80000u) {
            if (v < 0x20000u)
                return v < 0x10000u ? 16u : 17u;
            return v < 0x40000u ? 18u : 19u;
        }
        if (v < 0x200000u)
            return v < 0x100000u ? 20u : 21u;
        return v < 0x400000u ? 22u : 23u;
    }
    if (v < 0x8000000u) {
        if (v < 0x2000000u)
            return v < 0x1000000u ? 24u : 25u;
        return v < 0x4000000u ? 26u : 27u;
    }
    if (v < 0x20000000u)
        return v < 0x10000000u ? 28u : 29u;
    if (v < 0x40000000u)
        return 30u;
    return v < 0x80000000u ? 31u : 32u;
}

}

// sub_140cfca50  name: GStringBuffer::GStringBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.881; declared GStringBuffer::GStringBuffer(GString const &,GMemoryHeap *))
// sub_140cfca50: init object header (fields +0x00..+0x28), call sub_140cfdf30 with masked ptr/size, return this.
long long* GStringBuffer::Construct_140cfca50(u64* handle /* src: GUESS (medium) */, size_t capacity /* src: GUESS (medium) */) {
    SKD_FN(140cfca50);
    Struct_140cfca50* self /* src: GUESS (medium) */ = (Struct_140cfca50*)this;
    self->unk28 = capacity;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk20 = 0;
    self->unk18 = 0x200;
    // low 2 bits of the handle are flags; strip them to get the header address
    unsigned long long hdr = *handle & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (medium)
    const void* dataPtr = (const void*)(hdr + 0xC);  // src: GUESS (medium)
    unsigned long long dataSize = *(unsigned long long*)hdr & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (low)
    Scaleform_StringBuffer_AppendString((GStringBuffer*)self, dataPtr, dataSize);  // src: GUESS (low)
    return (long long*)self;  // src: GUESS (low)
}

// sub_140cfcac0  name: GStringBuffer::GStringBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.609, 1 matched callees agree; declared GStringBuffer::GStringBuffer(char const *,GMemoryHeap *))
GStringBuffer* GStringBuffer::Construct_140cfcac0(const char* name /* src: GUESS (medium) */, size_t capacity /* src: GUESS (low) */) {
    SKD_FN(140cfcac0);
    const char* source;  // src: GUESS (medium)
    unsigned long long length;  // src: GUESS (high)
    this->GrowSize = 0x200;
    this->pData = 0;
    source = str_Empty_19;
    this->Size = 0;
    if (name)
        source = name;
    this->BufferSize = 0;
    this->LengthIsSize = 0;
    *(unsigned long long*)&this->pHeap = capacity;
    // strlen(source), computed by counting up from -1
    length = 0xFFFFFFFFFFFFFFFFull;
    do
        ++length;
    while (source[length]);
    GStringBuffer_Resize(this, length);
    // copy the string into the buffer allocated by sub_140cff340
    crt_memcpy(this->pData, source, length);
    return this;
}

// sub_140cff3c0  name: GStringBuffer::fk05_ComputeRoundedCapacity  // src: GUESS (confidence: low) (rounds a2 up to a power of two with min 16, stores at a1+0x18)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cff3c0: rounds requestedSize up to a power of two (min 0x10) and stores it at bufferObj + 0x18.
void GStringBuffer::fk05_ComputeRoundedCapacity(u64 requestedSize /* src: GUESS (medium) */) {
    SKD_FN(140cff3c0);
    void* bufferObj = (void*)this;
    if (requestedSize <= 0x10) {
        *reinterpret_cast<uint64_t*>(static_cast<char*>(bufferObj) + 0x18) = 0x10;
    } else {
        unsigned int shift = UpperLog2(requestedSize - 1);
        u64 val = static_cast<int64_t>(1 << shift);
        *reinterpret_cast<uint64_t*>(static_cast<char*>(bufferObj) + 0x18) = (val == requestedSize) ? requestedSize : val;
    }
}

// Scaleform__String: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__String.h
#include "types/Scaleform__String.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140cfe3d0.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfd780_dstStr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfd780_dstStr {
    unsigned char _pad_0[0x8];
    unsigned long long heap;  // 08  src: GUESS (medium)
};
}
struct GString;
namespace {
// Struct_140cfd780_dstHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd780_dstHeader {
    unsigned long long sizeAndFlag;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd780_dstHeader) == 0x10, "Struct_140cfd780_dstHeader layout");
}
namespace {
// Struct_140cfd780_srcHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd780_srcHeader {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd780_srcHeader) == 0x10, "Struct_140cfd780_srcHeader layout");
}
typedef unsigned long long u64;
extern "C" unsigned long long* GString_ctor_fc640(GString* dst, void* src);
extern "C" u64 GString_AllocDataCopy2(u64* dst, void* alloc, u64 total, u64 flag, void* dstData, u64 dstLen, void* srcData, u64 srcLen);
extern "C" void** DAT_143275ae0;
extern "C" void GString_AppendString_fdd30(void* dst, const char* s, u64 n);
extern "C" char DAT_141b58020[];
namespace {
// Struct_140cfebf0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfebf0_node {
    unsigned long long lengthAndFlags;           // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfebf0_node) == 0x10, "Struct_140cfebf0_node layout");
}
extern "C" long long UTF8Util_GetByteIndex(long long, const char*, long long);
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);

// sub_140cfd780  name: Scaleform::String::operator+=  // src: FO4_PDB (Scaleform::String::operator+=, Diaphora partial match (Local affinity, ratio 0.757), agrees with candidate rank 1)
// sub_140cfd780 -- string append: dst = init(dst, p1) via sub_140cfc640, then dst = dst + src.
// Strings are tagged pointers (low 2 bits: 0 = default allocator DAT_143275ae0, 1 = allocator
// from its virtual(+0x78), 2 = allocator stored at dst[1], 3 = none) to a header
// {len|flag(bit63), refcount @+8, data @+0xc}. The merged string comes from sub_140cfdad0 and the
// old header is released (virtual(+0x60) of the allocator when the count hits zero).
u64* Scaleform__String::sub_140cfd780(u64* dstStr /* src: GUESS (medium) */, u64* srcStr /* src: GUESS (medium) */) {
    SKD_FN(140cfd780);
    Struct_140cfe3d0* initArg /* src: GUESS (low) */ = (Struct_140cfe3d0*)this;
    GString_ctor_fc640((GString*)dstStr, initArg);  // src: GUESS (low)
    u64 srcTagged = *srcStr;  // src: GUESS (medium)
    u64 dstTagged = *dstStr;  // src: GUESS (medium)
    Struct_140cfd780_dstHeader* dstHeader = (Struct_140cfd780_dstHeader*)(dstTagged & ~3ull);  // src: GUESS (medium)
    u64 srcWord = *(u64*)(srcTagged & ~3ull);  // src: GUESS (medium)
    u64 dstWord = dstHeader->sizeAndFlag;  // src: GUESS (medium)
    u64 srcLen = srcWord & 0x7fffffffffffffffull;  // src: GUESS (medium)
    u64 flag = srcWord & dstWord & 0x8000000000000000ull;  // src: GUESS (medium)
    u64 dstLen = dstWord & 0x7fffffffffffffffull;  // src: GUESS (medium)
    unsigned tag = (unsigned)dstTagged & 3;  // src: GUESS (high)
    void* alloc = GMemory_pGlobalHeap;  // src: GUESS (medium)
    // Choose the allocator from the destination's tag bits.
    if (tag != 0) {
        if (tag == 1) {
            alloc = ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->GetAllocHeap((GMemoryHeap*)GMemory_pGlobalHeap, (void*)dstStr);
        } else {
            alloc = 0;
            if (tag == 2) alloc = (void*)((Struct_140cfd780_dstStr*)dstStr)->heap;
        }
    }
    Struct_140cfd780_srcHeader* srcHeader = (Struct_140cfd780_srcHeader*)(srcTagged & ~3ull);  // src: GUESS (medium)
    u64 mergedData = GString_AllocDataCopy2(dstStr, alloc, srcLen + dstLen, flag, &dstHeader->chars, dstLen, &srcHeader->chars, srcLen);  // src: GUESS (medium)
    *dstStr = ((unsigned)*dstStr & 3) | mergedData;
    // Release the old header; the last reference frees it through the allocator's vtable.
    if (_InterlockedExchangeAdd((volatile long*)((u64*)dstHeader + 1), -1) == 1)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)dstHeader);
    return dstStr;  // src: GUESS (low)
}

// sub_140cfd890  name: Scaleform::String::operator+  // src: FO4_PDB (Scaleform::String::operator+, Diaphora partial match (Local affinity, ratio 0.739), agrees with candidate rank 1)
// sub_140cfd890 -- string assign from a C string: dst = init(dst, srcHandle) via sub_140cfc640, then
// sub_140cfdd30(dst, text ? text : "", -1); returns dst. (src: GUESS (low))
Struct_140cfe3d0* Scaleform__String::sub_140cfd890(Struct_140cfe3d0* dst, const char* cstr /* src: GUESS (medium) */) {
    SKD_FN(140cfd890);
    Struct_140cfe3d0* srcHandle /* src: GUESS (low) */ = (Struct_140cfe3d0*)this;
    ((void (*)(void* dst, void* p1))GString_ctor_fc640)(dst, srcHandle);
    const char* text = cstr ? cstr : str_Empty_19;  // null C string becomes empty string (src: GUESS (low))
    GString_AppendString_fdd30(dst, text, -1);  // src: GUESS (low)
    return dst;
}

// sub_140cfe210  name: Scaleform::String::BernsteinHashFunction  // src: FO4_PDB (Scaleform::String::BernsteinHashFunction, Diaphora partial match (Local affinity, ratio 0.711), agrees with candidate rank 1)
// sub_140cfe210: hash over a byte buffer walked back to front: h = h * 33 ^ byte (seed in third argument)
// static
int64_t Scaleform__String::BernsteinHashFunction(const uint8_t* data /* src: GUESS (high) */, ptrdiff_t len /* src: GUESS (medium) */, s64 seed /* src: GUESS (medium) */) {
    SKD_FN(140cfe210);
    int64_t hash = seed;  // src: GUESS (medium)
    while (len) {
        int64_t byte = data[len - 1];  // src: GUESS (high)
        --len;
        hash = byte ^ (0x21 * hash);
    }
    return hash;  // src: GUESS (low)
}

// sub_140cfebf0  name: Scaleform::String::Insert  // src: FO4_PDB (Scaleform::String::Insert, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.771), agrees with candidate rank 1)
// Splice/rebuild string node: optional strlen, length-dispatch via tag bits, alloc+copy tail, refcount release.
long long* Scaleform__String::Insert(const char* substr /* name src: FO4_PDB */, size_t posAt /* name src: FO4_PDB */, long long strSize /* name src: FO4_PDB */) {
    SKD_FN(140cfebf0);
    long long* handle /* src: GUESS (medium) */ = (long long*)this;
    // Low 2 bits of the handle are tag bits; the pointer part is the string node.
    unsigned long long handleBits = *handle;  // src: GUESS (medium)
    Struct_140cfebf0_node* node = (Struct_140cfebf0_node*)(handleBits & 0xFFFFFFFFFFFFFFFCULL);  // src: GUESS (medium)
    size_t srcLen = strSize;  // src: GUESS (medium)
    size_t copyLen = posAt;  // src: GUESS (medium)
    // Top bit of the node's length word flags a heap-owned (non-static) node.
    unsigned long long nodeLen = node->lengthAndFlags & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    // A negative length argument means src is NUL-terminated; measure it.
    if (strSize < 0) {
        srcLen = -1;
        do {
            ++srcLen;
        } while (substr[srcLen]);
    }
    if ((long long)node->lengthAndFlags >= 0) {
        copyLen = UTF8Util_GetByteIndex(posAt, (const char*)&node->chars, -1);
    }
    // Tag selects which allocator source to use for the new node.
    unsigned int tag = *(unsigned int*)handle & 3;  // src: GUESS (low)
    unsigned long long allocator = 0;  // src: GUESS (low)
    if (tag == 0) {
        allocator = (unsigned long long)(*(GMemoryHeap**)&GMemory_pGlobalHeap);
    } else if (tag == 1) {
        void* obj = (*(GMemoryHeap**)&GMemory_pGlobalHeap);  // src: GUESS (low)
        allocator = (unsigned long long)(*(void* (**)(void*, void*))(*(char**)obj + 0x78))(obj, handle);
    } else if (tag == 2) {
        allocator = handle[1];
    }
    char* newNode = ((char* (*)(void* unused, void* alloc, unsigned long long len, unsigned long long flags, const char* p5, unsigned long long n5, const char* p7, unsigned long long n7))GString_AllocDataCopy2)(handle, (void**)allocator, (unsigned long long)srcLen + nodeLen, 0, (const char*)&node->chars, copyLen, substr, srcLen);  // src: GUESS (medium)
    crt_memcpy(newNode + 0xC + copyLen + srcLen, (unsigned char*)&node->chars + copyLen, nodeLen - copyLen);
    *handle = (unsigned long long)newNode | (*(unsigned int*)handle & 3);
    // Drop the old node's refcount; free it through the allocator vtable when it hits zero.
    if (_InterlockedExchangeAdd((volatile long*)&node->refCount, -1) == 1) {
        void* obj = (*(GMemoryHeap**)&GMemory_pGlobalHeap);  // src: GUESS (low)
        ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, node);
    }
    return handle;  // src: GUESS (low)
}

// name: GStringLH::CopyConstructHelper  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.825, 1 matched callees agree; declared void GStringLH::CopyConstructHelper(GString const &))
// sub_140cfe4b0 -- tagged-pointer (low 2 bits) shared-buffer copy: out = copy of *src. Resolve the owner of out and of src
// through the allocator-ish singleton DAT_143275ae0 (vf[0x78]); if equal, share the buffer (xadd refcount at buf+8,
// out = buf|1) else deep copy via sub_140cfda50 (CreateRefcountedStringBuffer)(out, ownerOut, len, flag, buf+0xc, len).
#include "types/Struct_140cfe3d0.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfe4b0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfe4b0_buf {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfe4b0_buf) == 0x10, "Struct_140cfe4b0_buf layout");
}

namespace {
// Struct_140cfe4b0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfe4b0_src {
    unsigned long long taggedBuffer;           // 00  src: GUESS (medium)
    unsigned long long ownerSrc;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cfe4b0_src) == 0x10, "Struct_140cfe4b0_src layout");
}
extern "C" void** DAT_143275ae0;
extern "C" unsigned long long GString_AllocDataCopy1(Struct_140cfe3d0*, void*, unsigned long long, unsigned long long, void*, unsigned long long);  // 140cfda50
extern "C" unsigned long long sub_140cfe4b0(Struct_140cfe3d0* out /* src: GUESS (medium) */, Struct_140cfe4b0_src* src /* src: GUESS (medium) */) {
    Struct_140cfe4b0_buf* buf = (Struct_140cfe4b0_buf*)(src->taggedBuffer & 0xfffffffffffffffcULL);  // src: GUESS (medium) strip tag bits
    void* ownerOut = ((void* (*)(void*, void*))VT_(GMemory_pGlobalHeap, 0x78))(GMemory_pGlobalHeap, out);  // src: GUESS (medium) owner of out
    unsigned tag = (unsigned)src->taggedBuffer & 3;  // src: GUESS (high) low two bits are the tag
    void* ownerSrc = 0;  // src: GUESS (medium) owner of src per tag
    switch (tag) {
    case 0: ownerSrc = GMemory_pGlobalHeap; break;
    case 1: ownerSrc = ((void* (*)(void*, void*))VT_(GMemory_pGlobalHeap, 0x78))(GMemory_pGlobalHeap, src); break;
    case 2: ownerSrc = (void*)src->ownerSrc; break;  // tag 2: owner is the inline second word
    }
    unsigned long long result;  // src: GUESS (medium) returned value / length
    if (ownerSrc == ownerOut) {
        // same owner: share the buffer by bumping its refcount
        result = (unsigned)_InterlockedExchangeAdd((long*)((unsigned long long*)buf + 1), 1);
        out->unk00 = (unsigned long long)buf | 1;
    } else {
        // different owner: deep copy into out's allocator
        result = *(unsigned long long*)buf & 0x7fffffffffffffffULL;
        result = GString_AllocDataCopy1(out, ownerOut, result, *(unsigned long long*)buf & 0x8000000000000000ULL, &buf->chars, result);
        result = result | 1;
        out->unk00 = result;
    }
    return result;
}

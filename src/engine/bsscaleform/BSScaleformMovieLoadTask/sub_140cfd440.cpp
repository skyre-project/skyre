// name: BSFixedString::Set  // src: GUESS (confidence: medium) (ref-counted string assign, Set(const char*) shape)
// sub_140cfd440 -- ref-counted string assign (BSFixedString/BSString-style "Set(const char*)").
// *self is a tagged pointer to a shared block { u64 len; u32 refcount; char data[len+1]; } whose
// low 2 bits select the allocator: 0 = global allocator DAT_143275ae0, 1 = allocator obtained via
// that allocator's vtable slot 0x78, 2 = allocator stored at self[1].  An empty string reuses the
// shared empty block DAT_1420cce00.  The new block is stored (keeping the tag bits) and the old
// block's refcount is dropped, freeing it through DAT_143275ae0 (slot 0x60) at zero.
#include "types/GMemoryHeap.h"
#include "types/GStringDH.h"
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfd440_oldBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd440_oldBlock {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd440_oldBlock) == 0xC, "Struct_140cfd440_oldBlock layout");
}

namespace {
// Struct_140cfd440_newBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd440_newBlock {
    unsigned long long length;           // 00  src: GUESS (low)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd440_newBlock) == 0x10, "Struct_140cfd440_newBlock layout");
}
extern "C" void** DAT_143275ae0;
extern "C" char DAT_1420cce00[];
extern "C" long DAT_1420cce08;

extern "C" void sub_140cfd440(GStringDH* self, const char* str) {
    unsigned long long len = 0;
    long minusOne = -1;  // src: GUESS (medium)
    if (str) {
        // Measure the C string length; charIndex walks the characters until the terminator.
        unsigned long long charIndex = (unsigned long long)(long long)minusOne;  // src: GUESS (medium)
        do {
            charIndex = charIndex + 1;
            len = charIndex;
        } while (str[charIndex] != 0);
    }
    unsigned long long oldBits = self->HeapTypeBits;  // src: GUESS (medium)
    unsigned allocTag = (unsigned)oldBits & 3;  // src: GUESS (medium)
    void** allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
    if ((oldBits & 3) != 0) {
        if (allocTag == 1) {
            allocator = (void**)((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->GetAllocHeap((GMemoryHeap*)GMemory_pGlobalHeap, (void*)self);
        } else {
            allocator = 0;
            if (allocTag == 2) allocator = (void**)(*(unsigned long long*)&self->pHeap);
        }
    }
    Struct_140cfd440_newBlock* newBlock;  // src: GUESS (medium)
    if (len == 0) {
        // Empty string: share the static empty block and bump its refcount.
        _InterlockedExchangeAdd(&g_GString_data, 1);
        newBlock = (Struct_140cfd440_newBlock*)Scaleform_String_NullData;
    } else {
        newBlock = (Struct_140cfd440_newBlock*)((void* (*)(void*, unsigned long long, int))(*(const GMemoryHeap_vtbl**)allocator)->Alloc_A)(allocator, len + 0x10, 0);
        ((char*)newBlock)[len + 0xc] = 0;
        newBlock->refCount = 1;
        newBlock->length = len;
    }
    memcpy(&newBlock->chars, str, len);
    self->HeapTypeBits = (unsigned long long)((unsigned)self->HeapTypeBits & 3) | (unsigned long long)newBlock;
    Struct_140cfd440_oldBlock* oldBlock = (Struct_140cfd440_oldBlock*)(oldBits & ~3ull);  // src: GUESS (medium)
    // Drop the old block's reference; free it through the global allocator when it hits zero.
    if (_InterlockedExchangeAdd((volatile long*)&oldBlock->refCount, minusOne) == 1)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, oldBlock);
}

// name: GString::AppendString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656, 1 matched callees agree; declared void GString::AppendString(wchar_t const *,__int64))
#include "types/GString__DataDesc.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// sub_140cfde30: rebuild tagged refcounted buffer at *a1 with appended payload from (a2,a3); releases old block when refcount hits zero.
extern "C" unsigned long long BSScaleform_GetUTF8Length(void* str, unsigned long long len);  // 140d05ac0
extern "C" void Scaleform_UTF8Util_EncodeString(unsigned long long dst, void* a2, unsigned long long a3);  // 140d05150
extern "C" char* GString_AllocDataCopy1(void* unused, void* alloc, unsigned long long len, unsigned long long flags, const void* src, unsigned long long n);  // 140cfda50
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140cfde30(unsigned long long* tagged /* src: GUESS (high) */, void* src /* src: GUESS (medium) */, unsigned long long srcLen /* src: GUESS (medium) */) {
    if (src) {
        // low two bits of the handle are a tag; the rest points at the refcounted block
        GString__DataDesc* block = (GString__DataDesc*)(*tagged & ~3ULL);  // src: GUESS (medium)
        unsigned long long Size = block->Size & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
        unsigned long long payloadLen = BSScaleform_GetUTF8Length(src, srcLen);  // src: GUESS (medium)
        void* allocator;  // src: GUESS (low)
        // tag selects which allocator the new block is built with
        unsigned int tag = *(unsigned int*)tagged & 3;  // src: GUESS (medium)
        if (tag == 0) {
            allocator = GMemory_pGlobalHeap;
        } else if (tag == 1) {
            allocator = GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, tagged);
        } else if (tag == 2) {
            allocator = (void*)tagged[1];
        } else {
            allocator = 0;
        }
        char* newBlock = GString_AllocDataCopy1(tagged, allocator, payloadLen + Size, 0, &block->Data[0], Size);  // src: GUESS (medium)
        unsigned long long newBlockAddr = (unsigned long long)newBlock;  // src: GUESS (medium)
        Scaleform_UTF8Util_EncodeString(newBlockAddr + Size + 0xc, src, srcLen);
        *tagged = newBlockAddr | (*(unsigned int*)tagged & 3);
        // block+8 is the refcount; last reference dropped: free the old block
        if (_InterlockedExchangeAdd((volatile long*)&block->RefCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, block);
    }
}

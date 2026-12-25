// name: SetStringValue  // src: GUESS (confidence: low) (builds a refcounted string from ptr/len, passes it to sub_140e34a70, then releases the ref)
// sub_140e34c50: strlen-if-(size_t)-1, build a refcounted string from (ptr,len), forward to sub_140e34a70, then release it (vcall +0x60 on last ref).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void* GString_ctor_fc900(void* out, const void* s, unsigned long long n);  // 140cfc900
extern "C" void RemoveEntry_34a70(void* self, int flags, void* str);  // 140e34a70
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e34c50(void* self /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, size_t len /* src: GUESS (medium) */) {
    long prevRefCount;  // src: GUESS (medium) old value from interlocked decrement
    unsigned long long refStr;  // src: GUESS (medium) tagged refcounted string handle
    if (len == (size_t)-1) {
        // length unknown: compute it with a strlen loop
        len = -1;
        do {
            ++len;
        } while (str[len]);
    }
    GString_ctor_fc900(&refStr, str, len);
    RemoveEntry_34a70(self, flags, &refStr);
    // low 2 bits of the handle are tag bits; the refcount lives at +8 of the object
    prevRefCount = _InterlockedExchangeAdd((volatile long*)((refStr & 0xFFFFFFFFFFFFFFFCULL) + 8), -1);
    if (prevRefCount - 1 == 0) {
        // last reference released: dispatch through the global's vtable slot 0x60
        GMemoryHeap* owner = GMemory_pGlobalHeap;  // src: GUESS (low) global object that releases strings
        owner->vtbl->Free(owner, (void*)(refStr & 0xFFFFFFFFFFFFFFFCULL));
    }
}

// CompactingStore: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore.h
#include "types/CompactingStore.h"
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* d, const void* s, unsigned long long n);

// sub_140ce7360  name: CompactingStore::ExecuteMove  // src: LE_MAP (?ExecuteMove@CompactingStore@@YAXPAX0I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ce7360 -- copy-construct a block: if (n & 2) call the element's vtbl[0] copy;
// else memmove(dst, src, (n&~3) - 0x10) with the usual null/size guard.
// static
void CompactingStore::ExecuteMove(void** dst /* src: GUESS (medium) */, void** src /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */) {
    SKD_FN(140ce7360);
    unsigned long long aligned = n & 0xFFFFFFFCull;  // src: GUESS (medium) n rounded down to a multiple of 4
    if ((n & 2) != 0) {
        // element pointer stored at the tail of src; its vtbl[0] performs the copy
        void** elem = *(void***)((char*)src + (aligned - 0x18));  // src: GUESS (medium)
        ((void (*)(void*, void*, void*, unsigned long long))((void**)*elem)[0])(elem, dst, src, aligned - 0x18);
        *(void***)((char*)dst + (aligned - 0x18)) = elem;
        return;
    }
    if (aligned - 0x10 != 0) {
        if (dst != nullptr && src != nullptr) {
            memmove(dst, src, aligned - 0x10);
            return;
        }
        int* errnoPtr = _errno();  // src: GUESS (medium) CRT errno slot on invalid args
        *errnoPtr = 0x16;  // EINVAL
        _invalid_parameter_noinfo();
    }
}

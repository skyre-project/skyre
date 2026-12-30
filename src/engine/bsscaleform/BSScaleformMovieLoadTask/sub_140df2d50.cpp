// name: StripFilenameFromPath  // src: GUESS (confidence: medium) (scans backward for '/' or '\\', rebuilds the string up to that separator, returns whether one was fo)
// sub_140df2d50: scan backward for a path separator, release a temp string ref, return whether a separator was found.
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df2d50_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df2d50_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GString_GetLength(void* p);  // 140cfeb40
extern "C" long long GString_GetCharAt(void* self, long long idx);  // 140cfea00
extern "C" void* GString_Substring(void* self, void* out, unsigned long long, unsigned long long n);  // 140cff530
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" bool sub_140df2d50(unsigned long long* path /* src: GUESS (low) */) {
    long long lastIdx = (long long)GString_GetLength(path) - 1;  // src: GUESS (medium)
    if (lastIdx >= 0) {
        for (;;) {
            // '/' or '\\' ends the search
            int ch = GString_GetCharAt(path, lastIdx);  // src: GUESS (medium)
            if (ch == 0x2f || ch == 0x5c)
                break;
            if (--lastIdx < 0)
                return lastIdx >= 0;
        }
        unsigned long long tempRef;  // src: GUESS (medium)
        unsigned long long* tempStr = (unsigned long long*)GString_Substring(path, &tempRef, 0, lastIdx + 1);  // src: GUESS (medium)
        GString_assign_fd1f0(path, tempStr);
        // low 2 bits of tempRef are tag bits, so mask them off to reach the refcounted object
        // drop the refcount on the temp string; free through the global manager when it hits zero
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140df2d50_xFFFFFFFFFFFFFFFCULL*)(tempRef & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(tempRef & 0xFFFFFFFFFFFFFFFCULL));
    }
    return lastIdx >= 0;
}

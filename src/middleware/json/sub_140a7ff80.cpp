// name: std::allocator<Json::PathArgument>::allocate  // src: GUESS (confidence: high) (Aligned allocator for 40-byte element arrays: size = count*40, large sizes over-allocate with a back-pointer)
// Aligned allocator for 40-byte element arrays: size = count*40, large sizes over-allocate with a back-pointer.
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* DAT_1417c8ed8;

extern "C" unsigned long long sub_140a7ff80(void* a1, unsigned long long count /* src: GUESS (high) */) {
    unsigned long long n;
    if (count > 0x666666666666666ULL)
        n = 0xFFFFFFFFFFFFFFFFULL;
    else
        n = count * 0x28;

    if (n >= 0x1000) {
        unsigned long long m = n + 0x27;
        if (m < n)
            m = 0xFFFFFFFFFFFFFFFFULL;
        void* p = MemoryManager_Allocate_0b9f0(m);
        if (!p) {
            void* h = ((void* (*)())import_invalid_parameter_noinfo_noreturn)();
            if (!h)
                return 0;
            return (unsigned long long)MemoryManager_Allocate_0b9f0((unsigned long long)h);
        }
        unsigned long long r = ((unsigned long long)p + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
        *(unsigned long long*)(r - 8) = (unsigned long long)p;
        return r;
    }
    if (n)
        return (unsigned long long)MemoryManager_Allocate_0b9f0(n);
    return 0;
}

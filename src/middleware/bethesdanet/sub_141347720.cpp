// name: bnet::DeleteThreads  // src: GUESS (confidence: medium) (Iterates a3 records of 0x20 bytes from a2 calling Thread::~Thread, then tail-calls DAT_143356370(a2) if gated)
// Iterates a3 records of 0x20 bytes from a2 calling sub_141385630, then tail-calls DAT_143356370(a2) if gated.
#include "global_names.h"  // global names
extern "C" void Thread_dtor(void* p);  // 141385630
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141347720(void* a1, void* threads /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    void* result;
    unsigned long long n = count;
    if (count) {
        char* p = (char*)threads;
        do {
            if (p)
                Thread_dtor(p);
            p += 0x20;
            --n;
        } while (n);
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f)
            return ((void* (*)(void*))f)(threads);
    }
    return result;
}

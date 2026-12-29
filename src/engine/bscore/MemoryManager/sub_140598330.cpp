// name: NotifyMissingContentFinished  // src: GUESS (confidence: medium) (sends a listener event without arguments when MissingContent_DownloadNext finds the list empty)
// sub_140598330: build a temporary buffer vector via sub_1415bb460 (0x18 elements), then destroy it: inlined std::allocator
// deallocate -- blocks >= 0x1000 bytes carry the real pointer at p-8 (must be within 0x1f of p) and size+0x27.
#include <intrin.h>
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport, noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140598330() {
    try {
        unsigned long long bufBegin = 0;  // src: GUESS (medium) vector begin, filled by sub_1415bb460
        __m128i bufRange = _mm_setzero_si128();  // src: GUESS (low) vector begin/end pair
        try {
            BSPlatform_DispatchListenerEvent(0x18, &bufBegin, 0);
        } catch (...) { throw; }
        if (bufBegin) {
            unsigned long long allocSize = (((unsigned long long*)&bufRange)[1] - bufBegin) & ~7ULL;  // src: GUESS (medium) byte size of buffer
            unsigned long long freePtr = bufBegin;  // src: GUESS (medium) pointer handed to the free routine
            if (allocSize >= 0x1000) {
                // large blocks store the real allocation pointer just before the user pointer
                allocSize += 0x27;
                freePtr = *(unsigned long long*)(bufBegin - 8);
                if (bufBegin - freePtr - 8 > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((void*)freePtr, allocSize);
        }
    } catch (...) {
        throw;
    }
}

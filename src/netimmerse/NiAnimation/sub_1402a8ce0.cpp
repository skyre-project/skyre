// name: ArrayDeleteWithCookie  // src: GUESS (confidence: low) (reads element count at buf-8, runs element dtors when flag bit 2 set, frees block on bit 1)
// Vector deleting destructor helper (cookie-based array dtor/free, flags in DL).
#include <windows.h>

extern "C" void EmptyFunction_a8bb0(void*);  // 1402a8bb0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c: CRT_EHVectorDestructorIterator
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// buf points just past an 8-byte element count (the cookie) when flag bit 2 is set.
extern "C" void* sub_1402a8ce0(char* buf /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(buf, 8, *(unsigned long long*)(buf - 8), EmptyFunction_a8bb0);  // src: GUESS (low)
            if ((flags & 1) != 0)
                operator_delete_array_sized(buf - 8, 8 * *(unsigned long long*)(buf - 8) + 8);
            return buf - 8;
        } else {
            if ((flags & 1) != 0)
                operator_delete_sized(buf, 8);
            return buf;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
}

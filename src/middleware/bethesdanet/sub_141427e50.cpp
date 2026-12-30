// name: std::vector<void*>::vector_Copy  // src: GUESS (confidence: high) (Copy-constructs a pointer vector (zero triple, alloc count*8, qword copy loop); returns dest)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copy-constructs a pointer vector (zero triple, alloc count*8, qword copy loop); returns dest.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_vector_Xlen_2b830(void* self);  // 14142b830

extern "C" void** sub_141427e50(void** object /* src: GUESS (low) */, unsigned long long* source /* src: GUESS (medium) */) {
    unsigned long long i = 0;
    object[0] = 0;
    object[1] = 0;
    object[2] = 0;
    long long n = (long long)(source[1] - source[0]) >> 3;
    if (n) {
        if ((unsigned long long)n > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlen_2b830(object);
        unsigned long long bytes = (unsigned long long)n * 8;
        void* p = g_bnet_ModDetails_dtor_pItem(bytes);
        object[0] = p;
        object[1] = p;
        unsigned long long* newBuffer = (unsigned long long*)object[0];
        object[2] = (char*)newBuffer + bytes;
        unsigned long long* cursor = newBuffer;
        unsigned long long count = (source[1] - source[0] + 7) >> 3;
        if (source[0] > source[1])
            count = 0;
        if (count) {
            long long sourceOffset = (long long)source[0] - (long long)newBuffer;
            do {
                *cursor = *(unsigned long long*)((char*)cursor + sourceOffset);
                ++cursor;
                ++i;
            } while (i != count);
        }
        object[1] = cursor;
    }
    return object;
}

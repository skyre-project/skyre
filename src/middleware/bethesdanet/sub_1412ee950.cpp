// name: std::vector<unsigned char>::resize  // src: GUESS (confidence: high) (vector<char>-style resize(n): zero-fill growth in place or reallocate via operator new and tail-call std::vector::_Change_array. Retail takes TWO arguments (rcx))
// vector<char>-style resize(n): zero-fill growth in place or reallocate via operator new and tail-call sub_1412f0d00.
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void std_vector_Xlen_f0e40(size_t);  // 1412f0e40
extern "C" size_t std_vector_Change_array_f0d00(char**, char*, size_t, size_t);  // 1412f0d00
extern "C" char DAT_143356368[];

// Retail takes TWO arguments (rcx, rdx) and tail-calls sub_1412f0d00 with four; an invented 5th parameter was read
// from the caller's frame and passed on.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" size_t sub_1412ee950(char** a1, size_t size /* src: GUESS (medium) */) {
    char* oldEnd = a1[1];
    char* begin = a1[0];
    size_t result = (size_t)a1[2] - (size_t)begin;
    size_t oldSize = (size_t)oldEnd - (size_t)begin;
    if (size <= result) {
        if (size <= oldSize) {
            if (size != oldSize) {
                result = (size_t)begin + size;
                a1[1] = begin + size;
            }
        } else {
            char* newEnd = begin + size;
            crt_memset(oldEnd, 0, newEnd - oldEnd);
            result = (size_t)newEnd;
            a1[1] = newEnd;
        }
        return result;
    }
    if (size > 0x7FFFFFFFFFFFFFFFULL)
        std_vector_Xlen_f0e40(0x7FFFFFFFFFFFFFFFULL);
    size_t g = result >> 1;
    size_t newcap;
    if (result <= 0x7FFFFFFFFFFFFFFFULL - g) {
        newcap = result + g;
        if (newcap < size)
            newcap = size;
    } else {
        newcap = size;
    }
    char* nb = (char*)(*(void* (**)(size_t))g_bnet_ModDetails_dtor_pItem)(newcap);
    crt_memset(nb + oldSize, 0, size - oldSize);
    size_t cnt = (size_t)a1[1] - (size_t)a1[0];
    if ((size_t)a1[0] > (size_t)a1[1])
        cnt = 0;
    if (cnt) {
        size_t i = 0;
        do {
            nb[i] = ((char*)a1[0])[i];
            ++i;
        } while (i != cnt);
    }
    return std_vector_Change_array_f0d00(a1, nb, size, newcap);
}

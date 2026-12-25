// name: CopyStringToBuffer  // src: GUESS (confidence: medium) (measures global string length+1, reallocates the buffer if too small, then strcpy_s into it; called )
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" char* DAT_1421a3e98;
// sub_140210220: ensure *a1 has capacity for strlen(global)+1 bytes, then strcpy_s global into it.
extern "C" int sub_140210220(char** buffer /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */) {
    unsigned int needed = (unsigned int)BSFixedString_length(&ErrorStringC) + 1;  // src: GUESS (high)
    size_t needed_size = needed;  // src: GUESS (high)
    if (needed > capacity) {
        char* new_buf;  // src: GUESS (medium)
        MemoryManager_AutoScrapBuffer_ctor(&new_buf, needed, 8);  // allocate with 8-byte alignment
        char* old_buf = *buffer;  // src: GUESS (medium)
        *buffer = new_buf;
        new_buf = old_buf;  // old buffer is released below
        MemoryManager_AutoScrapBuffer_dtor(&new_buf);
    }
    return strcpy_s(*buffer, needed_size, ErrorStringC);
}

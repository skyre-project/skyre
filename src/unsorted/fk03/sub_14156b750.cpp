// name: BSString::GetLength  // src: GUESS (confidence: medium) (reads the uint at data-8 BSString heap header length, returns 0 for null buffer)
// sub_14156b750: returns *(unsigned int*)(*a1 - 8) if *a1 is non-null, else 0.
#include <stdint.h>

extern "C" unsigned int sub_14156b750(char* const* a1) {
    char* p = *a1;
    if (p)
        return *(unsigned int*)(p - 8);
    return 0;
}

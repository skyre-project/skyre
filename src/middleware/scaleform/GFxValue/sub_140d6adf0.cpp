// name: GASArraySortFunctor::GASArraySortFunctor  // src: GUESS (confidence: high) (copies every member of another sort functor, taking references)
// Copy-constructs a 0x38-stride array container: copies header qwords, zeroes count/data slots, calls sub_140d6d750 then sub_140d6ad70 per element.
#include "types/Struct_140d6adf0.h"
extern "C" void GArrayData_GASArraySortFunctor_Resize(void*, void*, unsigned long long);  // 140d6d750
extern "C" void GASArraySortFunctor_ctor(void*, void*);  // 140d6ad70

extern "C" long long* sub_140d6adf0(Struct_140d6adf0* dest /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    ((long long*)dest)[0] = source[0];
    ((long long*)dest)[1] = source[1];
    ((long long*)dest)[2] = source[2];
    ((long long*)dest)[3] = source[3];
    ((long long*)dest)[4] = 0;
    ((long long*)dest)[5] = 0;
    ((long long*)dest)[6] = 0;
    long long n = source[5];
    char* src = (char*)source[4];
    if (!n)
        return (long long*)dest;
    GArrayData_GASArraySortFunctor_Resize(&((long long*)dest)[4], &((long long*)dest)[4], n);
    char* dst = (char*)((long long*)dest)[4];
    do {
        GASArraySortFunctor_ctor(dst, src);
        src += 0x38;
        dst += 0x38;
        --n;
    } while (n);
    return (long long*)dest;
}

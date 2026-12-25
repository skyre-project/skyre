// name: GASArraySortFunctor::GASArraySortFunctor(const GASArraySortFunctor&)  // src: GUESS (confidence: low) (copies the comparison settings and the arrays of fields and flags)
// Copy-constructs a 0x38-stride array container: copies header qwords, zeroes count/data slots, calls sub_140d6d750 then sub_140d6ad70 per element.
#include "types/Struct_140d6adf0.h"
extern "C" void GArrayData_GASArraySortFunctor_Resize(void*, void*, unsigned long long);  // 140d6d750
extern "C" void GASArraySortFunctor_ctor(void*, void*);  // 140d6ad70

extern "C" long long* sub_140d6adf0(Struct_140d6adf0* a1, long long* a2) {
    ((long long*)a1)[0] = a2[0];
    ((long long*)a1)[1] = a2[1];
    ((long long*)a1)[2] = a2[2];
    ((long long*)a1)[3] = a2[3];
    ((long long*)a1)[4] = 0;
    ((long long*)a1)[5] = 0;
    ((long long*)a1)[6] = 0;
    long long n = a2[5];
    char* src = (char*)a2[4];
    if (!n)
        return (long long*)a1;
    GArrayData_GASArraySortFunctor_Resize(&((long long*)a1)[4], &((long long*)a1)[4], n);
    char* dst = (char*)((long long*)a1)[4];
    do {
        GASArraySortFunctor_ctor(dst, src);
        src += 0x38;
        dst += 0x38;
        --n;
    } while (n);
    return (long long*)a1;
}

// name: bnet::JobLists::JobLists_Copy  // src: GUESS (confidence: medium) (Copy-constructs a pair of inline-buffered vector sub-objects at +0x00 and +0x40)
// Copy-constructs a pair of inline-buffered vector sub-objects at +0x00 and +0x40.
#include <stdint.h>

namespace {
// Struct_141345ec0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345ec0_a2 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x38];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141345ec0_a2) == 0x48, "Struct_141345ec0_a2 layout");
}

extern "C" long long* std_vector_vector_Copy_35350(long long* a1, long long* a2);  // 141335350
extern "C" void std_vector_assign_378f0(long long* self, long long* other);  // 1413378f0
extern "C" long long* std_vector_unsigned_int_vector_Copy(long long* a1, unsigned long long* a2);  // 1413454a0
extern "C" void std_vector_assign_46b40(long long* self, unsigned long long* other);  // 141346b40

extern "C" long long* sub_141345ec0(long long* a1, Struct_141345ec0_a2* a2) {
    std_vector_vector_Copy_35350(a1, (long long*)a2);
    unsigned long long i = 0;
    a1[3] = 0;
    if (a1[0] != a1[1])
        a1[1] = a1[0];
    a1[3] = 0;
    std_vector_assign_378f0(a1, (long long*)a2);
    if (a2->unk00 == *((unsigned long long*)a2 + 1)) {
        unsigned long long j = 0;
        if (*((unsigned long long*)a2 + 3) > 0) {
            unsigned long long* dst = (unsigned long long*)(a1 + 4);
            ptrdiff_t diff = (char*)a2 - (char*)a1;
            do {
                *dst = *(unsigned long long*)((char*)dst + diff);
                ++j;
                ++dst;
            } while (j < *((unsigned long long*)a2 + 3));
        }
    }
    a1[3] = *((long long*)a2 + 3);

    char* v7 = (char*)&a2->unk40;
    long long* a1_2 = a1 + 8;
    std_vector_unsigned_int_vector_Copy(a1_2, (unsigned long long*)v7);
    a1_2[3] = 0;
    if (a1_2[0] != a1_2[1])
        a1_2[1] = a1_2[0];
    a1_2[3] = 0;
    std_vector_assign_46b40(a1_2, (unsigned long long*)v7);
    if (*(unsigned long long*)v7 == *((unsigned long long*)v7 + 1) && *((unsigned long long*)v7 + 3) > 0) {
        unsigned int* dst = (unsigned int*)(a1_2 + 4);
        ptrdiff_t diff = v7 - (char*)a1_2;
        do {
            *dst = *(unsigned int*)((char*)dst + diff);
            ++i;
            ++dst;
        } while (i < *((unsigned long long*)v7 + 3));
    }
    a1_2[3] = *((long long*)v7 + 3);
    return a1;
}

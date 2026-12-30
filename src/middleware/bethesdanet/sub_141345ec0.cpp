// name: bnet::JobLists::JobLists_Copy  // src: GUESS (confidence: medium) (Copy-constructs a pair of inline-buffered vector sub-objects at +0x00 and +0x40)
// Copy-constructs a pair of inline-buffered vector sub-objects at +0x00 and +0x40.
#include <stdint.h>

namespace {
// Struct_141345ec0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345ec0_a2 {
    unsigned long long first;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141345ec0_a2) == 0x48, "Struct_141345ec0_a2 layout");
}

extern "C" long long* std_vector_vector_Copy_35350(long long* dest, long long* source);  // 141335350
extern "C" void std_vector_assign_378f0(long long* self, long long* other);  // 1413378f0
extern "C" long long* std_vector_unsigned_int_vector_Copy(long long* dest, unsigned long long* source);  // 1413454a0
extern "C" void std_vector_assign_46b40(long long* self, unsigned long long* other);  // 141346b40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_141345ec0(long long* dest /* src: GUESS (medium) */, Struct_141345ec0_a2* source /* src: GUESS (medium) */) {
    std_vector_vector_Copy_35350(dest, (long long*)source);
    unsigned long long i = 0;
    dest[3] = 0;
    if (dest[0] != dest[1])
        dest[1] = dest[0];
    dest[3] = 0;
    std_vector_assign_378f0(dest, (long long*)source);
    if (source->first == *((unsigned long long*)source + 1)) {
        unsigned long long j = 0;
        if (*((unsigned long long*)source + 3) > 0) {
            unsigned long long* dst = (unsigned long long*)(dest + 4);
            ptrdiff_t diff = (char*)source - (char*)dest;
            do {
                *dst = *(unsigned long long*)((char*)dst + diff);
                ++j;
                ++dst;
            } while (j < *((unsigned long long*)source + 3));
        }
    }
    dest[3] = *((long long*)source + 3);

    char* secondSource = (char*)&source->unk40;
    long long* a1_2 = dest + 8;
    std_vector_unsigned_int_vector_Copy(a1_2, (unsigned long long*)secondSource);
    a1_2[3] = 0;
    if (a1_2[0] != a1_2[1])
        a1_2[1] = a1_2[0];
    a1_2[3] = 0;
    std_vector_assign_46b40(a1_2, (unsigned long long*)secondSource);
    if (*(unsigned long long*)secondSource == *((unsigned long long*)secondSource + 1) && *((unsigned long long*)secondSource + 3) > 0) {
        unsigned int* dst = (unsigned int*)(a1_2 + 4);
        ptrdiff_t diff = secondSource - (char*)a1_2;
        do {
            *dst = *(unsigned int*)((char*)dst + diff);
            ++i;
            ++dst;
        } while (i < *((unsigned long long*)secondSource + 3));
    }
    a1_2[3] = *((long long*)secondSource + 3);
    return dest;
}

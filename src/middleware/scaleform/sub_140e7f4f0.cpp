// name: GFxPathDataEncoder<GArrayPagedLH_POD<unsigned char,12,256,261> >::UpdateUInt32fixlen  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.688))
#include <stdint.h>

namespace {
// Struct_page_base_store_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_page_base_store_a1 {
    unsigned char _pad_0[0x18];
    unsigned char* unk18;  // 18
};
}

namespace {
__forceinline unsigned char* page_base_store(void* a1, unsigned int a) {
    unsigned char* table = ((Struct_page_base_store_a1*)(*(unsigned char**)a1))->unk18;
    return (unsigned char*)((unsigned long long*)table)[a >> 12];
}
}

extern "C" unsigned long long sub_140e7f4f0(void* self, unsigned int position /* src: GUESS (medium) */, int number /* src: GUESS (medium) */) {
    unsigned long long result;
    *(page_base_store(self, position) + (position & 0xfff)) = number;
    *(page_base_store(self, position + 1) + ((position + 1) & 0xfff)) = (unsigned int)number >> 8;
    *(page_base_store(self, position + 2) + ((position + 2) & 0xfff)) = (unsigned int)number >> 16;
    result = (unsigned long long)page_base_store(self, position + 3);
    *((unsigned char*)result + ((position + 3) & 0xfff)) = (unsigned int)number >> 24;
    return result;
}

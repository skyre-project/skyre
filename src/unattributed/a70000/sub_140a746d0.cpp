// name: DestroyElementsAndFreeStorage  // src: GUESS (confidence: medium) (loops over 0x80-stride elements calling destructor-like helpers, then frees {begin,end,cap} storage )
// Destroys a 0x80-stride array of elements in a {begin,end,cap} vector and frees its storage.
#include <stdint.h>

namespace {
// Struct_140a746d0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a746d0_vec {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a746d0_vec) == 0x18, "Struct_140a746d0_vec layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull_Member08(void* elem /* src: GUESS (low) */);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_140a746d0(Struct_140a746d0_vec* vec /* src: GUESS (high) */) {
    char* begin = (char*)vec->begin;  // src: GUESS (high) (first slot of {begin,end,cap})
    if (begin) {
        char* end = (char*)vec->end;  // src: GUESS (high) (second slot of {begin,end,cap})
        if (begin != end) {
            do {
                BSTArray_BSFixedString_dtor(begin + 0x50);
                FreeBlockAndNull(begin + 0x40);
                FreeBlockAndNull_Member08(begin + 0x28);
                BSPlatform_ContentId_dtor(begin);
                begin += 0x80;
            } while (begin != end);
            begin = (char*)vec->begin;
        }
        // Large blocks store their allocation base in the 8 bytes before the element.
        if ((((uint64_t)((char*)vec->capacityEnd - begin)) & 0xFFFFFFFFFFFFFF80ULL) >= 0x1000) {
            if ((uint64_t)(begin - *(char**)(begin - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            begin = *(char**)(begin - 8);
        }
        ((void (*)(void*))operator_delete_sized)(begin);
        vec->begin = 0;
        vec->end = 0;
        vec->capacityEnd = 0;
    }
}

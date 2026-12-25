// name: BSTArrayRecord0x88::Destroy  // src: GUESS (confidence: low) (loops over 0x88-byte records tearing down members, frees the array buffer, zeroes count, then tail-c)
// sub_140575560: iterate n records of 0x88 bytes calling member teardown, then release holder and tail-jump.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
struct BSStringPool__Entry;
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" long long sub_140575560(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    char* records = (char*)array->data;  // src: GUESS (medium)
    unsigned int* count = &array->size;  // src: GUESS (medium)
    if (records) {
        if (*count) {
            unsigned int remaining = *count;  // src: GUESS (medium)
            do {
                // tear down each 0x88-byte record's members in place
                BSFixedString_Release(records + 0x78);
                BSPlatform_ContentId_dtor(records + 0x50);
                BSFixedString_Release(records + 0x40);
                FreeBlockAndNull_Member08(records + 0x28);
                BSPlatform_ContentId_dtor(records);
                records += 0x88;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return ((long long (*)(char*))BSTArrayHeapAllocator_dtor)((char*)array);
}

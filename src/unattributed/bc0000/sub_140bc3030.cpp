// name: ForEachObjectCallVirtual2  // src: GUESS (confidence: low) (loops an array at +0x8 count +0x18, calling vtable slot +0x10 on each item)
// sub_140bc3030: calls vfunc +0x10 on each object in the array at a2+0x8 (size at a2+0x18).
#include <stdint.h>

namespace {
// Struct_140bc3030_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc3030_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bc3030_list) == 0x20, "Struct_140bc3030_list layout");
}

extern "C" void sub_140bc3030(void* ctx /* src: GUESS (low) */, Struct_140bc3030_list* list /* src: GUESS (medium) */) {
    (void)ctx;
    uint32_t count = list->count;  // src: GUESS (medium) element count
    if (count) {
        void** cur = (void**)list->entries;  // src: GUESS (medium) first element of the array
        void** last = cur + count;  // src: GUESS (medium) one past the last element
        for (; cur != last; ++cur) {
            void* item = *cur;  // src: GUESS (medium) current object
            (*(void (**)(void*))(*(char**)item + 0x10))(item);
        }
    }
}

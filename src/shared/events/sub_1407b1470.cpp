// name: EventSource_ReleaseHandle  // src: GUESS (confidence: low) (conditionally releases first pointer field, zeroes +0x10 slot, then tail-calls a cleanup routine)
#include <windows.h>

namespace {
// Struct_1407b1470_selfBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b1470_selfBytes {
    void* buffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407b1470_selfBytes) == 0x18, "Struct_1407b1470_selfBytes layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
// sub_1407b1470: conditional teardown of a1 (+0x10 slot reset), then tail-call sub_140ce0f30(a1).
extern "C" long long sub_1407b1470(Struct_1407b1470_selfBytes* self /* src: GUESS (medium) */) {
    Struct_1407b1470_selfBytes* selfBytes = self;  // src: GUESS (medium) byte view for +0x10 slot offset
    try {
        if (selfBytes->buffer) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer; it releases the buffer held in the first pointer field.
            BSTArrayHeapAllocator_Deallocate(self);
            selfBytes->count = 0;
            BSTArrayBase_dtor_e0ca0(&selfBytes->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&selfBytes->count);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}

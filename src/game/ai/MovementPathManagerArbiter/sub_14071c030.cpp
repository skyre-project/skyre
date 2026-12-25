// name: ReleaseRefCountedArrayElements  // src: GUESS (confidence: medium) (loops over elements doing InterlockedExchangeAdd, frees last-ref 0xb0 objects, resets count to 0)
// sub_14071c030 -- array-of-refcounted destroy: storage at +8 (inline if int[0] < 0, else pointer), count at +0x18;
// release each 16-byte element's refcounted object (xadd; last ref -> dtor sub_1411d7300 + sized delete 0xb0), then
// sub_140ce2900(this), count=0; tail-call sub_140ce0ca0(&count). Compile: -EHs with per-call try/catch wrappers.
#include "mem_tag_field_vcall.h"
#include "skd_ints.h"
extern "C" void BSPathingSolution_dtor(void*);  // 1411d7300
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
// Kept as int* self: the layout (storage at +8, count at +0x18) does not match MovementPathManagerArbiter's fields.
extern "C" void sub_14071c030(int* self) {
    int storageFlags = *self;  // src: GUESS (medium) sign selects inline vs heap storage
    int* elems = self + 2;  // src: GUESS (medium) inline storage or pointer to elements
    int* data = elems;  // src: GUESS (medium) resolved element base
    if (storageFlags >= 0) data = *(int**)elems;
    unsigned* count = (unsigned*)(self + 6);  // src: GUESS (medium) element count at +0x18
    if (data != 0) {
        u64 remaining = *count;  // src: GUESS (medium) loop counter
        if (storageFlags >= 0) elems = *(int**)elems;
        if (*count != 0) {
            elems = elems + 2;
            do {
                int* obj = *(int**)elems;  // src: GUESS (medium) refcounted element object
                if (obj != 0) {
                    // Last reference drops: destroy and free the object.
                    if (_InterlockedExchangeAdd((long*)obj, -1) == 1) {
                        T_(BSPathingSolution_dtor(obj));
                        T_(operator_delete_sized(obj, 0xb0));
                    }
                }
                elems = elems + 4;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        T_(BSTSmallArrayHeapAllocatorCore_Deallocate(self));
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}

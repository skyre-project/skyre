// name: DestroyElementArray  // src: GUESS (confidence: low) (loops over pointer array, deletes 0x68-byte elements via TESTexture dtor, then frees buffer)
// sub_1403ea640: destroy 0x68-byte elements in array a1 and optionally free buffer
#include "types/_nested.h"
#include <stdint.h>
struct TESTexture;

extern "C" void* TESTexture_dtor_f2a20(TESTexture* self);  // 1401f2a20: TESTexture::~TESTexture
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace {
struct SubArr {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;
    __forceinline ~SubArr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct Elem68 {
    void* unk0;
    void* base8[3];
    SubArr a20;
    SubArr a38;
    SubArr a50;
    __forceinline ~Elem68() {
        TESTexture_dtor_f2a20((TESTexture*)base8);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x68);
    }
};
}  // namespace

extern "C" void sub_1403ea640(clib::BSTArray<void>* arr /* src: GUESS (medium) */, bool freeBuffer /* src: GUESS (medium) */) {
    unsigned count = arr->size;  // src: GUESS (medium) element count
    if (count) {
        // destroy each 0x68-byte element before releasing the buffer
        Elem68** cur = (Elem68**)arr->data;  // src: GUESS (medium) element iterator
        Elem68** end = cur + count;  // src: GUESS (medium) one past last element
        for (; cur != end; ++cur) {
            Elem68* e = *cur;  // src: GUESS (medium) current element
            if (e) {
                delete e;
            }
        }
    }
    if (arr->data) {
        if (freeBuffer) {
            BSTArrayHeapAllocator_Deallocate(arr);
        }
        arr->size = 0;
    }
}

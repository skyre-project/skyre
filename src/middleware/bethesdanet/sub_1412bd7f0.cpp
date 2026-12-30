// name: BSPlatform::BNet::UserContentManager::~UserContentManager_Providers  // src: GUESS (confidence: medium) (Destroys each element in the array at a1+0x8 via virtual deleting destructor and frees the array storage)
// Destroys each element in the array at a1+0x8 via virtual deleting destructor and frees the array storage.
#include <stdint.h>

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct Elem {
    virtual void Destroy(uint32_t flag) = 0;
};

struct Base18 {
    uint32_t count;
    __forceinline ~Base18() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Base08 {
    Elem** data;
    uint64_t cap;
    __forceinline ~Base08() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            *(uint32_t*)((char*)this + 0x10) = 0;
        }
        BSTArrayHeapAllocator_dtor();
    }
};

struct FullObj {
    uint64_t f0;
    Base08 b08;
    Base18 b18;
    __forceinline ~FullObj() {
        for (uint32_t i = 0; i < b18.count; ++i) {
            Elem* e = b08.data[i];
            if (e) {
                e->Destroy(1);
            }
        }
        if (b08.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&b08.data);
            b18.count = 0;
        }
    }
};
}  // namespace

extern "C" void sub_1412bd7f0(FullObj* self /* src: GUESS (high) */) {
    self->FullObj::~FullObj();
}

// name: hkArrayRefPtr::~hkArrayRefPtr  // src: GUESS (confidence: low) (destructor releases each element via hkReferencedObject::RemoveReference, then frees the array buffe)
// sub_1406ba640: destructor for scrap array of smart pointers
#include <stdint.h>

namespace {
struct RefObj;
struct ScrapArray;
}

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770: hkReferencedObject::RemoveReference
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0

namespace {
struct RefPtr {
    RefObj* p;
    __forceinline ~RefPtr() {
        if (p)
            hkReferencedObject_RemoveReference(p);
    }
};

struct AllocGuard {
    void* p;
    __forceinline ~AllocGuard() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapArray {
    void* unk0;
    RefPtr* data;
    void* allocator;
    uint32_t size;

    __forceinline ~ScrapArray() {
        AllocGuard g{&size};
        RefPtr* cur = data;
        if (cur) {
            uint32_t n = size;
            if (n) {
                uint64_t rem = n;
                do {
                    cur->RefPtr::~RefPtr();
                    cur->p = nullptr;
                    ++cur;
                    --rem;
                } while (rem);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
    }
};
}

extern "C" void sub_1406ba640(ScrapArray* self) {
    self->ScrapArray::~ScrapArray();
}

// name: BGSRagdoll::SubStruct::~SubStruct  // src: GUESS (confidence: low) (destroys two ArrMember fields at +0x20/+0x38; called from BGSRagdoll destructor)
#include <stdint.h>

// Opaque_14039e790_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039e790_self;

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

namespace {

typedef void (*FnPtr)(void*);

struct ArrMember {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;

    __forceinline ~ArrMember() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        ((FnPtr)&BSTArrayBase_dtor_e0ca0)(&size);
        ((FnPtr)&BSTArrayHeapAllocator_dtor)(&data);
    }
};

struct SubStruct {
    char pad[0x20];
    ArrMember a20;
    ArrMember a38;
};

}  // namespace

// Destroys the two array members at +0x38 and +0x20.
extern "C" void sub_14039e790(Opaque_14039e790_self* self /* src: GUESS (low) (subobject base, not a BGSRagdoll layout) */) {
    ((SubStruct*)self)->SubStruct::~SubStruct();
}

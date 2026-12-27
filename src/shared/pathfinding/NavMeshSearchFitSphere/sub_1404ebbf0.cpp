// name: BSTArray<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::~BSTArray<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 1404eb2d0 and 1404ebe90; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 115, here 152)
// sub_1404ebbf0 -- BSTArray<NiPointer<T>> destructor: release every element (deleting dtor vtbl[0](obj,1) on last ref), free the buffer
// (sub_140ce0ed0), zero size, run allocator dtor (sub_140ce0ca0 on +0x10), then chain to the base dtor (sub_140ce0f30, tail call).
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "mem_tag_high_counted_ref_rwlock.h"

namespace {
// Struct_1404ebbf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ebbf0_obj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404ebbf0_obj) == 0x10, "Struct_1404ebbf0_obj layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
// the array's parts, destroyed in turn: the element count (+0x10), then the heap buffer
struct PtrArrayBuffer1404ebbf0 {
    char** data;
    unsigned long long capacity;
    ~PtrArrayBuffer1404ebbf0() noexcept(false) { BSTArrayHeapAllocator_dtor(this); }
};
struct PtrArraySize1404ebbf0 {
    unsigned int size;
    ~PtrArraySize1404ebbf0() { BSTArrayBase_dtor_e0ca0(this); }
};
struct PtrArray1404ebbf0 : PtrArrayBuffer1404ebbf0 {
    PtrArraySize1404ebbf0 count;
    ~PtrArray1404ebbf0() {
        char** items = data;  // src: GUESS (medium) element buffer of the array
        if (items) {
            if (count.size != 0) {
                unsigned long long remaining = count.size;  // src: GUESS (medium) loop counter over elements
                do {
                    Struct_1404ebbf0_obj* obj = (Struct_1404ebbf0_obj*)*items;  // src: GUESS (medium) NiPointer target
                    // refcount at +8; last reference releases through the deleting dtor
                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->unk08, -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    items++;
                    remaining--;
                } while (remaining != 0);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            count.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/EhBSTArraySmartDtor.cpp)
extern "C" void sub_1404ebbf0(clib::BSTArray<void>* self) noexcept {
    ((PtrArray1404ebbf0*)self)->~PtrArray1404ebbf0();
}

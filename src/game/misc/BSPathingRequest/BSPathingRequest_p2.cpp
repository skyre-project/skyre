// BSPathingRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingRequest.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingRequest.cpp.
#include "types/Struct_14046cf60.h"
#include "types/BSPathingRequest.h"
#include "field_vcall_fixed_strings_ref.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned int);  // 1415a743c

namespace {
// Clear() of the array object: when the array has storage, the storage is freed and the element count is zeroed.
void Array_Clear_1404ee980(Struct_14046cf60* arrayObj) {
    if (arrayObj->unk00) {
        BSTArrayHeapAllocator_Deallocate(arrayObj);
        arrayObj->unk10 = 0;
    }
}

// The array object as `delete` destroys it: its destructor clears the array, the array's own destructor clears it again,
// then its bases are destroyed; the 0x20-byte block is then freed by the sized global delete.
struct ArrayObj1404ee980 : Struct_14046cf60 {
    // the game's own memory manager made the object, so it has to take it back
    static __forceinline void operator delete(void* block, size_t size) {
        operator_delete_sized(block, (unsigned int)size);
    }
    ~ArrayObj1404ee980() noexcept {
        Array_Clear_1404ee980(this);
        Array_Clear_1404ee980(this);
        BSTArrayBase_dtor_e0ca0(&unk10);
        BSTArrayHeapAllocator_dtor(this);
    }
};
}

// sub_1404ee980  name: NiPointer<BSPathingAvoidNodeArray>::Release  // src: GUESS (confidence: medium) (drops one reference of the avoidNodeArray passed beside its slot and deletes the array; FO4 PDB name)
// sub_1404ee980 -- release one reference (count at +0x18) of an array-container object; on the last one destroy its array storage
// (sub_140ce0ed0 clear passes, count +0x10 = 0, sub_140ce0ca0(&count), sub_140ce0f30(obj)) and free the 0x20-byte object.
// body: MUDCRAB (unmapped/support/Base502970_4ee980.cpp)
void BSPathingRequest::sub_1404ee980(Struct_14046cf60* arrayObj /* src: GUESS (high) */) {
    SKD_FN(1404ee980);
    if (arrayObj && _InterlockedDecrement((long*)&arrayObj->unk18) == 0)
        delete (ArrayObj1404ee980*)arrayObj;
}

// BGSRagdoll: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRagdoll.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSRagdoll.cpp.
#include "types/BGSRagdoll.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
__forceinline void call_ca0(void* p) { BSTArrayBase_dtor_e0ca0(p); }
__forceinline void call_f30(void* p) { BSTArrayHeapAllocator_dtor(p); }
}
// Teardown of two holder slots at +0x20/+0x30 and +0x8/+0x18 (sub_14039e8b0).
typedef void (*ArgFn)(void*);

// sub_14039e820  name: BGSRagdoll::ReleaseHandles  // src: GUESS (confidence: medium) (releases two pointer slots +0x20, +0x8 and zeroes paired fields; called from destructors)
// Resets two paired slots (+0x20/+0x30 and +0x8/+0x18) of the object.
// Offsets stay raw: the paired fields are written as 4-byte ints, which doesn't match the header member types.
void BGSRagdoll::ReleaseHandles() {
    SKD_FN(14039e820);
    try {
        if (*(void**)&static_cast<TESModel&>(*this)) {
            BSTArrayHeapAllocator_Deallocate(&static_cast<TESModel&>(*this));
            *(int*)&this->textures = 0;
        }
        call_ca0(&this->textures);
        call_f30(&static_cast<TESModel&>(*this));
        if (this->sourceFiles.array) {
            BSTArrayHeapAllocator_Deallocate(&this->sourceFiles);
            *(int*)&this->inGameFormFlags = 0;
        }
        call_ca0(&this->inGameFormFlags);
        call_f30(&this->sourceFiles);
    } catch (...) {
        throw;
    }
}

// sub_14039e8b0  name: BGSRagdoll::ReleaseHolders  // src: GUESS (confidence: medium) (tears down two holder slots, nulling pointers and calling release helpers; called from destructor bo)
void BGSRagdoll::ReleaseHolders() {
    SKD_FN(14039e8b0);
    // Byte-offset view: the slots at 0x18 and 0x30 are written as 32-bit ints, which doesn't match the header member types.
    try {
        if (*(void**)&static_cast<TESModel&>(*this)) {
            BSTArrayHeapAllocator_Deallocate(&static_cast<TESModel&>(*this));
            *(int*)&this->textures = 0;  // src: GUESS (confidence: medium) (read off the code: member BGSRagdoll)
        }
        BSTArrayBase_dtor_e0ca0(&this->textures);
        BSTArrayHeapAllocator_dtor(&static_cast<TESModel&>(*this));
        if (this->sourceFiles.array) {
            BSTArrayHeapAllocator_Deallocate(&this->sourceFiles);
            *(int*)&this->inGameFormFlags = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->inGameFormFlags);
        BSTArrayHeapAllocator_dtor(&this->sourceFiles);
    } catch (...) {
        throw;
    }
}

// IAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerHolder.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerHolder.cpp.
#include "types/Struct_140556020.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "mem_tag_ref20_spin_guards.h"
#include "types/Struct_140669920_a1_el.h"

namespace {
// Struct_1406b7e60_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b7e60_container {
    unsigned char _pad_0[0x40];
    int entryCapacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* elems;                        // 48  src: GUESS (low)
    unsigned int entryCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned char lock[0x1];  // A0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b7e60_container) == 0xA8, "Struct_1406b7e60_container layout");
}
extern "C" unsigned long long RagdollSystemUtils_SetPhysicsWorldFunctor_call(void*, void*);  // 140556020

// sub_1406b7e60  name: IAnimationGraphManagerHolder::SetRagdollPhysicsWorld  // src: GUESS (confidence: medium) (runs RagdollSystemUtils::SetPhysicsWorldFunctor over every graph; callers pass the cell's bhkWorld)
// sub_1406b7e60 -- fetch a counted container via virtual slot 2 (this, &out); if present, under
// alloc tag 0x3a and the container's lock (+0xa0) feed each element of its array (count at +0x50,
// data inline at +0x48 when +0x40 < 0 else pointed to) to sub_140556020(arg, &elem) while it
// keeps returning 1. The counted ref is released at scope exit.
void IAnimationGraphManagerHolder::SetRagdollPhysicsWorld(Struct_140556020* visitor /* src: GUESS (low) */) {
    SKD_FN(1406b7e60);
    Ref8 ref;  // src: GUESS (medium) counted handle filled by slot 2
    ref.p = 0;
    if (this->GetAnimationGraphManagerImpl(&ref)) {
        Struct_1406b7e60_container* container = (Struct_1406b7e60_container*)ref.p;  // src: GUESS (medium) counted object from ref.p
        AutoMemContext tag(MC_HAVOK_BEHAVIOR);  // src: GUESS (low) allocation tag scope
        AutoLock lock((char*)&container->lock);  // src: GUESS (low) lock at +0xa0
        int keepGoing = 1;  // src: GUESS (medium) loop continues while callee returns 1
        unsigned index = 0;  // src: GUESS (high) element index
        if (container->entryCount != 0) {
            do {
                if (keepGoing != 1) break;
                char* elems = (char*)&container->elems;  // src: GUESS (medium) inline array base
                if (container->entryCapacity >= 0) elems = (char*)container->elems;
                keepGoing = RagdollSystemUtils_SetPhysicsWorldFunctor_call(visitor, (char*)&((Struct_140669920_a1_el*)elems)[(unsigned long long)index]);
                index++;
            } while (index < container->entryCount);
        }
    }
}

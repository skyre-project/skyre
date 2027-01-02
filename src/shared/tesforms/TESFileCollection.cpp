// TESFileCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFileCollection.h
#include "types/TESFileCollection.h"
#include "types/Struct_1401c6a00.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
// sub_1404e6c70 -- clear two paired {A,B} members (A at +0, B at +0x10 and A at +0x18, B at +0x28): when A is non-null,
// run its cleanup sub_140ce0ed0 and zero B's size word.

// sub_1401c6a00  name: TESFileCollection::~TESFileCollection  // src: FO4_PDB (??1TESFileCollection@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 8.1)
// sub_1401c6a00: conditionally release two holder pairs at +0x18/+0x28 and +0x0/+0x10, then tail-release the object.
void TESFileCollection::Destruct_1401c6a00() {
    SKD_FN(1401c6a00);
    if (this->smallFiles.data) {
        BSTArrayHeapAllocator_Deallocate(&this->smallFiles);
        this->smallFiles.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->smallFiles.size);
    BSTArrayHeapAllocator_dtor(&this->smallFiles);
    if (this->files.data) {
        BSTArrayHeapAllocator_Deallocate(this);
        this->files.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->files.size);
    BSTArrayHeapAllocator_dtor(this);
}

// sub_1404e6c70  name: TESFileCollection::Clear  // src: FO4_PDB (TESFileCollection::Clear, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404e6c70 -- clear two paired {A,B} members (A at +0, B at +0x10 and A at +0x18, B at +0x28): when A is non-null,
// run its cleanup sub_140ce0ed0 and zero B's size word.
void TESFileCollection::Clear() {
    SKD_FN(1404e6c70);
    // Free each buffer only when it is allocated, and reset its paired count to 0.
    if ((long long)this->files.data != 0) {
        BSTArrayHeapAllocator_Deallocate(this);
        this->files.size = 0;
    }
    if ((long long)this->smallFiles.data != 0) {
        BSTArrayHeapAllocator_Deallocate(&this->smallFiles);
        this->smallFiles.size = 0;
    }
}

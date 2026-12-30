// MarketplaceContentCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceContentCollection.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MarketplaceContentCollection.cpp.
#include "types/MarketplaceContentCollection.h"
#include "types/Struct_1415bf9b0.h"
#include "mem_alloc_free.h"
#include <stdlib.h>
// Opaque_1415bfad0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bfad0_block;
extern "C" void BSTArray_0x28_Destructor(void*);
extern "C" void vector_Tidy_0cf70(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
extern "C" void FreeBlockAndNull_Member08(void*);
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);
// 1415a743c
namespace {
// Releases a std::string's heap buffer (if any) and resets it to the empty SSO state.
static __forceinline void StrTidy(char* str /* src: GUESS (high) */) {
    unsigned long long capacity = *(unsigned long long*)(str + 0x18);  // src: GUESS (medium)
    if (capacity >= 16) {
        unsigned long long allocSize = capacity + 1;  // src: GUESS (medium)
        char* data = *(char**)str;  // src: GUESS (medium)
        void* block = data;  // src: GUESS (medium)
        if (allocSize >= 0x1000) {
            // Big allocations keep their header pointer just before the user data.
            allocSize = capacity + 0x28;
            block = *(void**)(data - 8);
            if ((unsigned long long)(data - (char*)block) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(block, allocSize);
    }
    *(unsigned long long*)(str + 0x10) = 0;
    *(unsigned long long*)(str + 0x18) = 0xf;
    *(unsigned char*)str = 0;
}
}

// sub_1415bfad0  name: MarketplaceContentCollection::~MarketplaceContentCollection  // src: GUESS (confidence: medium) (destroys the base part, then the arrays at +0xE0, +0xC8 and +0xB0 and the members before them; 17 owners call it)
// sub_1415bfad0 -- destructor body of a resource-cache object: tears down its members in reverse
// order -- base part (sub_1415bf9b0), +0xe0 (sub_1401116f0), +0xc8 (sub_14010cf70), the array at
// +0xb0 (sub_140ce0ed0 when non-empty, count@+0xc0 reset, then sub_140ce0ca0(+0xc0),
// sub_140ce0f30(+0xb0)), +0x70 (sub_140ce7b10), the MemoryManager block at +0x60 (freed + nulled), and
// three inline std::string members at +0x40/+0x20/+0x0 (heap block released through the MSVC
// big-block-aware deallocate, then reset to the empty SSO state).
void MarketplaceContentCollection::Destruct_1415bfad0() noexcept {
    SKD_FN(1415bfad0);
    Struct_1415bf9b0* self = (Struct_1415bf9b0*)this;
    self->Construct();
    BSTArray_0x28_Destructor(&self->arrayE0);
    vector_Tidy_0cf70(&self->unkC8);
    if (self->arrayB0.data != nullptr) {
        BSTArrayHeapAllocator_Deallocate(&*(unsigned long long*)&self->arrayB0.data);
        self->arrayB0.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->arrayB0.size);
    BSTArrayHeapAllocator_dtor(&*(unsigned long long*)&self->arrayB0.data);
    FreeBlockAndNull_Member08(&self->contentVersion[0]);
    Opaque_1415bfad0_block* block = (Opaque_1415bfad0_block*)((*(void**)&self->contentName));  // src: GUESS (medium)
    if (block) {
        MMFree(block);
        ((*(void**)&self->contentName)) = 0;
    }
    StrTidy((char*)&self->unk40);
    StrTidy((char*)&self->unk20);
    StrTidy((char*)self);
}

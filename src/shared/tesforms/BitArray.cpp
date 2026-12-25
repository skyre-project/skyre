// BitArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BitArray.h
#include "types/BitArray.h"
#include "types/MemoryManager.h"
#include "form_create_load_scrap_free.h"
#include "global_names.h"  // global names
namespace {
struct Bits {
    void* words;
    void* data;
    unsigned count;
    unsigned pad;
    ~Bits() {
        if (count > 1) {
            void* heapBlock = words;  // src: GUESS (medium) heap block owned by the bit array
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(heapBlock, 0);  // MemoryManager::Deallocate
            data = 0;
        }
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}

// sub_14051d1a0  name: BitArray::~BitArray  // src: GUESS (confidence: medium) (scalar deleting destructor; frees heap words via MemoryManager::Deallocate when count>1, then sized )
// sub_14051d1a0 -- scalar-deleting destructor of the 0x18-byte bit-array {words*, data/inline @+8,
// word count @+0x10}: when more than one word, free the heap block and clear the data pointer;
// then, if bit 0 of `flags` is set, release the object itself (sized delete 0x18).
void* BitArray::Destruct_14051d1a0(char flags) {
    SKD_FN(14051d1a0);
    Bits* self = (Bits*)this;
    self->~Bits();
    if (flags & 1) Bits::operator delete(self, 0x18);
    return self;
}

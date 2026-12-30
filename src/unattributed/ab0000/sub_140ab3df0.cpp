// name: hkDummySingletoncreate  // src: LE_MAP (?hkDummySingletoncreate@@YAPAVhkReferencedObject@@XZ, matched by the vtables it references: hkDummySingleton)
// Fetch TLS slot, allocate 0x10 via vfunc+8 of TLS->[0x58], init hkDummySingleton (vptr + tag 0x1FFFF).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab3df0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab3df0_block {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int sizeAndRefCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ab3df0_block) == 0x10, "Struct_140ab3df0_block layout");
}

namespace {
// Struct_140ab3df0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab3df0_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140ab3df0_tlsBlock) == 0x60, "Struct_140ab3df0_tlsBlock layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419bfa90[];

extern "C" void* sub_140ab3df0() {
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local block from TLS slot
    char* allocator = (char*)tlsBlock->heap;  // src: GUESS (medium) allocator stored at TLS+0x58
    Struct_140ab3df0_block* block = (Struct_140ab3df0_block*)((hkMemoryAllocator*)allocator)->blockAlloc(0x10);  // src: GUESS (medium) 0x10-byte block from allocator vfunc+8
    block->sizeAndRefCount = 0x1ffff;  // src: GUESS (medium) tag value stored at offset 8
    block->vtbl = hkDummySingleton_vftable;  // src: GUESS (medium) vptr of hkDummySingleton
    return block;  // src: GUESS (low) freshly initialised hkDummySingleton
}

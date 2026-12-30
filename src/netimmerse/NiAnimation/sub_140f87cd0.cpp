// name: NiTNewInterface<NiPointer<NiTransformController> >::Allocate  // src: FO4_PDB (?Allocate@?$NiTNewInterface@V?$NiPointer@VNiTransformController@@@@@@SAPEAV?$NiPointer@VNiTransformController@@@@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.8, 7.2 above the next one)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140f87cd0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f87cd0_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f87cd0_block) == 0x10, "Struct_140f87cd0_block layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl sub_140f879f0(void* p);
extern "C" void __cdecl NiPointer_NiTransformController_dtor(void* p);  // 140f72890
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Allocates a counted array of n qword slots (count stored in header), constructs elements.
extern "C" void* sub_140f87cd0(unsigned int count /* src: GUESS (medium) */) {
    u64 n = count;  // src: GUESS (medium) element count, also stored in header
    u64 hi;  // src: GUESS (low) high qword of the n*8 product
    unsigned long long lo = _umul128(n, 8, &hi);
    u64 byteSize = hi ? ~0ULL : lo;  // src: GUESS (medium) n * 8 with overflow saturation
    unsigned long long totalSize = byteSize + 8;  // src: GUESS (medium) payload plus 8-byte count header
    if (totalSize < byteSize)
        totalSize = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f87cd0_block* block = (Struct_140f87cd0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, totalSize, 0, 0);  // src: GUESS (medium) raw allocation
    if (!block)
        return nullptr;
    block->count = n;
    char* elements = (char*)&block->elements;  // src: GUESS (high) first slot after count header
    EHVectorConstructorIterator(elements, 8, n, sub_140f879f0, NiPointer_NiTransformController_dtor);  // src: GUESS (low)
    return elements;  // src: GUESS (low)
}

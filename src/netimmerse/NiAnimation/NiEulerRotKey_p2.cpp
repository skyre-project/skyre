// NiEulerRotKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiEulerRotKey.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiEulerRotKey.cpp.
#include "types/NiEulerRotKey.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140f6dee0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dee0_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dee0_block) == 0x10, "Struct_140f6dee0_block layout");
}
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiEulerRotKey_ctor(void* p);  // 140f60860
extern "C" void EmptyFunction_608c0(void* p);  // 140f608c0

// sub_140f6dee0  name: NiEulerRotKey::CreateArray  // src: FO4_PDB (order: between 140f6ddf0 and 140f6e150; position, no other candidate close, 2 direct neighbours paired; FO4 size 265, here 186)
// Allocates a counted array of 0x58-byte elements (count stored at +0), constructs elements via eh_vector_constructor_iterator, returns body pointer or null.
// static
void* NiEulerRotKey::CreateArray(unsigned int count /* src: GUESS (high) */) {
    SKD_FN(140f6dee0);
    unsigned long long count64 = count;  // src: GUESS (medium) widened element count
    u64 payloadSize = 0x58ULL * count64;  // src: GUESS (medium) 0x58-byte elements
    if (count64 > 0xFFFFFFFFFFFFFFFFULL / 0x58ULL)
        payloadSize = 0xFFFFFFFFFFFFFFFFULL;  // saturate on overflow
    u64 allocSize = payloadSize + 8;  // src: GUESS (medium) 8-byte count header + payload
    if (allocSize < payloadSize)
        allocSize = 0xFFFFFFFFFFFFFFFFULL;  // saturate on overflow
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // lazy one-time init of the memory manager
    Struct_140f6dee0_block* block = (Struct_140f6dee0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) raw allocation
    if (!block)
        return nullptr;
    block->count = count64;  // store element count at +0
    char* body = (char*)&block->elements;  // src: GUESS (medium) elements start after the count
    try {
        EHVectorConstructorIterator(body, 0x58, count64, NiEulerRotKey_ctor, EmptyFunction_608c0);
    } catch (...) {
        throw;
    }
    return body;
}

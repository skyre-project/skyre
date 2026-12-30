// BGSBtrDB__DBTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtrDB__DBTraits.h
#include "types/BGSBtrDB__DBTraits.h"
#include "types/BGSTerrainChunk.h"
#include <windows.h>
namespace {
// Struct_1405105f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405105f0_slot {
    void* chunk;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405105f0_slot) == 0x8, "Struct_1405105f0_slot layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);

// sub_1405105f0  name: BGSBtrDB::DBTraits::Destroy  // src: FO4_PDB (order: between 140510400 and 1405111e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 111, here 78)
// sub_1405105f0: if *slot is non-null, finalize it, free it with size 0x28, then null the slot.
// static
void BGSBtrDB__DBTraits::Destroy(void* slot__p) {
    SKD_FN(1405105f0);
    Struct_1405105f0_slot* slot /* src: GUESS (high) */ = (Struct_1405105f0_slot*)slot__p;
    BGSTerrainChunk* chunk = (BGSTerrainChunk*)(slot->chunk);  // src: GUESS (medium)
    if (chunk) {
        // sub_1405110c0 is BGSTerrainChunk::Dtor (known name, comment only)
        chunk->Dtor();
        operator_delete_sized(chunk, 0x28);
    }
    slot->chunk = 0;
}

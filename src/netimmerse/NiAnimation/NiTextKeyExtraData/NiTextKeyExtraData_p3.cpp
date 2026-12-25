// NiTextKeyExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTextKeyExtraData.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiTextKeyExtraData.cpp.
#include "game_memory.h"
#include "types/NiTextKeyExtraData.h"
#include "global_names.h"  // global names
extern "C" void* const DAT_141a5bd30[];
// NiTextKeyExtraData::vtable
const unsigned int kExtraDataTag = 0x3F;

// sub_140f88dc0  name: NiTextKeyExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs base constructor, sets vtable, returns object or null)
// Makes an extra data object without any text keys. Null if there is no memory. (Retail has this function twice; the other
// copy is sub_140f88e80.)
// static
NiTextKeyExtraData* NiTextKeyExtraData::Create() {
    SKD_FN(140f88dc0);
    game::AllocationTag tag(kExtraDataTag);
    NiTextKeyExtraData* extraData = (NiTextKeyExtraData*)game::Allocate(sizeof(NiTextKeyExtraData));
    if (!extraData)
        return nullptr;
    extraData->Construct_140ef9a70();  // NiExtraData::NiExtraData
    *(void* const**)extraData = NiTextKeyExtraData_vftable;
    extraData->numKeys = 0;
    extraData->keys = nullptr;
    return extraData;
}

// sub_140f88e80  name: NiTextKeyExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes, runs base ctor, sets vtable and fields, returns object or null)
// Makes an extra data object without any text keys. Null if there is no memory. (Retail has this function twice; the other
// copy is sub_140f88dc0.)
// static
NiTextKeyExtraData* NiTextKeyExtraData::Create_140f88e80() {
    SKD_FN(140f88e80);
    game::AllocationTag tag(kExtraDataTag);
    NiTextKeyExtraData* extraData = (NiTextKeyExtraData*)game::Allocate(sizeof(NiTextKeyExtraData));
    if (!extraData)
        return nullptr;
    extraData->Construct_140ef9a70();  // NiExtraData::NiExtraData
    *(void* const**)extraData = NiTextKeyExtraData_vftable;
    extraData->numKeys = 0;
    extraData->keys = nullptr;
    return extraData;
}

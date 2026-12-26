// name: `anonymous namespace'::BSResourceAssetLoader::ReplicateLastLoadedHandle  // src: LE_MAP (?ReplicateLastLoadedHandle@BSResourceAssetLoader@?A0xaacf5b01@@QBE_NAAV?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@2@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140be6f10: if a1->[0x68] nonzero, call sub_140be24f0(a2, p+8); else release *a2 via sub_140bc8780; returns (p != 0).
#include "types/Struct_140be6f10.h"
#include "types/_A0x3d37f7d5__BSResourceAssetLoader.h"
#include "types/Struct_140bc6940.h"

namespace {
// Struct_140be6f10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be6f10_slot {
    void* entry;  // 00  // src: FO4_PDB (confidence: medium) (BSResource::RHandleType<BSResource::Entry<BSAnimationDBData *,BSResource::EntryDBTraits<BShkbHkxDB::DBTraits,BSResource::EntryDB<BShkbHkxDB::DBTraits> >::CArgs>,BSResource::EntryDB<BShkbHkxDB::DBTraits> >::pEntry)
};
static_assert(sizeof(Struct_140be6f10_slot) == 0x8, "Struct_140be6f10_slot layout");
}

struct Dst;
extern "C" void hkbHandlePointer_assign(void* dst, void* src);  // 140be24f0
extern "C" void BSResource_DecRefAndRelease(void* p);  // 140bc8780

extern "C" bool sub_140be6f10(_A0x3d37f7d5__BSResourceAssetLoader* self /* src: GUESS (low) */, Struct_140be6f10_slot* slot /* src: GUESS (medium) */) {
    Struct_140be6f10* child = (Struct_140be6f10*)*(char**)&self->lastLoadedAsset;  // src: GUESS (medium)
    bool hasChild = child != 0;  // src: GUESS (medium)
    if (child) {
        hkbHandlePointer_assign(slot, &child->unk08);
        return hasChild;  // src: GUESS (low)
    }
    Struct_140bc6940* old = (Struct_140bc6940*)(slot->entry);  // src: GUESS (medium)
    if (old) {
        slot->entry = 0;
        BSResource_DecRefAndRelease(old);
    }
    return hasChild;  // src: GUESS (low)
}

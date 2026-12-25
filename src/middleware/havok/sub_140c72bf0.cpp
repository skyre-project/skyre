// name: hkVersionPatchManager::addPatch  // src: HAVOK_SDK (between matched neighbours of the same object 0.879, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkVersionPatchManager::addPatch(hkVersionPatchManager::PatchInfo const *))
// Append item to growable array at this+0x18 (count at +0x20, cap bits at +0x24) if predicate passes.
#include "types/hkVersionPatchManager__PatchInfo.h"
#include "types/hkVersionPatchManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c72bf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c72bf0_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_140c72bf0_self) == 0x28, "Struct_140c72bf0_self layout");
}
struct ArrData;
extern "C" int isValidPatch(void* p);  // 140c745e0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* p);  // 140aa6680
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140c72bf0(hkVersionPatchManager* self, hkVersionPatchManager__PatchInfo* p /* name src: FO4_PDB */) {
    int r = isValidPatch(p);
    if (r) {
        if (self->patchInfos.size == (self->patchInfos.capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->patchInfos.data, 8);
        hkVersionPatchManager__PatchInfo** arr = self->patchInfos.items;
        int i = self->patchInfos.size;
        arr[i] = p;
        (self->patchInfos.size)++;
        return hkMapBase_unsigned_long_long_unsigned_long_long_clear(&self->patchIndexFromUid);
    }
    return r;
}

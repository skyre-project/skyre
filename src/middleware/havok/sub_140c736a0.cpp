// name: hkVersionPatchManager::applyPatches  // src: HAVOK_SDK (declared in hkVersionPatchManager.h; works out the patch order first when needed, then applies the patches)
// sub_140c736a0: flag-gated dispatch; tail-calls sub_140c747c0(a2, a1+0x18) unless sub_140c72c70(a1) == 1.
#include "types/hkVersionPatchManager.h"
extern "C" long long hkVersionPatchManager_ApplyPatchList(void* a, void* b);  // 140c747c0
extern "C" int hkVersionPatchManager_recomputePatchDependencies(hkVersionPatchManager* p);  // 140c72c70

struct Opaque_140c736a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c736a0(hkVersionPatchManager* self, Opaque_140c736a0_a2* world) {
    if (((unsigned int)self->patchIndexFromUid.numElems & 0x7FFFFFFFu) != 0)
        return hkVersionPatchManager_ApplyPatchList(world, &self->patchInfos);
    if (self->patchInfos.size == 0)
        return hkVersionPatchManager_ApplyPatchList(world, &self->patchInfos);
    int r = hkVersionPatchManager_recomputePatchDependencies(self);
    if (r != 1)
        return hkVersionPatchManager_ApplyPatchList(world, &self->patchInfos);
    return r;
}

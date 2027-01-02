// name: hkVersionPatchManager::findLastPatchIndexForUid  // src: HAVOK_SDK (similar code, object vote 0.930, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared int hkVersionPatchManager::findLastPatchIndexForUid(unsigned __int64,int)const)
// Follows the patches of a class to the last one. Without `followRenames` the search ends at a patch that changes the name; a
// patch that removes the class is always the last. -1 if a version has no patch.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_map.h"
#include "types/hkVersionPatchManager.h"
#include "types/hkVersionPatchManager__PatchInfo.h"

extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0: hkString::strCmp
extern "C" unsigned long long hkVersionPatchManager_UidFromClassVersion_get(const void* self, const char* className, int version);  // 140c744a0: UidFromClassVersion::get

extern "C" int sub_140c73730(const hkVersionPatchManager* self, unsigned long long uid, int followRenames) {
    constexpr int kRemoved = -1;
    for (;;) {
        const int index = havok::Lookup(&self->patchIndexFromUid, uid, -1);
        if (index == -1) return -1;
        const hkVersionPatchManager__PatchInfo* patch = self->patchInfos.items[index];
        if (patch->newVersion == kRemoved) return index;
        const bool isRename = !followRenames && patch->newName && hkString_strCmp(patch->oldName, patch->newName) != 0;
        if (isRename) return index;
        uid = hkVersionPatchManager_UidFromClassVersion_get(self->uidFromClassVersion, patch->newName, patch->newVersion);
    }
}

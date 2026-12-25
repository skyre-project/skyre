// havok_tagfile_load.h -- what happens after a tag file was read: the world of objects is checked and patched to the newest
// version of every class.
// Names src: HAVOK_SDK (hkSerializeUtil::ErrorDetails, hkVersionPatchManager, hkDataObject) and LE_MAP (checkTagfileWorld)
#pragma once
#include "types/hkDataObject.h"
#include "types/hkDataWorldDict.h"
#include "types/hkSerializeUtil__ErrorDetails.h"

struct hkClassNameRegistry;

extern "C" void* DAT_1432731d0;                              // the hkVersionPatchManager (hkSingleton)
extern "C" void hkStringPtr_ctor_a77f0(clib::hkStringPtr* self, const char* text);  // 140aa77f0: hkStringPtr::operator=
extern "C" void hkRefPtr_Release(hkDataObject* self);  // 140c5aa10: ~hkDataObject
extern "C" bool checkTagfileWorld(hkDataWorldDict* world, hkSerializeUtil__ErrorDetails* error, void* patchManager,
                              const hkClassNameRegistry* registry);  // checkTagfileWorld
extern "C" int hkVersionPatchManager_applyPatches_72af0(void* patchManager, hkDataWorldDict* world, const hkClassNameRegistry* registry);  // 140c72af0: applyPatches

namespace havok {

struct DataObject {      // hkDataObject as retail has it on its stack
    hkDataObject object;  // 00
    void* unk08;          // 08
};

// 0 (success) when the world is complete and up to date.
__forceinline int CheckAndPatch(hkDataWorldDict* world, hkSerializeUtil__ErrorDetails* error, const hkClassNameRegistry* registry) {
    constexpr int kVersioningFailed = 4;  // ERRORID_VERSIONING_FAILED
    if (error && !checkTagfileWorld(world, error, DAT_1432731d0, registry)) return 1;
    if (!hkVersionPatchManager_applyPatches_72af0(DAT_1432731d0, world, registry)) return 0;
    if (error) {
        error->id = kVersioningFailed;
        hkStringPtr_ctor_a77f0(&error->defaultMessage,
                      "Patching to latest version failed. Have you registered the necessary patches? e.g. "
                      "hkFeature_serializeRegisterKeycodePatches() See the hkError output for more details");
    }
    return 1;
}

}  // namespace havok

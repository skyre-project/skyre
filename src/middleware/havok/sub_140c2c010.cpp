// name: `anonymous namespace'::checkTagfileWorld  // src: LE_MAP (?checkTagfileWorld@?A0xda404401@@YAHAAVhkDataWorld@@AAUErrorDetails@hkSerializeUtil@@ABVhkVersionPatchManager@@ABVhkClassNameRegistry@@@Z, matched by unique string "Unable to version data of class %s, version 0x%p...")
// Havok versioning check: asks the class registry a1 (vfunc +0x40) for its class list, and for each class verifies
// its (name, version) either matches the provider a4's entry (vfunc +0x20 lookup, compared via sub_140ab2140) or is
// patchable through the hash table at a3+0x28. On the first unpatchable class writes error code 4 and a formatted
// message "Unable to version data of class %s, version 0x%p." into a2. Returns 1 on success, 0 on failure.
#include "types/hkMemoryAllocator.h"
#include "types/hkDataClassImpl.h"
#include "types/hkVersionPatchManager.h"
#include "types/hkDataWorld.h"
#include "types/hkClassNameRegistry.h"
#include "types/hkClass.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c2c010_errorOut: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2c010_errorOut {
    unsigned char _pad_0[0x8];
    unsigned char message[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2c010_errorOut) == 0x10, "Struct_140c2c010_errorOut layout");
}
extern "C" char DAT_1420bce00[];  // allocator object (free = vfunc +0x20)
extern "C" void hkVersionPatchManager_recomputePatchDependencies(hkVersionPatchManager* self);  // 140c72c70
extern "C" unsigned int hkClass_getDescribedVersion(char* a);  // 140ab2140
extern "C" unsigned long long sub_140c73700(void* a3, long long name, unsigned int ver);
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" long long hkStringPtr_printf(void* self, const char* fmt, ...);  // 140aa7870

namespace {
struct PtrArray {
    void** data;
    int size;
    unsigned int cap;
};
const char kFmt[] = "Unable to version data of class %s, version 0x%p.";
}  // namespace

extern "C" long long sub_140c2c010(hkDataWorld* world /* name src: FO4_PDB */, Struct_140c2c010_errorOut* errorOut /* name src: FO4_PDB */, hkVersionPatchManager* versionManager /* name src: FO4_PDB */, hkClassNameRegistry* classReg /* name src: FO4_PDB */) {
    hkVersionPatchManager_recomputePatchDependencies(versionManager);

    PtrArray arr;
    arr.data = 0;
    arr.size = 0;
    arr.cap = 0x80000000u;
    world->findAllClasses(&arr);

    unsigned int result = 1;
    for (int i = 0; i < arr.size; ++i) {
        void* elem = arr.data[i];
        long long name = (long long)((hkDataClassImpl*)elem)->getName();
        elem = arr.data[i];
        long long ver = (int)(int)((hkDataClassImpl*)elem)->getVersion();
        hkClass* found = classReg->getClassByName((const char*)name);
        if (!found || hkClass_getDescribedVersion((char*)found) != (unsigned int)ver) {
            unsigned long long key = sub_140c73700(versionManager, name, ver);
            if ((unsigned int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&versionManager->patchIndexFromUid, key, ~0ull) == 0xFFFFFFFFu) {
                *(int*)errorOut = 4;
                hkStringPtr_printf(errorOut->message, kFmt, name, ver);
                result = 0;
                break;
            }
        }
    }

    unsigned int cap = arr.cap;
    arr.size = 0;
    if ((int)cap >= 0) {
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(arr.data, (cap & 0x3FFFFFFFu) << 3);
    }
    return result;
}

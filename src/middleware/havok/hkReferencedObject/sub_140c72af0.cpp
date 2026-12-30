// name: hkVersionPatchManager::applyPatches  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared hkResult hkVersionPatchManager::applyPatches(hkDataWorld &,hkClassNameRegistry const *)const)
// sub_140c72af0: resolve default target if null, run guarded update via sub_140c738e0/sub_140c747c0, then release.
#include "types/hkDefaultClassNameRegistry.h"
#include "types/hkDataWorldDict.h"
#include "types/hkVersionPatchManager.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkVersionPatchManager_recomputePatchDependencies(hkVersionPatchManager* obj);  // 140c72c70
extern "C" unsigned int hkVersionPatchManager_preparePatches(char* patchManager, void* dataWorld, void* classRegistry, void* patchList);  // 140c738e0
extern "C" unsigned int hkVersionPatchManager_ApplyPatchList(void* handler, void* modList);  // 140c747c0

extern "C" void* DAT_143260f70;
extern "C" char DAT_1420bce08[];

namespace {
struct Tmp {
    void* p;
    int a;
    int b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c72af0(hkVersionPatchManager* self, hkDataWorldDict* world, hkDefaultClassNameRegistry* defaultClassNameRegistry) {
    void* nameRegistry = defaultClassNameRegistry;
    if (!defaultClassNameRegistry)
        nameRegistry = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x20))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    hkReferencedObject_AddReference((char*)nameRegistry);
    int result = 0;
    if (((unsigned int)self->patchIndexFromUid.numElems & 0x7fffffff) != 0 || !self->patchInfos.size || (result = hkVersionPatchManager_recomputePatchDependencies(self)) != 1) {
        Tmp t;
        t.p = 0;
        t.a = 0;
        t.b = 0x80000000;
        unsigned int patchError = hkVersionPatchManager_preparePatches((char*)self, world, nameRegistry, &t);
        if (!patchError)
            patchError = hkVersionPatchManager_ApplyPatchList(world, &t);
        hkReferencedObject_RemoveReference((RefObj*)nameRegistry);
        t.a = 0;
        if (t.b >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(t.p, 8u * ((unsigned)t.b & 0x3fffffffu));
        return patchError;
    }
    return result;
}

// name: BShkbUtils::LoadCharacterAsset  // src: GUESS (confidence: medium) (loads a behaviour project file with the full or, without animations, a null asset loader and returns the status)
// Loads a Havok asset with an optional NullAssetLoader fallback and returns status.
#include "types/hkbAnimationBindingSet.h"
#include "types/hkbProjectStringData.h"
#include "types/hkbProjectData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacter.h"
#include <stdint.h>
#include "types/_A0x3d37f7d5__BSResourceAssetLoader.h"
#include "global_names.h"  // global names

namespace {
struct Loader {
    char data[0x90];
};
}  // namespace

extern "C" _A0x3d37f7d5__BSResourceAssetLoader* BSResourceAssetLoader_ctor_e2c70(char* self, void* a2);  // 140be2c70
extern "C" void* BSResourceAssetLoader_dtor(Loader* self);  // 140be14e0
extern "C" void* hkbCharacter_accessAnimationBindingSet(hkbCharacter* self);  // 140ad7d40
extern "C" bool BShkbUtils_BuildResourcePath(const char* dirPath, const void* src, char* outPath);  // 140ec0e50
extern "C" void BShkbUtils_LinkNodesToAnimations(char* a1, void* a2, void* a3, char* a4, void* a5, void* a6, unsigned long long a7);  // 140be5db0
extern "C" bool sub_140be4800(char* behaviorGraph, char* character, void* eventMap);

extern "C" char vtbl_141a08df8[];
extern "C" char vtbl_141a08e58[];
extern "C" char DAT_141b58020;
extern "C" void* DAT_1420bce08;

namespace {
struct NullAssetLoader {
    void* vftable;
    uint32_t memSizeAndFlags;
    uint32_t pad;
    void* arrData;
    int32_t arrSize;
    int32_t arrCapAndFlags;

    __forceinline NullAssetLoader()
        : vftable(vtbl_141a08e58),
          memSizeAndFlags(0x1FFFF),
          arrData(nullptr),
          arrSize(0),
          arrCapAndFlags(0x80000000) {}

    __forceinline ~NullAssetLoader() {
        vftable = vtbl_141a08df8;
        arrSize = 0;
        int32_t cap = arrCapAndFlags;
        if (cap >= 0) {
            unsigned int byteSize = (cap & 0x3FFFFFFF) * 8;
            (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc, arrData, byteSize);
        }
    }
};

struct FullLoader {
    Loader storage;

    __forceinline FullLoader(void* a5) {
        BSResourceAssetLoader_ctor_e2c70(storage.data, a5);
    }

    __forceinline ~FullLoader() {
        BSResourceAssetLoader_dtor(&storage);
    }
};

struct PathBuffer {
    char buf[0x108];
    char* str;
    int32_t len;
};
}  // namespace

struct Opaque_140bdec20_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140bdec20(const char* basePath /* src: GUESS (medium) */, hkbCharacter* character /* src: GUESS (medium) */, bool useLoader /* src: GUESS (medium) */, Opaque_140bdec20_a4* eventMap /* src: GUESS (medium) */, void* a5) {
    NullAssetLoader nullLoader;
    FullLoader fullLoader(a5);

    void* activeLoader = &fullLoader.storage;
    if (!useLoader)
        activeLoader = &nullLoader;

    char* f58 = (char*)character->behaviorGraph;
    hkbCharacterSetup* f50 = character->setup;
    hkbCharacterData* f40 = f50->data;
    hkbProjectData* f60 = character->projectData;

    void* ctx = hkbCharacter_accessAnimationBindingSet(character);

    hkbProjectStringData* f20 = f60->stringData;
    PathBuffer path;
    path.str = nullptr;
    path.len = 0;

    const void* rawPath = (const void*)((uint64_t)f20->animationPath._data & ~1ULL);
    BShkbUtils_BuildResourcePath(basePath, rawPath, path.buf);

    char* target = (char*)f40->stringData;
    if (target) {
        char* name = &str_Empty_19;
        if (path.str)
            name = path.str;
        BShkbUtils_LinkNodesToAnimations(target, ctx, activeLoader, f58, name, eventMap, 0);
    }

    hkbAnimationBindingSet* node = (hkbAnimationBindingSet*)character->animationBindingSet;
    if (!node) {
        hkbCharacterSetup* charSetup = character->setup;
        if (charSetup)
            node = charSetup->animationBindingSet;
        else
            node = nullptr;
    }

    unsigned int result = node->bindings.size;
    sub_140be4800((char*)character->behaviorGraph, (char*)character, eventMap);
    return result;
}

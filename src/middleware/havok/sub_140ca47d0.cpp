// name: hkxScene::hkxScene  // src: EXE (constructor, RTTI: sets the vtable of hkxScene and the reference count)
#include "types/hkxScene.h"
#include <intrin.h>
#include "global_names.h"
extern "C" char DAT_141a15ca8[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* GetHkTransformIdentity();  // 140aaaa40
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkxScene* sub_140ca47d0(hkxScene* a) {
    *(unsigned int*)&a->memSizeAndFlags = 0x1ffff;
    *(void**)a = hkxScene_vftable;
    hkStringPtr_ctor_a76c0((char*)&a->modeller);
    hkStringPtr_ctor_a76c0((char*)&a->asset);
    *(unsigned int*)&a->sceneLength = 0;
    a->rootNode = 0;
    a->selectionSets.data = 0;
    a->selectionSets.size = 0;
    a->selectionSets.capacityAndFlags = 0x80000000;
    a->cameras.data = 0;
    a->cameras.size = 0;
    a->cameras.capacityAndFlags = 0x80000000;
    a->lights.data = 0;
    a->lights.size = 0;
    a->lights.capacityAndFlags = 0x80000000;
    a->meshes.data = 0;
    a->meshes.size = 0;
    a->meshes.capacityAndFlags = 0x80000000;
    a->materials.data = 0;
    a->materials.size = 0;
    a->materials.capacityAndFlags = 0x80000000;
    a->inplaceTextures.data = 0;
    a->inplaceTextures.size = 0;
    a->inplaceTextures.capacityAndFlags = 0x80000000;
    a->externalTextures.data = 0;
    a->externalTextures.size = 0;
    a->externalTextures.capacityAndFlags = 0x80000000;
    a->skinBindings.data = 0;
    a->skinBindings.size = 0;
    a->skinBindings.capacityAndFlags = 0x80000000;
    __m128* identityXf = (__m128*)GetHkTransformIdentity();
    (*(__m128*)&a->appliedTransform.col0.x) = identityXf[0];
    (*(__m128*)&a->appliedTransform.col1.x) = identityXf[1];
    (*(__m128*)&a->appliedTransform.col2.x) = identityXf[2];
    return a;
}

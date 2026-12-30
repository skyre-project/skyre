// name: BSTempEffectParticle::BSTempEffectParticle  // src: GUESS (confidence: high) (calls base BSTempEffect init, sets vtable, initializes fields, addrefs arg5, returns this)
// sub_1404ae660: BSTempEffectParticle ctor-style init (base init, vtable, fields, addref arg5, sub-init at +0x90)
#include "types/TESObjectCELL.h"
#include "types/BSTempEffectParticle.h"
#include "types/BSTempEffect.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404ae660_spawnNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ae660_spawnNode {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ae660_spawnNode) == 0x10, "Struct_1404ae660_spawnNode layout");
}

namespace {
// Struct_1404ae660_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ae660_self {
    unsigned char _pad_0[0x50];
    long long particleEffectTransform;                    // 50  src: GUESS (low) (field of BSTempEffectParticle)
    long long unk58;                    // 58
    long long unk60;                    // 60
    long long unk68;                    // 68
};
static_assert(sizeof(Struct_1404ae660_self) == 0x70, "Struct_1404ae660_self layout");
}

// Opaque_1404ae660_spawnNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ae660_spawnNode;

extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60
extern "C" char DAT_1418d7570[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" BSTempEffectParticle* sub_1404ae660(
    BSTempEffectParticle* self,  // src: GUESS (high)
    TESObjectCELL* baseArg,  // src: GUESS (low) (passed through to base init)
    float lifetime,  // src: GUESS (medium) (xmm2 passes through untouched)
    void* modelName,  // src: GUESS (medium) (stored to modelName)
    Opaque_1404ae660_spawnNode* spawnNode) {  // src: GUESS (medium) (stored to spawnNode, addref'd)
    // xmm2 untouched: the incoming float lifetime passes through
    self->Construct_1404a9860(baseArg, lifetime);
    *(void**)self = BSTempEffectParticle_vftable;
    self->particleObject = nullptr;
    self->cloneTask = nullptr;
    *(void**)&self->modelName = modelName;
    self->dynamicCellNode = nullptr;
    self->particleEffectTransform.translate.x = NiPoint3_ZERO;
    self->particleEffectTransform.translate.y = g_HighProcessData_ctor_float;
    self->particleEffectTransform.translate.z = g_HighProcessData_ctor_float_2;
    self->particleEffectTransform.scale = 1.0f;
    *(void**)&self->spawnNode = spawnNode;
    if (spawnNode)
        _InterlockedIncrement((volatile long*)((Struct_1404ae660_spawnNode*)spawnNode)->refCount);
    *(long long*)&self->spawnNodeTransform.translate.x = 0;
    *(int*)&self->spawnNodeTransform.translate.z = 0;
    self->impactData = nullptr;
    self->sound1.soundID = -1;
    *(char*)&self->sound1.assumeSuccess = 0;
    self->sound1.state = 0;
    self->sound2.soundID = -1;
    *(char*)&self->sound2.assumeSuccess = 0;
    self->sound2.state = 0;
    self->unkE8 = 0;
    ((Struct_1404ae660_self*)self)->particleEffectTransform = 0x3F800000;
    ((Struct_1404ae660_self*)self)->unk58 = 0;
    ((Struct_1404ae660_self*)self)->unk60 = 0x3F800000;
    ((Struct_1404ae660_self*)self)->unk68 = 0;
    self->particleEffectTransform.rotate.entry[2][2] = 1.0f;
    NiTransform_MakeIdentity(&self->spawnNodeTransform);
    return self;
}

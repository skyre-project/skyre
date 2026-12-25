// name: AddDecal_Execute  // src: EXE (script command table entry 14208ea10 "AddDecal": its execute function)
// sub_140370270: the console command AddDecal: puts a decal on the selected reference, at the place the camera looks at: what the weapon in the
// player's hand would leave there. An actor gets the blood of its race.
#include "types/BGSImpactDataSet.h"
#include <intrin.h>
#include "ni_math.h"
#include "ref_release.h"
#include "types/Actor.h"
#include "types/BGSImpactData.h"
#include "types/BSGeometry.h"
#include "types/NiCamera.h"
#include "types/PlayerCharacter.h"
#include "types/SceneGraph.h"
#include "types/TES.h"
#include "types/TESObjectWEAP.h"
#include "types/TESRace.h"
#include "types/_enums.h"
#include "global_names.h"  // global names

struct BGSImpactDataSet;
struct BGSTextureSet;
struct Script;
struct ScriptLocals;
struct SCRIPT_PARAMETER;

extern "C" PlayerCharacter* DAT_143230778;  // PlayerCharacter::GetSingleton()
extern "C" SceneGraph* DAT_143230740;  // the world's scene graph
extern "C" TES* DAT_1432303b8;  // TES::GetSingleton()
extern "C" void* DAT_1431df608;  // src: GUESS (confidence: medium) (a BGSImpactDataSet, for what has none of its own)
extern "C" const clib::NiMatrix3 DAT_1420ced98;  // the identity matrix
extern "C" const clib::NiPoint3 DAT_14331c458;  // NiPoint3::Zero
extern "C" unsigned int DAT_14219e55c;  // the null handle

// How to make a decal; src: COMMONLIB (name and most members). sub_140201780 has the same.
struct DECAL_CREATION_DATA {
    clib::NiPoint3 origin = NiPoint3_ZERO;                     // 00
    clib::NiPoint3 direction = NiPoint3_ZERO;                  // 0C
    clib::NiPoint3 surfaceNormal = NiPoint3_ZERO;              // 18
    unsigned int objRef = BSUntypedPointerHandle_16_10_hNull;  // 24
    NiAVObject* avObj = nullptr;                               // 28
    NiNode* clone = nullptr;                                   // 30
    BGSTextureSet* texSet = nullptr;                           // 38
    BGSTextureSet* texSet2 = nullptr;                          // 40
    int unk48 = -1;                                            // 48
    float width = 0.0f;                                        // 4C  // src: GUESS (confidence: medium) (Explosion sets it to the size of the decal)
    float height = 0.0f;                                       // 50  // src: GUESS (confidence: medium) (Explosion sets it to the size of the decal)
    float depth = 0.0f;                                        // 54  // src: GUESS (confidence: medium) (Explosion sets it to the depth of the impact data's decal)
    clib::NiMatrix3 rotation = NiMatrix3_IDENTITY;             // 58  // src: GUESS (confidence: medium)
    unsigned int _pad_7C;
    TESObjectCELL* parentCell = nullptr;  // 80
    unsigned int unk88 = 0;               // 88
    unsigned int _pad_8C;
    unsigned long long unk90 = 0;                       // 90
    float unk98 = 4.0f;                                 // 98
    float unk9C = 15.0f;                                // 9C
    float unkA0 = 16.0f;                                // A0
    float unkA4[3] = {1.0f, 1.0f, 1.0f};                // A4
    unsigned int unkB0 = 0;                             // B0
    unsigned char unkB4[4] = {0, 0, 1, 0};              // B4
    unsigned char unkB8[8] = {1, 0, 0, 0, 0, 0, 0, 0};  // B8
    unsigned int unkC0 = 0;                             // C0
    unsigned int _pad_C4;

    __forceinline ~DECAL_CREATION_DATA() {
        if (avObj)
            refs::Release(avObj);
    }
    __forceinline void SetObject(NiAVObject* object) {
        NiAVObject* old = avObj;
        if (old == object)
            return;
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
        avObj = object;
        if (old)
            refs::Release(old);
    }
};
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA layout");

extern "C" clib::NiMatrix3* NiMatrix3_times(const clib::NiMatrix3* self, clib::NiMatrix3* result, const clib::NiMatrix3* other);  // 1401d6580: NiMatrix3::operator*
extern "C" void* GetSharedRandomGenerator();  // 1401ea850: the random number generator
extern "C" BGSImpactData* sub_14028c020(TESObjectWEAP* self, const BGSMaterialType* material);  // the impact of a weapon on a material
extern "C" void TESObjectCELL_AddDecal(TESObjectCELL* self, DECAL_CREATION_DATA* decal, bool force);  // 1402c3980: TESObjectCELL::AddDecal
extern "C" BGSImpactData* BGSImpactDataSet_GetImpactData_1e710(void* self, const BGSMaterialType* material);  // 14031e710: the same for the kind of material that this one belongs to
extern "C" unsigned int BSRandom_UnsignedInt(void* generator, unsigned int range);  // 140ce44e0: a random number
extern "C" void BSUtilities_GetRotationZToVector(const clib::NiPoint3* direction, clib::NiMatrix3* result);  // 140fddc20: a matrix with this direction as one of its axes
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050: sincosf: the sine in the first lane, the cosine in the second

namespace {
const float kRandomSteps = 1.0f / 4294967296.0f;
const float kFullTurn = 6.2831855f;
const int kSubTextures = 4;  // src: GUESS (confidence: medium) (one of four pictures of the texture)
const unsigned int kOnActor = 0x7E;  // src: GUESS (confidence: medium) (Actor sets one bit for each limb here)

__forceinline float RandomFloat(float range) { return (float)BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF) * (range * kRandomSteps); }

__forceinline float RandomFloat(float low, float high) {
    return (high - low) * (float)BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF) * kRandomSteps + low;
}

__forceinline Actor* AsActor(TESObjectREFR* reference) { return reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr; }

__forceinline BGSTextureSet* TextureOf(const BGSImpactData* impact) { return impact ? impact->decalTextureSet : nullptr; }

__forceinline const BGSImpactData* FindImpact(TESObjectREFR* reference) {
    TESObjectWEAP* weapon = g_pPlayer->GetCurrentWeapon(false);
    const BGSImpactData* impact = nullptr;
    if (Actor* actor = AsActor(reference)) {
        const BGSMaterialType* blood = actor->race->bloodImpactMaterial;
        if (BGSImpactDataSet* impacts = weapon ? weapon->impactDataSet : nullptr)
            impact = impacts->GetImpactData((BGSMaterialType*)blood);
    } else if (weapon) {
        impact = sub_14028c020(weapon, nullptr);
    }
    return TextureOf(impact) ? impact : BGSImpactDataSet_GetImpactData_1e710(BGSImpactDataSet_pDefaultImpactDataSet, nullptr);
}

__forceinline clib::NiMatrix3 RandomRotation(const clib::NiPoint3& direction) {
    clib::NiMatrix3 facing;
    BSUtilities_GetRotationZToVector(&direction, &facing);
    const __m128 both = sincosf_a8050(RandomFloat(kFullTurn));
    const float sine = _mm_cvtss_f32(both);
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(both, both, 1));
    const clib::NiMatrix3 turn = {{{cosine, sine, 0.0f}, {-sine, cosine, 0.0f}, {0.0f, 0.0f, 1.0f}}};
    clib::NiMatrix3 result;
    return *NiMatrix3_times(&facing, &result, &turn);
}

// A decal on a body with bones goes to the whole reference, else to its model.
__forceinline bool HasBones(NiAVObject* model) { return ((BSGeometry*)model)->skinInstance != nullptr; }

__forceinline void AddDecal(DECAL_CREATION_DATA* decal, TESObjectREFR* reference, const NiCamera* camera) {
    TESObjectCELL* cell = reference->parentCell;
    if (!reference->Get3D2())
        return;
    NiAVObject* model = reference->Get3D2();
    const BGSImpactData* impact = FindImpact(reference);
    decal->texSet = TextureOf(impact);
    if (AsActor(reference))
        decal->unkB0 |= kOnActor;
    decal->unk48 = -1;

    const clib::NiMatrix3& view = camera->world.rotate;
    clib::NiPoint3 direction = {view.entry[0][0], view.entry[1][0], view.entry[2][0]};
    if (!HasBones(model) && !AsActor(reference))
        direction = ni_math::operator-(direction);
    decal->rotation = RandomRotation(direction);
    decal->unkB4[0] = (unsigned char)(int)RandomFloat(kSubTextures);
    const clib::DECAL_DATA_DATA& size = impact->dData.data;
    decal->width = decal->height = RandomFloat(size.decalMinWidth, size.decalMaxWidth);
    decal->depth = 1000.0f;
    decal->unk9C = 90.0f;
    decal->direction = direction;

    if (!HasBones(model) && !AsActor(reference)) {
        decal->SetObject(reference->Get3D2());
    } else {
        unsigned int handle;
        decal->objRef = *reference->GetHandle(&handle);
    }
    TESObjectCELL_AddDecal(cell, decal, true);
}
}

extern "C" bool sub_140370270(const SCRIPT_PARAMETER* /*parameters*/, const char* /*data*/, TESObjectREFR* reference /* src: GUESS (high) */,
                              TESObjectREFR* /*container*/, Script* /*script*/, ScriptLocals* /*locals*/, double* /*result*/, unsigned int* /*offset*/) {
    const NiCamera* camera = Main_spWorldRoot->camera;  // src: GUESS (high)
    DECAL_CREATION_DATA decal;  // src: GUESS (high)
    decal.origin = camera->world.translate;
    if (reference)
        AddDecal(&decal, reference, camera);
    else if (g_tes->interiorCell)
        g_tes->GetCurrentCell();
    return true;
}

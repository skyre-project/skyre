// name: hkbBehaviorLinkingUtils::loadAnimations_140b2c290  // src: GUESS (confidence: medium) (fills an hkbAnimationBindingSet with what an asset loader returns for the names of an hkbCharacterStringData)
// Loads the animations of a character, unless its set has some already. A file name of its own replaces the name of an animation.
#include "havok_object.h"
#include "types/hkaAnimation.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkbCharacterStringData.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326ff10[];  // hkClass of hkaAnimationBinding

namespace {
struct BindingWithTriggers {  // hkbAnimationBindingWithTriggers
    char unk00[0x10];                   // 00
    hkaAnimationBinding* binding;       // 10
    char unk18[0x10];                   // 18
};
static_assert(sizeof(BindingWithTriggers) == 0x28, "hkbAnimationBindingWithTriggers layout");
struct BindingSet {  // hkbAnimationBindingSet
    char unk00[0x10];                                // 00
    clib::hkArrayOf<BindingWithTriggers*> bindings;  // 10
};
struct AssetLoader {  // hkbAssetLoader
    virtual ~AssetLoader();
    virtual void* GetClassType();
    virtual void CalcContentStatistics(void* collector, void* class_);
    virtual void* LoadAsset(const char* rootPath, const char* fileName, const void* class_);  // 18
};
}  // namespace

extern "C" BindingWithTriggers* hkbAnimationBindingWithTriggers_ctor(void* self);  // 140af9940: the constructor
extern "C" void hkaQuantizedAnimation_SetSkeleton(hkaAnimation* animation, const void* skeleton);  // 140bfec80: hkaPredictiveCompressedAnimation::setSkeleton
extern "C" void hkbBehaviorLinkingUtils_createTriggersFromAnnotations(BindingWithTriggers* binding, const void* eventOfText);  // 140b2b9f0: makes triggers of the animation's annotations

static __forceinline const char* TextOf(const clib::hkStringPtr& text) { return (const char*)(*(const size_t*)&text & ~(size_t)1); }

static __forceinline const char* FileNameOf(const hkbCharacterStringData* names, int index) {
    const char* fileName = index < names->animationFilenames.size ? TextOf(names->animationFilenames.items[index]) : nullptr;
    return fileName ? fileName : TextOf(names->animationNames.items[index]);
}

extern "C" void sub_140b2c290(const hkbCharacterStringData* names, BindingSet* set, AssetLoader* loader, const char* rootPath,
                              const void* eventOfText, const void* skeleton) {
    constexpr int kPredictiveCompressed = 6;  // hkaAnimation::HK_PREDICTIVE_COMPRESSED_ANIMATION
    if (!names || set->bindings.size != 0)
        return;
    const int count = names->animationNames.size;
    for (int i = 0; i < count; ++i) {
        const char* fileName = FileNameOf(names, i);
        if (!fileName)
            continue;
        BindingWithTriggers* binding = hkbAnimationBindingWithTriggers_ctor(havok::AllocateObject<sizeof(BindingWithTriggers)>());
        binding->binding = (hkaAnimationBinding*)loader->LoadAsset(rootPath, fileName, g_hkClass);
        hkaAnimation* animation = binding->binding ? binding->binding->animation : nullptr;
        if (animation && animation->type == kPredictiveCompressed)
            hkaQuantizedAnimation_SetSkeleton(animation, skeleton);
        havok::PushBack(set->bindings, binding);
        if (binding->binding && eventOfText)
            hkbBehaviorLinkingUtils_createTriggersFromAnnotations(binding, eventOfText);
    }
}

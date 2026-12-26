// NiBlendAccumTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendAccumTransformInterpolator.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with NiBlendAccumTransformInterpolator.cpp.
#include <new>
#include "ni_blend.h"
#include "types/MemoryManager.h"
#include "types/NiBlendAccumTransformInterpolator.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBlendInterpolator;
extern "C" long long NiBlendInterpolator_CopyMembers(NiBlendInterpolator* self, NiBlendInterpolator* clone, void* cloningProcess);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* self, unsigned long long size, unsigned int alignment, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ni_math::Matrix3 DAT_1420ced98;
// NiMatrix3::IDENTITY
namespace {
// a new item: no time yet, no value yet
struct NewAccumArrayItem : ni_blend::AccumArrayItem {
    NewAccumArrayItem() {
        lastValue = ni_blend::NewTransform();
        deltaValue = ni_blend::NewTransform();
        lastTime = ni_blend::kInvalid;
        MakeInvalid(lastValue);
        MakeInvalid(deltaValue);
        referenceFrame = NiMatrix3_IDENTITY;
    }
    static __forceinline void MakeInvalid(ni_blend::QuatTransform& transform) {
        transform.translate.x = ni_blend::kInvalid;
        transform.rotate.x = ni_blend::kInvalid;
        transform.scale = ni_blend::kInvalid;
    }
    static __forceinline void* operator new[](size_t size) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
};
}
using ni_blend::InterpArrayItem;
using ni_blend::QuatTransform;
extern "C" QuatTransform* NiQuatTransform_times(const QuatTransform* self, QuatTransform* result, const QuatTransform* other);
struct NiQuaternion;
using ni_blend::AccumArrayItem;
using ni_blend::Quaternion;
extern "C" Quaternion* NiQuaternion_UnitInverse(Quaternion* result, const Quaternion* q);
extern "C" NiQuaternion* NiQuaternion_multiply_f96e0(void* self, void* result, void* other);
extern "C" void NiQuaternion_ToRotation(void* self, void* result);
extern "C" void NiQuatTransform_Invert(void* self, void* result);
// 140f5fa80: NiQuatTransform::operator*
namespace {
__forceinline QuatTransform ValueAt(NiInterpolator* interpolator, float time, NiObjectNET* target) {
    QuatTransform value = ni_blend::NewTransform();
    interpolator->Update1(time, target, &value);
    return value;
}

// the rotation that turns the interpolator's start rotation into the accumulated one
__forceinline void SetReferenceFrame(AccumArrayItem& item, const QuatTransform& accumulated, const QuatTransform& start) {
    const Quaternion current = accumulated.HasRotate() ? accumulated.rotate : NiQuaternion_IDENTITY;
    Quaternion inverseStart = NiQuaternion_IDENTITY;  // src: GUESS (high)
    Quaternion scratch;  // src: GUESS (high)
    if (start.HasRotate())
        inverseStart = *NiQuaternion_UnitInverse(&scratch, &start.rotate);
    NiQuaternion_multiply_f96e0((void*)&current, &scratch, &inverseStart);
    NiQuaternion_ToRotation(&scratch, &item.referenceFrame);
}

__forceinline void SetMovement(QuatTransform& movement, const QuatTransform& from, const QuatTransform& to, const ni_math::Matrix3& referenceFrame) {
    QuatTransform inverseFrom = ni_blend::NewTransform();  // src: GUESS (high)
    NiQuatTransform_Invert((void*)&from, &inverseFrom);
    QuatTransform difference;  // src: GUESS (high)
    movement = *NiQuatTransform_times(&inverseFrom, &difference, &to);
    if (movement.HasTranslate())
        movement.translate = ni_math::Rotate(referenceFrame, movement.translate);
}
}

// sub_140f6a9e0  name: NiBlendAccumTransformInterpolator::CopyMembers  // src: LE_MAP (?CopyMembers@NiBlendAccumTransformInterpolator@@IAEXPAV1@AAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6a9e0: the copy half of cloning: the base class's members, a new item array with the same items, and the
// accumulated transform.
void NiBlendAccumTransformInterpolator::CopyMembers_140f6a9e0(NiBlendAccumTransformInterpolator* clone /* src: GUESS (high) */, void* cloningProcess /* src: GUESS (high) */) {
    SKD_FN(140f6a9e0);
    NiBlendInterpolator_CopyMembers((NiBlendInterpolator*)this, clone, cloningProcess);

    clone->accumArray = new NewAccumArrayItem[this->arraySize];
    for (unsigned char i = 0; i < this->arraySize; ++i)
        ((ni_blend::AccumArrayItem*)clone->accumArray)[i] = ((const ni_blend::AccumArrayItem*)this->accumArray)[i];

    (ni_blend::QuatTransform&)clone->accumulatedTransformValueTranslate.x = (const ni_blend::QuatTransform&)this->accumulatedTransformValueTranslate.x;
}

// sub_140f6b930  name: NiBlendAccumTransformInterpolator::BlendValues  // src: LE_MAP (?BlendValues@NiBlendAccumTransformInterpolator@@IAE_NMPAVNiObjectNET@@AAVNiQuatTransform@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6b930: blends the movement of all active interpolators since the last update and adds it to the accumulated
// transform. The first time it starts from the interpolators' own values instead of their movement.
bool NiBlendAccumTransformInterpolator::BlendValues_140f6b930(float /* not used */, NiObjectNET* /* not used */, void* value__p) {
    SKD_FN(140f6b930);
    QuatTransform* value /* src: GUESS (high) */ = (QuatTransform*)value__p;
    using namespace ni_math;
    const float kMinWeight = 1e-5f;  // src: GUESS (medium)

    Point3 translate = NiPoint3_ZERO;
    float translateWeight = 1.0f;  // src: GUESS (high)
    bool hasTranslate = false;  // src: GUESS (high)
    ni_math::Quaternion rotate = ni_blend::MakeQuaternion(0.0f, 0.0f, 0.0f, 0.0f);
    bool hasRotate = false;  // src: GUESS (high)
    float scale = 0.0f;
    float scaleWeight = 1.0f;  // src: GUESS (high)
    bool hasScale = false;  // src: GUESS (high)

    QuatTransform& accumulated = (QuatTransform&)this->accumulatedTransformValueTranslate.x;
    const bool starting = accumulated.IsInvalid();  // src: GUESS (high)
    if (starting)
        accumulated = {NiPoint3_ZERO, NiQuaternion_IDENTITY, 1.0f};

    for (unsigned char i = 0; i < this->arraySize; ++i) {
        const InterpArrayItem& item = ((const InterpArrayItem*)this->interpArray)[i];
        if (!item.interpolator || !(item.normalizedWeight > kMinWeight))
            continue;
        const ni_blend::AccumArrayItem& accumItem = ((const ni_blend::AccumArrayItem*)this->accumArray)[i];  // src: GUESS (high)
        const QuatTransform transform = starting ? accumItem.lastValue : accumItem.deltaValue;

        if (transform.HasTranslate()) {
            translate = translate + transform.translate * item.normalizedWeight;
            hasTranslate = true;
        } else {
            translateWeight -= item.normalizedWeight;
        }
        if (transform.HasRotate()) {
            // q and -q are the same rotation: take the one on the side of the sum
            const bool opposite = hasRotate && Dot(transform.rotate, rotate) < 0.0f;  // src: GUESS (high)
            const ni_math::Quaternion nearest = opposite ? ni_blend::Negated(transform.rotate) : transform.rotate;  // src: GUESS (medium)
            ni_blend::Add(rotate, ni_blend::Scaled(nearest, item.normalizedWeight));
            hasRotate = true;
        }
        if (transform.HasScale()) {
            scale += item.normalizedWeight * transform.scale;
            hasScale = true;
        } else {
            scaleWeight -= item.normalizedWeight;
        }
    }
    if (!hasTranslate && !hasRotate && !hasScale)
        return false;

    QuatTransform blended = ni_blend::NewTransform();
    if (hasTranslate)
        blended.translate = translate * (1.0f / translateWeight);
    if (hasRotate) {
        ni_blend::Normalize(rotate);
        blended.rotate = rotate;
    }
    if (hasScale && scaleWeight > kMinWeight)
        blended.scale = scale / scaleWeight;

    QuatTransform moved;  // src: GUESS (medium)
    accumulated = *NiQuatTransform_times(&accumulated, &moved, &blended);
    if (accumulated.IsInvalid())
        return false;
    *value = accumulated;
    return true;
}

// sub_140f6c410  name: NiBlendAccumTransformInterpolator::CalculateValue  // src: LE_MAP (?CalculateValue@NiBlendAccumTransformInterpolator@@IAEXEMPAVNiObjectNET@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6c410: computes how far one interpolator moved since the last update, in the frame of the accumulated transform.
// When the interpolator's time went back (a looping animation) the movement is the rest of the old cycle plus the start of
// the new one.
void NiBlendAccumTransformInterpolator::CalculateValue(unsigned char index /* src: GUESS (high) */, float time /* src: GUESS (high) */, NiObjectNET* target /* src: GUESS (high) */) {
    SKD_FN(140f6c410);
    AccumArrayItem& item = ((AccumArrayItem*)this->accumArray)[index];
    NiInterpolator* const interpolator = ((const ni_blend::InterpArrayItem*)this->interpArray)[index].interpolator;
    if (!interpolator || item.lastTime == time) {
        item.deltaValue = {NiPoint3_ZERO, NiQuaternion_IDENTITY, 1.0f};
        item.lastTime = time;
        return;
    }

    const QuatTransform& accumulated = (const QuatTransform&)this->accumulatedTransformValueTranslate.x;
    if (this->reset || item.lastValue.IsInvalid()) {
        interpolator->Update1(time, target, &item.lastValue);
        SetReferenceFrame(item, accumulated, item.lastValue);
    }

    QuatTransform current;
    if (time >= item.lastTime || this->reset) {
        current = ValueAt(interpolator, time, target);
        SetMovement(item.deltaValue, item.lastValue, current, item.referenceFrame);
    } else {
        float beginTime;  // src: GUESS (high)
        float endTime;  // src: GUESS (high)
        interpolator->GetActiveTimeRange(&beginTime, &endTime);
        const QuatTransform end = ValueAt(interpolator, endTime, target);
        const QuatTransform begin = ValueAt(interpolator, beginTime, target);
        current = ValueAt(interpolator, time, target);
        SetMovement(item.deltaValue, item.lastValue, end, item.referenceFrame);
        SetReferenceFrame(item, accumulated, begin);
        SetMovement(item.lastValue, begin, current, item.referenceFrame);
        QuatTransform sum;  // src: GUESS (medium)
        item.deltaValue = *NiQuatTransform_times(&item.deltaValue, &sum, &item.lastValue);
    }
    item.lastValue = current;
    this->reset = false;
    item.lastTime = time;
}

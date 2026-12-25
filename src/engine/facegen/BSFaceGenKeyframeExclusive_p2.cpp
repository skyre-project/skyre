// BSFaceGenKeyframeExclusive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenKeyframeExclusive.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenKeyframeExclusive.cpp.
#include "bst_array_push.h"
#include "game_memory.h"
#include "types/BSFaceGenKeyframeExclusive.h"
struct BSFaceGenKeyframe;
extern "C" void* vtbl_1418bec88[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);
extern "C" unsigned int BSTArray_Push_322e0(void* keyframes, BSFaceGenKeyframe* added);
// 1404322e0: PushBack
namespace {

constexpr unsigned int kAllocationTag = 0x54;
constexpr unsigned char kNoExpression = 0xFF;

__forceinline const BSFaceGenKeyframeExclusive_vtbl* Vtable(const BSFaceGenKeyframe* keyframe) {
    return *(const BSFaceGenKeyframeExclusive_vtbl* const*)keyframe;
}

__forceinline unsigned char Expression(BSFaceGenKeyframe* keyframe) {
    return ((unsigned char (*)(BSFaceGenKeyframe*))Vtable(keyframe)->vfE)(keyframe);
}

__forceinline bool ShowsExpression(BSFaceGenKeyframe* keyframe) {
    return (signed char)Expression(keyframe) >= 0;
}

__forceinline void SetExpression(BSFaceGenKeyframe* keyframe, unsigned char expression) {
    ((void (*)(BSFaceGenKeyframe*, unsigned char))Vtable(keyframe)->vfF)(keyframe, expression);
}

__forceinline float Strength(BSFaceGenKeyframe* keyframe) {
    return ((float (*)(BSFaceGenKeyframe*))Vtable(keyframe)->vf10)(keyframe);
}

__forceinline void SetStrength(BSFaceGenKeyframe* keyframe, float strength) {
    ((bool (*)(BSFaceGenKeyframe*, float))Vtable(keyframe)->vf11)(keyframe, strength);
}

__forceinline void SetTimer(BSFaceGenKeyframe* keyframe, float timer) {
    if (timer != keyframe->timer)
        keyframe->timer = timer;
}

__forceinline BSFaceGenKeyframe* Construct(void* memory, unsigned int type) {
    BSFaceGenKeyframe* keyframe = (BSFaceGenKeyframe*)memory;  // src: GUESS (high)
    if (!keyframe)
        return nullptr;
    keyframe->type = type;
    keyframe->timer = 0.0f;
    *(void***)keyframe = vtbl_1418bec88;
    return keyframe;
}

}

// sub_1404308d0  name: BSFaceGenKeyframeExclusive::AddToList  // src: GUESS (confidence: medium) (vtable slot 1: puts a copy of the keyframe at the end of a list of the same type)
// sub_1404308d0: adds a keyframe with one expression to the end of a list of keyframes. If the last one also shows an
// expression, an empty keyframe halfway lets it fade before the new one comes. Returns whether the list is of this type.
bool BSFaceGenKeyframeExclusive::AddToList(clib::BSTArray<BSFaceGenKeyframe*>* keyframes /* src: GUESS (high) */) {
    SKD_FN(1404308d0);
    game::AllocationTag tag(kAllocationTag);  // src: GUESS (high)
    float timer = this->timer;  // src: GUESS (high)
    if (timer < 0.0f || keyframes->size == 0)
        return false;

    BSFaceGenKeyframe* const first = keyframes->items[0];  // src: GUESS (high)
    if (first->type != this->type)
        return false;
    if (keyframes->size == 1 && first->timer != 0.0f)
        first->timer = 0.0f;

    BSFaceGenKeyframe* const last = keyframes->items[keyframes->size - 1];  // src: GUESS (high)
    if (last->type == this->type && ShowsExpression(last) && ShowsExpression(this)) {
        timer *= 0.5f;
        BSFaceGenKeyframe* const pause = Construct(MemoryManager_Allocate_0b9f0(sizeof(BSFaceGenKeyframeExclusive)), this->type);  // src: GUESS (high)
        SetTimer(pause, timer);
        SetExpression(pause, kNoExpression);
        SetStrength(pause, 0.0f);
        BSTArray_Push_322e0(keyframes, pause);
    }

    BSFaceGenKeyframe* const added = Construct(game::Allocate(sizeof(BSFaceGenKeyframeExclusive)), this->type);  // src: GUESS (high)
    SetTimer(added, timer);
    SetExpression(added, Expression(this));
    SetStrength(added, Strength(this));
    bstarray::PushBack(*keyframes, added);
    return true;
}

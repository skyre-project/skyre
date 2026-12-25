// name: MagicItem::AddEffect  // src: GUESS (confidence: medium) (pushes item into BSTArray, then sets magnitude and duration on the new 40-byte element)
// sub_14091e750: index via sub_140916b20, record at *a1 + n*40; float/int setters then tail-call sub_140148980.
#include "types/_nested.h"
#include "types/Effect.h"
struct Effect;
extern "C" unsigned int BSTArray_push_back_16b20(void* a, void* b);  // 140916b20
extern "C" float EffectItem_GetMagnitude(void* p);  // 1401488a0
extern "C" char Effect_SetMagnitude(void* p, float v);  // 1401488c0
extern "C" unsigned int EffectItem_GetDuration(Effect* p);  // 140148960
extern "C" char Effect_SetDuration(void* p, int v);  // 140148980

extern "C" char sub_14091e750(clib::BSTArray<void>* array /* src: GUESS (medium) */, Effect* item /* src: GUESS (medium) */) {
    // sub_140916b20 is BSTArray::push_back; returns the new element index
    unsigned int index = BSTArray_push_back_16b20(array, item);  // src: GUESS (high)
    __int64 data = (long long)array->data;  // src: GUESS (medium)
    // element stride is 40 bytes: index * 5 * 8
    __int64 recordScale = (__int64)(index) * 5;  // src: GUESS (medium)
    float value = EffectItem_GetMagnitude(item);  // src: GUESS (medium)
    // Effect::SetMagnitude
    Effect_SetMagnitude((void*)(data + recordScale * 8), value);
    // reload array data pointer, since the push may have reallocated it
    __int64 dataAfterPush = (long long)array->data;  // src: GUESS (medium)
    int intValue = EffectItem_GetDuration(item);  // src: GUESS (medium)
    // Effect::SetDuration (tail call)
    return Effect_SetDuration((void*)(dataAfterPush + recordScale * 8), intValue);
}

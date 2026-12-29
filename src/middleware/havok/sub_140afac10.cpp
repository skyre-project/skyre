// name: hkbHandIkDriver::resetInternal  // src: LE_MAP (?resetInternal@hkbHandIkDriver@@AAEXABVhkbContext@@ABVhkbHandIkDriverInfo@@@Z: same arguments, the driver's one hkArray resized to the info's hands)
// sub_140afac10: Makes the driver's data one record per hand of the info: the array is resized (records past the end are
// destroyed, new ones get their two handles constructed), every record is cleared to zero, then each hand's local frame
// handle is looked up by the hand's local frame name. Marks the driver set up.
#include <stdint.h>
#include "havok_hand_ik_driver.h"
#include "havok_object.h"
#include "havok_string_buf.h"
#include "types/hkbContext.h"
#include "types/hkbHandIkDriver.h"
#include "types/hkbHandIkDriverInfo.h"
#include "types/hkbHandIkDriverInfoHand.h"
#include "global_names.h"

using namespace havok;
using namespace havok::handik;

extern "C" char DAT_1419dd4b8[];  // vtable of hkbHandle
// Points a handle at the local frame of that name on the character of the context (the handle is cleared first).
extern "C" bool hkbHandleUtils_getHandleOnSkeleton(const hkbContext* context, const char* localFrameName, HandleRaw* handle);  // 140b1eb60

namespace {
__forceinline void ConstructHandle(HandleRaw* handle) {
    handle->memSizeAndRefCount = kNewReferencedObject;
    SetVtbl(handle, hkbHandle_vftable);
}
__forceinline void ClearHandle(HandleRaw& handle) {
    handle.frame = nullptr;
    handle.rigidBody = nullptr;
    handle.character = nullptr;
    handle.animationBoneIndex = -1;
}
}  // namespace

extern "C" void sub_140afac10(Driver* driver /* src: LE_MAP */, const hkbContext* context /* src: LE_MAP */,
                              const hkbHandIkDriverInfo* info /* src: LE_MAP */) {
    clib::hkArrayOf<InternalHandData>& hands = driver->internalHandData;
    const int count = info->hands.size;

    // hands.setSize(count)
    const int capacity = hands.capacityAndFlags & kArrayCapacityMask;
    if (capacity < count) hkArrayUtil_reserve(ContainerHeap(), &hands, count < 2 * capacity ? 2 * capacity : count, sizeof(InternalHandData));
    for (long long i = hands.size - count - 1; i >= 0; --i) {  // the records past the new end, last first
        InternalHandData& record = hands.items[count + i];
        DestroyBase(&record.targetHandle);
        DestroyBase(&record.localFrameHandle);
    }
    InternalHandData* added = hands.items + hands.size;
    for (long long left = count - hands.size; left > 0; --left, ++added) {
        if (added) {  // placement new
            ConstructHandle(&added->localFrameHandle);
            ConstructHandle(&added->targetHandle);
        }
    }
    hands.size = count;

    // hkString::memSet4: every record cleared to zero, handles included
    uint32_t* word = (uint32_t*)hands.data;
    for (int left = (int)(((unsigned long long)count * sizeof(InternalHandData)) >> 2) - 1; left >= 0; --left) *word++ = 0;

    for (int hand = 0; hand < count; ++hand) {
        ClearHandle(hands.items[hand].localFrameHandle);
        hkbHandleUtils_getHandleOnSkeleton(context, Text(info->hands.items[hand].localFrameName), &hands.items[hand].localFrameHandle);
    }
    driver->isSetUp = true;
}

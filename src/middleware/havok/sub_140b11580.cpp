// name: hkbHandIkModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140b11580: makes the modifier's hand array match its hand-info count (grows it, sets the base vtable on hands
// past the new count and the hkbHandle setup on new ones), zeroes the hands, then resets each hand and gets its handle
// on the skeleton through sub_140b1eb60.
#include "types/hkbHandIkModifier.h"

#include <cstdint>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {

// Hand info record, 0x60 bytes each, array at modifier+0x50; src: SHAPE (unk<offset>, no class identity)
struct Struct_140b11580_handInfo {
    unsigned char _pad_0[0x58];
    unsigned long long handleRef;  // 58  low bit is a flag, masked off before use; src: GUESS (confidence: medium) (passed to sub_140b1eb60)
};
static_assert(sizeof(Struct_140b11580_handInfo) == 0x60, "Struct_140b11580_handInfo layout");

// Hand element, 0x80 bytes each, array at modifier+0x68 (hkArray data); src: SHAPE (unk<offset>, no class identity)
struct Struct_140b11580_hand {
    unsigned char _pad_0[0x30];
    void* handleVtbl;                   // 30  vtable of the handle object that starts at +0x30
    unsigned int handleTag;             // 38  0x1FFFF in the new-hand setup
    unsigned char _pad_3C[0x4];
    unsigned long long localFrame;           // 40  zeroed per hand  src: GUESS (medium)
    unsigned long long unk48;           // 48  zeroed per hand
    unsigned long long unk50;           // 50  zeroed per hand
    unsigned short frameBoneIndex;               // 58  0xFFFF per hand  src: GUESS (medium)
    unsigned char _pad_5A[0x26];
};
static_assert(sizeof(Struct_140b11580_hand) == 0x80, "Struct_140b11580_hand layout");

}  // namespace

// hkArrayUtil::_reserve  // src: LE_MAP (?_reserve@hkArrayUtil@@SAXAAVhkMemoryAllocator@@PAXHH@Z)
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
// hkbHandleUtils::getHandleOnSkeleton  // src: GUESS (confidence: medium) (matching code,  name, triangle match)
extern "C" bool hkbHandleUtils_getHandleOnSkeleton(void* context, const char* localFrameName, void* handle);  // 140b1eb60: hkbHandleUtils::getHandleOnSkeleton

extern "C" char DAT_1420bce08;  // allocator for the hand array; src: GUESS (confidence: medium) (Hex-Rays off_ label)
extern "C" char vtbl_141820b98;  // base object vtable (Hex-Rays: hkBaseObject::vftable)
extern "C" char vtbl_1419dd4b8;  // handle vtable (Hex-Rays: hkbHandle::vftable)

extern "C" void sub_140b11580(
    hkbHandIkModifier* self /* src: GUESS (high) (this, rcx) */,
    void* context /* src: GUESS (high) (hkbContext, rdx) */) {
    const int count = self->hands.size;

    // Grow the hand array when it cannot hold one hand per hand info.
    const int capacity = (int)((unsigned int)self->internalHandData.capacityAndFlags & 0x3FFFFFFFu);
    if (capacity < count) {
        const int doubled = capacity * 2;
        const int newCapacity = count < doubled ? doubled : count;
        hkArrayUtil_reserve((void*)&hkContainerHeapAllocator_s_alloc, (void*)(Struct_140b11580_hand**)&self->internalHandData.data, newCapacity, 0x80);
    }

    // Hands past the new count (when shrinking) get the base object vtable, from the top down.
    {
        Struct_140b11580_hand* hands = (Struct_140b11580_hand*)self->internalHandData.data;
        for (long long i = (long long)(self->internalHandData.size - count - 1); i >= 0; --i)
            hands[count + i].handleVtbl = (void*)&vtbl_141820b98;
    }

    // Hands added past the old count get the handle setup.
    {
        const int oldCount = self->internalHandData.size;
        Struct_140b11580_hand* hand = (Struct_140b11580_hand*)self->internalHandData.data + oldCount;
        const int added = count - oldCount;
        if (added > 0) {
            for (long long n = added; n != 0; --n, ++hand) {
                if (hand) {
                    hand->handleTag = 0x1FFFF;
                    hand->handleVtbl = (void*)&vtbl_1419dd4b8;
                }
            }
        }
    }

    self->internalHandData.size = count;

    // Clear every hand's bytes (count * 0x80 bytes, as dwords).
    const unsigned int dwordCount = (unsigned int)(((unsigned long long)(long long)self->hands.size << 7) >> 2);
    if ((int)(dwordCount - 1) >= 0)
        __stosd((unsigned long*)(Struct_140b11580_hand*)self->internalHandData.data, 0, dwordCount);

    // Reset each hand and get its handle on the skeleton.
    const long long total = self->hands.size;
    for (long long i = 0; i < total; ++i) {
        Struct_140b11580_hand* hand = (Struct_140b11580_hand*)self->internalHandData.data + i;
        hand->frameBoneIndex = 0xFFFF;
        hand->localFrame = 0;
        hand->unk48 = 0;
        hand->unk50 = 0;
        hkbHandleUtils_getHandleOnSkeleton(context, (const char*)((*(Struct_140b11580_handInfo**)&self->hands.data)[i].handleRef & 0xFFFFFFFFFFFFFFFEull),
                                           &(*(Struct_140b11580_hand**)&self->internalHandData.data)[(int)i].handleVtbl);
    }
}

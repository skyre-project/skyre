// name: hkbClosestLocalFrameCollector::hkbClosestLocalFrameCollector  // src: HAVOK_SDK (the class, from the vtable)
// sub_140b279a0: builds a collector that keeps the local frame closest to a point, for frames with the given name.
#include "types/_hk.h"

extern "C" char vtbl_1419e54f8[];  // hkbClosestLocalFrameCollector
extern "C" char vtbl_1419dd4b8[];  // hkbHandle

namespace {
const unsigned int kNewObject = 0x1FFFF;  // memSizeAndFlags 0xFFFF and one reference  // src: GUESS (high)

// src: SHAPE (hkbHandle as the constructor fills it; the class itself has a virtual destructor)
struct Struct_140b279a0_handle {
    const void* vtbl;                   // 00
    unsigned int sizeAndReferences;     // 08
    void* frame;                        // 10  // src: HAVOK_SDK (hkbHandle::frame)
    void* rigidBody;                    // 18  // src: HAVOK_SDK
    void* character;                    // 20  // src: HAVOK_SDK
    short animationBoneIndex;           // 28  // src: HAVOK_SDK
    unsigned char _pad_2A[0x6];

    __forceinline void Construct() {
        sizeAndReferences = kNewObject;
        vtbl = vtbl_1419dd4b8;
        frame = nullptr;
        rigidBody = nullptr;
        character = nullptr;
        animationBoneIndex = -1;
    }
};
static_assert(sizeof(Struct_140b279a0_handle) == 0x30, "Struct_140b279a0_handle layout");

// src: SHAPE (the collector as its constructor fills it)
struct Struct_140b279a0_collector {
    const void* vtbl;                   // 00
    unsigned int sizeAndReferences;     // 08
    unsigned char _pad_C[0x4];
    Struct_140b279a0_handle closestHandle;  // 10  // src: GUESS (medium)
    float closestDistanceSquared;           // 40  // src: GUESS (medium)
    unsigned char _pad_44[0x4];
    Struct_140b279a0_handle handle;     // 48  // src: GUESS (low)
    int numFound;                       // 78  // src: GUESS (low)
    unsigned char _pad_7C[0x4];
    const char* frameName;              // 80  // src: GUESS (medium) (the callers pass the local frame name of a node)
    void* found;                        // 88  // src: GUESS (low)
};
static_assert(sizeof(Struct_140b279a0_collector) == 0x90, "Struct_140b279a0_collector layout");
}

extern "C" Struct_140b279a0_collector* sub_140b279a0(Struct_140b279a0_collector* self /* src: GUESS (high) */, const char* frameName /* src: GUESS (medium) */) {
    const float kRealMax = 3.40282e38f;  // src: GUESS (high) (Havok's largest real, 0x7F7FFFEE)
    self->sizeAndReferences = kNewObject;
    self->vtbl = vtbl_1419e54f8;
    self->closestHandle.Construct();
    self->closestDistanceSquared = kRealMax;
    self->handle.Construct();
    self->numFound = 0;
    self->frameName = frameName;
    self->found = nullptr;
    return self;
}

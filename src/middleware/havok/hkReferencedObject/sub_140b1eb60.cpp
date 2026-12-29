// name: hkbHandleUtils::getHandleOnSkeleton  // src: LE_MAP (matching code,  0xdce9f0, matched by call graph; matching code,  0x198bc70 agrees)
// sub_140b1eb60: clears the handle, then asks every local frame of the character's skeleton for the closest frame with
// the given name; the first query that finds one fills the handle and returns true.
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// the output handle (hkbHandle-like); src: SHAPE (unk<offset>)
struct Struct_140b1eb60_handle {
    unsigned char _pad_0[0x10];
    void* frame;                        // 10  // src: GUESS (confidence: medium) (hkbHandle::m_frame)
    void* rigidBody;                    // 18  // src: GUESS (confidence: medium) (hkbHandle::m_rigidBody)
    void* character;                    // 20  // src: GUESS (confidence: medium) (hkbHandle::m_character)
    uint16_t boneIndex;                 // 28  // src: GUESS (confidence: medium) (hkbHandle::m_animationBoneIndex)
    unsigned char _pad_2a[0x6];
};
static_assert(offsetof(Struct_140b1eb60_handle, frame) == 0x10, "frame");
static_assert(offsetof(Struct_140b1eb60_handle, boneIndex) == 0x28, "boneIndex");
static_assert(sizeof(Struct_140b1eb60_handle) == 0x30, "Struct_140b1eb60_handle layout");

// one entry of the skeleton's local frame list; src: SHAPE
struct Struct_140b1eb60_frameEntry {
    void* localFrame;                   // 00  // src: GUESS (confidence: medium) (object with the nearby-frames query at vtable +0x30)
    uint16_t boneIndex;                 // 08  // src: GUESS (confidence: medium) (passed with the character to the collector)
    unsigned char _pad_a[0x6];
};
static_assert(sizeof(Struct_140b1eb60_frameEntry) == 0x10, "Struct_140b1eb60_frameEntry layout");

// the skeleton; src: SHAPE (unk<offset>)
struct Struct_140b1eb60_skeleton {
    unsigned char _pad_0[0x68];
    Struct_140b1eb60_frameEntry* localFrames;  // 68  // src: GUESS (confidence: medium)
    int localFrameCount;                       // 70  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_140b1eb60_skeleton, localFrames) == 0x68, "localFrames");
static_assert(offsetof(Struct_140b1eb60_skeleton, localFrameCount) == 0x70, "localFrameCount");

// the character's setup; src: SHAPE (unk<offset>)
struct Struct_140b1eb60_setup {
    unsigned char _pad_0[0x20];
    Struct_140b1eb60_skeleton* skeleton;  // 20  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_140b1eb60_setup, skeleton) == 0x20, "skeleton");

// the character; src: SHAPE (unk<offset>)
struct Struct_140b1eb60_character {
    unsigned char _pad_0[0x50];
    Struct_140b1eb60_setup* setup;  // 50  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_140b1eb60_character, setup) == 0x50, "setup");

// the context; src: SHAPE (unk<offset>)
struct Struct_140b1eb60_context {
    Struct_140b1eb60_character* character;  // 00  // src: GUESS (confidence: medium) (hkbContext::m_character)
};

// hkbClosestLocalFrameCollector on the stack; size is the stack room retail gives it; src: SHAPE (unk<offset>)
struct alignas(16) Struct_140b1eb60_collector {
    unsigned char _pad_0[0x20];
    void* frame;                        // 20  // src: GUESS (confidence: medium) (handle inside the collector)
    void* rigidBody;                    // 28  // src: GUESS (confidence: medium)
    void* character;                    // 30  // src: GUESS (confidence: medium)
    uint16_t boneIndex;                 // 38  // src: GUESS (confidence: medium)
    unsigned char _pad_3a[0x56];
};
static_assert(offsetof(Struct_140b1eb60_collector, frame) == 0x20, "frame");
static_assert(offsetof(Struct_140b1eb60_collector, boneIndex) == 0x38, "boneIndex");
static_assert(sizeof(Struct_140b1eb60_collector) == 0x90, "Struct_140b1eb60_collector layout");

typedef void (*GetNearbyFramesFn)(void* self, const __m128* point, float maxDistance, void* collector);
}

extern "C" void hkbClosestLocalFrameCollector_ctor(void* collector, const char* name);  // 140b279a0
extern "C" void hkbClosestLocalFrameCollector_setCharacterAndBone(void* collector, void* character, uint16_t boneIndex);  // 140b27b70

extern "C" const __m128 DAT_1419ba670;  // query point
extern "C" float DAT_141867468;  // query distance

extern "C" bool sub_140b1eb60(const Struct_140b1eb60_context* context /* src: GUESS (high) */,
                              const char* localFrameName /* src: GUESS (high) */,
                              Struct_140b1eb60_handle* handle /* src: GUESS (high) */) {
    handle->frame = nullptr;
    handle->rigidBody = nullptr;
    handle->character = nullptr;
    handle->boneIndex = 0xFFFF;

    Struct_140b1eb60_skeleton* skeleton = context->character->setup->skeleton;
    if (!localFrameName || !*localFrameName)
        return false;

    for (int i = 0; i < skeleton->localFrameCount; ++i) {
        void* localFrame = skeleton->localFrames[i].localFrame;
        __m128 point = kVec4_Zero_copy2;
        Struct_140b1eb60_collector collector;
        hkbClosestLocalFrameCollector_ctor(&collector, localFrameName);
        hkbClosestLocalFrameCollector_setCharacterAndBone(&collector, context->character, skeleton->localFrames[i].boneIndex);
        ((GetNearbyFramesFn)(*(void***)localFrame)[0x30 / 8])(localFrame, &point, kFloat_3p40282e38, &collector);
        if (collector.rigidBody || collector.character) {
            handle->frame = collector.frame;
            handle->boneIndex = collector.boneIndex;
            handle->rigidBody = collector.rigidBody;
            handle->character = collector.character;
            return true;
        }
    }
    return false;
}

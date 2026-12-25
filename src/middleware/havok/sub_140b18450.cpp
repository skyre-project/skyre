// name: hkbSenseHandleModifier_senseInCharacterSkeletons  // src: GUESS (confidence: medium) (hkbSenseHandleModifier::modify, sub_140b17b70, calls it for the sensing modes 6 to 8, which look in a character's skeleton)
// sub_140b18450: the characters to look in: mode 6 asks the character for the characters near it, mode 7 is the
// character itself, mode 8 the character of the handle given. With a local frame name the closest matching local
// frame of their skeletons becomes the handle; without one the closest character does, and the distance to it.
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkbContext.h"
#include "types/hkbSenseHandleModifier.h"

using namespace hksimd;

namespace {
struct Struct_140b18450_character {  // hkbCharacter as this function reads it
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void getNearbyCharacters(float radius, clib::hkArrayOf<Struct_140b18450_character*>* characters);  // 20  src: GUESS (medium)
    unsigned char _pad_8[0x80];
    const __m128* worldFromModel;  // 88 the translation comes first
};
static_assert(sizeof(Struct_140b18450_character) == 0x90, "Struct_140b18450_character layout");

struct Struct_140b18450_handle {  // the members of hkbHandle that move
    void* frame;                        // 00
    void* rigidBody;                    // 08
    void* character;                    // 10
    short animationBoneIndex;           // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140b18450_handle) == 0x20, "Struct_140b18450_handle layout");

struct Struct_140b18450_collector {  // hkbClosestLocalFrameCollector (sub_140b279a0 builds it)
    unsigned char _pad_0[0x20];
    Struct_140b18450_handle closest;    // 20 of the hkbHandle at 10
    float closestDistance;              // 40
    unsigned char _pad_44[0x4C];
};
static_assert(sizeof(Struct_140b18450_collector) == 0x90, "Struct_140b18450_collector layout");

struct Struct_140b18450_givenHandle {  // hkbHandle
    unsigned char _pad_0[0x20];
    Struct_140b18450_character* character;  // 20
};

typedef Struct_140b18450_character Character;

const float kRealMax = 3.40282e38f;  // src: EXE (0x7F7FFFEE)

enum SensingMode {  // src: HAVOK_SDK (hkbSenseHandleModifier::SensingMode)
    kSenseInOtherCharacterSkeleton = 6,
    kSenseInThisCharacterSkeleton = 7,
    kSenseInGivenCharacterSkeleton = 8,
};
}

extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen
extern "C" void hkbClosestLocalFrameCollector_ctor(Struct_140b18450_collector* collector, const char* frameName);  // 140b279a0: hkbClosestLocalFrameCollector constructor
extern "C" void hkbClosestLocalFrameCollector_setMinimumDistance(Struct_140b18450_collector* collector, float distance);  // 140b27b90: sets the distance it looks within
extern "C" void sub_140b18940(void* self, const __m128* target, float maxDistance, Character* character, Struct_140b18450_collector* collector);  // senseCharacterLocalFrames

extern "C" void sub_140b18450(hkbSenseHandleModifier* self /* src: GUESS (high) */, const __m128* sensorPosition /* src: GUESS (high) */,
                              float minDistance /* src: GUESS (medium) */, float maxDistance /* src: GUESS (medium) */, const hkbContext* context /* src: GUESS (high) */) {
    clib::hkArrayOf<Character*> characters;
    characters.data = nullptr;
    characters.size = 0;
    characters.capacityAndFlags = havok::kArrayDontFree;
    Character* const own = (Character*)context->character;
    switch (self->sensingMode) {
    case kSenseInOtherCharacterSkeleton:
        own->getNearbyCharacters(maxDistance, &characters);
        break;
    case kSenseInThisCharacterSkeleton:
        havok::PushBack(characters, own);
        break;
    case kSenseInGivenCharacterSkeleton: {
        const Struct_140b18450_givenHandle* given = (const Struct_140b18450_givenHandle*)self->handleIn;
        if (given && given->character)
            havok::PushBack(characters, given->character);
        break;
    }
    }

    const char* frameName = (const char*)((unsigned long long)self->localFrameName._data & ~1ull);  // hkStringPtr: the lowest bit says it owns the text
    if (frameName && hkString_strLen(frameName) > 0) {
        Struct_140b18450_collector collector;
        hkbClosestLocalFrameCollector_ctor(&collector, (const char*)((unsigned long long)self->localFrameName._data & ~1ull));
        hkbClosestLocalFrameCollector_setMinimumDistance(&collector, minDistance);
        for (int i = 0; i < characters.size; ++i)
            sub_140b18940(self, sensorPosition, maxDistance, characters.items[i], &collector);
        if (collector.closest.frame) {
            self->handle.frame = (hkLocalFrame*)collector.closest.frame;
            self->handle.rigidBody = (hkpRigidBody*)collector.closest.rigidBody;
            self->handle.character = (hkbCharacter*)collector.closest.character;
            self->handle.animationBoneIndex = collector.closest.animationBoneIndex;
            self->distanceOut = collector.closestDistance;
        }
    } else {
        float closestDistance = kRealMax;
        Character* closest = nullptr;
        for (int i = 0; i < characters.size; ++i) {
            const __m128 offset = _mm_sub_ps(*sensorPosition, *characters.items[i]->worldFromModel);
            const float distance = Sqrt(Dot3(offset, offset));
            if (!(distance >= closestDistance)) {
                closestDistance = distance;
                closest = characters.items[i];
            }
        }
        self->distanceOut = closestDistance;
        self->handle.character = (hkbCharacter*)closest;
    }
    havok::FreeArray<(int)sizeof(Character*)>(characters);
}

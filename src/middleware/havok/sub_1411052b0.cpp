// name: hkbBehaviorClient::getBoneWorldFromModel  // src: GUESS (confidence: medium) (the old text's name; it multiplies a character's place with the pose of a bone)
// Where a bone of a character is in the world; the identity if the client does not know the character or the bone.
#include "havok_qs_transform.h"

struct hkbBehaviorClient;

namespace {
struct CharacterInfo {  // what the client remembers for each character
    unsigned char unk00[0xC0];                        // 00
    clib::hkQsTransformf worldFromModel;              // C0
    clib::hkArrayOf<clib::hkQsTransformf> poseModel;  // F0
};
static_assert(offsetof(CharacterInfo, poseModel) == 0xF0, "CharacterInfo layout");
}  // namespace

extern "C" const CharacterInfo* hkbBehaviorClient_getCharacterStateById(const hkbBehaviorClient* self, unsigned long long characterId);  // 141104fb0: finds a character

extern "C" void sub_1411052b0(const hkbBehaviorClient* self, unsigned long long characterId, unsigned short bone, clib::hkQsTransformf* worldFromBone) {
    const CharacterInfo* character = hkbBehaviorClient_getCharacterStateById(self, characterId);
    havok::Store(*worldFromBone, {_mm_setzero_ps(), _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f), _mm_set1_ps(1.0f)});
    if (!character || bone >= character->poseModel.size) return;
    const havok::QsValue worldFromModel = havok::Load(character->worldFromModel);
    havok::Store(*worldFromBone, havok::Multiply(worldFromModel, havok::Load(character->poseModel.items[bone])));
}

// name: `anonymous namespace'::PlayOneShot  // src: FO4_PDB (?PlayOneShot@?A0x8677d35b@@YA_NAEAVBSSoundHandle@@PEAVBGSSoundDescriptorForm@@AEBVNiPoint3@@PEAVNiAVObject@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140644270 -- configure a node `a` from template `obj` (+0x20, 16 bytes), optional parent, position v (3 floats), optional flag-fill 0xff, then finalise.
#include "types/BSAudioManager.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/BGSSoundDescriptorForm.h"
struct BGSSoundDescriptorForm;
struct NiAVObject;

// Opaque_140644270_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140644270_node;
extern "C" bool BGSAudio_SoundDistanceTest(BGSSoundDescriptorForm*, void*);  // 140559c60
extern "C" void* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSSoundHandle_SetObjectToFollow(void*, NiAVObject*);  // 140cc9bb0
extern "C" bool BSSoundHandle_SetPosition_c99c0(void*, float, float, float);  // 140cc99c0
extern "C" void BSSoundHandle_CloneState(void*, int);  // 140cc9f60
extern "C" bool BSSoundHandle_Play(void*);  // 140cc95d0
extern "C" unsigned char sub_140644270(Opaque_140644270_node* node /* src: GUESS (medium) */, BGSSoundDescriptorForm* templ /* src: GUESS (medium) */, float* position /* src: GUESS (medium) */, BSFadeNode* parent /* src: GUESS (medium) */, char fillFlag /* src: GUESS (medium) */) {
    if (templ != 0 && BGSAudio_SoundDistanceTest(templ, position) != 0) {
        BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high)
        // template data block at +0x20 seeds the sound handle
        audioMgr->GetSoundHandle((int*)node, &static_cast<BSISoundDescriptor&>(*templ), 0x10);
        if (parent != 0) BSSoundHandle_SetObjectToFollow(node, parent);
        BSSoundHandle_SetPosition_c99c0(node, position[0], position[1], position[2]);
        if (fillFlag != 0) BSSoundHandle_CloneState(node, 0xff);
        return BSSoundHandle_Play(node);
    }
    return 0;
}

// BGSImpactManager__SoundHandlePool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSImpactManager__SoundHandlePool.h
#include "types/BGSImpactManager__SoundHandlePool.h"
#include "types/NiNode.h"
#include "types/BGSSoundDescriptorForm.h"
#include "skd_ints.h"
struct BGSSoundDescriptorForm;
struct BSAudioManager;
struct BSISoundDescriptor;
struct NiAVObject;
namespace {
// Struct_140641920_bestNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140641920_bestNode {
    unsigned char _pad_0[0x10];
    unsigned long long tick;           // 10  src: GUESS (low)
    float score;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140641920_bestNode) == 0x20, "Struct_140641920_bestNode layout");
}
namespace {
// Struct_140641920_pool: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140641920_pool {
    Struct_140641920_bestNode* nodes;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int nodeCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140641920_pool) == 0x18, "Struct_140641920_pool layout");
}
extern "C" bool BGSAudio_SoundDistanceTest(BGSSoundDescriptorForm*, void*);
extern "C" void* BSAudioManager_GetSingleton_ca610();
extern "C" float* BSAudioManager_GetListenerPosition(void*);
extern "C" bool BSSoundHandle_IsValid(void*);
extern "C" bool BSSoundHandle_Stop(void*);
extern "C" bool BSAudioManager_GetSoundHandle(BSAudioManager*, void*, const BSISoundDescriptor*, unsigned int);
extern "C" void BSSoundHandle_SetObjectToFollow(void*, NiAVObject*);
extern "C" bool BSSoundHandle_SetPosition_c99c0(void*, float, float, float);
extern "C" bool BSSoundHandle_Play(void*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

// sub_140641920  name: BGSImpactManager::SoundHandlePool::PlayInstance  // src: LE_MAP (?PlayInstance@SoundHandlePool@BGSImpactManager@@QAE_NPAVBGSSoundDescriptorForm@@ABVNiPoint3@@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140641920 -- pool allocator for transient effect nodes (32-byte slots): compute the normalised squared distance of `v` to the player pos relative to
// obj's radius, pick a free slot (or evict the oldest one with a smaller score), stamp it and configure it from `obj`. Returns false if obj/v is unusable.
bool BGSImpactManager__SoundHandlePool::PlayInstance(BGSSoundDescriptorForm* effectRef /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, NiNode* target /* src: GUESS (low) */) {
    SKD_FN(140641920);
    Struct_140641920_pool* pool /* src: GUESS (medium) */ = (Struct_140641920_pool*)this;
    if (effectRef == 0 || BGSAudio_SoundDistanceTest(effectRef, pos) == 0) return false;
    Struct_140641920_bestNode* bestNode = 0;  // src: GUESS (medium) -- free slot or eviction candidate
    float* playerPos = BSAudioManager_GetListenerPosition(BSAudioManager_GetSingleton_ca610());  // src: GUESS (medium) -- player position
    float dx = playerPos[0] - pos[0];
    float dy = playerPos[1] - pos[1];
    float dz = playerPos[2] - pos[2];
    float radius = effectRef->GetMaxAudibleDistance();  // src: GUESS (medium) -- effect radius
    if (radius < 1.0f) radius = 1.0f;
    float score = (dy * dy + dx * dx + dz * dz) / (radius * radius);  // src: GUESS (medium) -- normalised distance
    unsigned idx = 0;  // src: GUESS (high) -- loop index over pool slots
    if (pool->nodeCount > idx) {
        do {
            Struct_140641920_bestNode* node = &pool->nodes[(unsigned long long)idx];  // src: GUESS (medium) -- 32-byte slot
            if (BSSoundHandle_IsValid(node) == 0) {
                bestNode = node;
                break;
            }
            if (score < node->score) {
                if (bestNode == 0 || bestNode->tick > node->tick) bestNode = node;
            }
            idx++;
        } while (idx < pool->nodeCount);
    }
    if (bestNode != 0) {
        u64 tick = GetTickCount();  // src: GUESS (medium) -- timestamp for slot age
        bestNode->score = score;
        bestNode->tick = tick;
        BSSoundHandle_Stop(bestNode);
        if (BGSAudio_SoundDistanceTest(effectRef, pos) != 0) {
            BSAudioManager_GetSoundHandle((BSAudioManager*)BSAudioManager_GetSingleton_ca610(), bestNode, &static_cast<BSISoundDescriptor&>(*effectRef), 0x10);  // +0x20: BSISoundDescriptor subobject
            if (target != 0) BSSoundHandle_SetObjectToFollow(bestNode, target);
            BSSoundHandle_SetPosition_c99c0(bestNode, pos[0], pos[1], pos[2]);
            BSSoundHandle_Play(bestNode);
        }
    }
    return true;
}

// BGSStoryTeller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryTeller.h
#include "types/TESTopic.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESTopicInfo.h"
#include "types/BGSStoryTeller.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned char TESQuest_GetAllMatchingInfos(void* self, void* m);  // 1403d90a0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct ArrAlloc {
    void* data;
    uint64_t cap;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct TempArr : ArrAlloc, ArrBase {
    __forceinline TempArr() {}
    __forceinline ~TempArr() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct Query {
    void* arr;
    unsigned a;
    unsigned b;
    uint64_t p7;
    uint64_t p6;
    uint64_t z20;
    unsigned p2;
    unsigned p3;
    uint16_t z30;
    uint8_t z32;
};

}

// sub_14053bdd0  name: BGSStoryTeller::GetRunningQuestTopicInfo  // src: FO4_PDB (?GetRunningQuestTopicInfo@BGSStoryTeller@@QEAAPEAVTESTopicInfo@@W4DIALOGUE_TYPE@@W4DIALOGUE_SUBTYPE@@PEAVTESObjectREFR@@2PEAVTESTopic@@PEAVBGSDialogueBranch@@PEAVBGSKeyword@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.9, gap 17.1)
// sub_14053bdd0 -- collect candidate nodes matching a query into a temp BSTArray, pick one at random, flag and return it.
TESTopicInfo* BGSStoryTeller::GetRunningQuestTopicInfo(unsigned topicId /* src: GUESS (low) */, unsigned queryFlags /* src: GUESS (low) */, Actor* keyA /* src: GUESS (low) */, Actor* keyB /* src: GUESS (low) */, uint64_t p6 /* src: GUESS (low) */, uint64_t p7 /* src: GUESS (low) */) {
    SKD_FN(14053bdd0);
    TempArr arr;  // src: GUESS (medium) temp candidate array
    TESTopicInfo* picked = 0;  // src: GUESS (medium) last matched node

    Query q;  // src: GUESS (medium) lookup query passed to sub_1403d90a0
    unsigned defVal = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) default key value
    q.a = defVal;
    q.b = defVal;
    q.p6 = 0;
    q.z20 = 0;
    q.z30 = 0;
    q.z32 = 0;
    q.arr = &arr;
    q.p3 = queryFlags;
    q.p7 = p7;
    q.p2 = topicId;
    _ReadWriteBarrier();

    unsigned tmpOut;  // src: GUESS (low) scratch out param for key lookups
    q.a = *keyA->GetHandle(&tmpOut);
    q.b = *keyB->GetHandle(&tmpOut);
    q.p6 = p6;

    unsigned count = this->infoClearQuests.size;  // src: GUESS (medium) count of entries
    if (count) {
        char** it = (char**)this->infoClearQuests.data;  // src: GUESS (medium) iterator over infoClearQuests
        char** end = it + count;  // src: GUESS (medium) end iterator
        for (; it != end; ++it) {
            if (TESQuest_GetAllMatchingInfos(*it, &q))
                break;
        }
    }

    unsigned n = arr.size;  // src: GUESS (medium) number of collected candidates
    TESTopicInfo* res;  // src: GUESS (medium) result node
    if (n) {
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        unsigned idx = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu) % n;  // src: GUESS (medium) random pick index
        res = (TESTopicInfo*)((char**)arr.data)[idx];
        picked = res;
    } else {
        res = picked;
    }

    // Flag bit 0x8000 on the node; skip if its parent topic's byte at +0x30 has bit 0 set.
    if (res && (res->parentTopic->data.topicFlags & 1) != 0) {
        res->data.flags |= 0x8000u;
        res = picked;
    }

    return res;
}

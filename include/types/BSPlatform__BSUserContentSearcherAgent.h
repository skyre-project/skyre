// BSPlatform__BSUserContentSearcherAgent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSUserContentSearcherAgent.cpp, src/engine/bscore/BSPlatform/BSPlatform__BSUserContentSearcherAgent_p2.cpp, src/engine/bscore/BSPlatform/BSPlatform__BSUserContentSearcherAgent_p3.cpp, src/engine/bscore/BSPlatform/BSPlatform__BSUserContentSearcherAgent_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSUserContentSearcherAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSUserContentSearcherAgent(); // slot 000 (no vtable struct)

    void* bethesdaPlatform;                   // 08  // src: GUESS (confidence: high) (checked with BSBethesdaPlatform::IsAvailable before every request)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long ListSubscribedContent(char* src /* src: GUESS (low) */); // sub_14132b310
    SKD_METHOD long long sub_14132bcb0(char* holder /* src: GUESS (low) */); // sub_14132bcb0
    SKD_METHOD int64_t SearchPlayerContent(char* query /* src: GUESS (low) */, char* owner /* src: GUESS (low) */); // sub_14132be60
    SKD_METHOD long long GetContent(char* urlSrc /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */, bool forceFlag /* src: GUESS (medium) */); // sub_14132d640
    SKD_METHOD long long GetContent_14132d840(char* req /* src: GUESS (low) */, char* owner /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */); // sub_14132d840
    __declspec(noinline) void* sub_14132da40(void* src /* src: GUESS (low) */, char* owner /* src: GUESS (medium) (+0x38 slot is released here) */); // sub_14132da40
    SKD_METHOD long long SearchPlayerBundles(char* bundleList__p /* src: GUESS (medium) */, char* owner /* src: GUESS (low) */); // sub_14132dae0
    SKD_METHOD BSPlatform__BSUserContentSearcherAgent* Destruct_141338c70(char flags /* src: GUESS (medium) */); // sub_141338c70
    SKD_METHOD long long SearchPlayerContent_14132b5d0(char* context /* src: GUESS (medium) */); // sub_14132b5d0
    SKD_METHOD int64_t RequestListBookmarkedContent(char* callback /* src: GUESS (medium) */); // sub_14132b910
    SKD_METHOD int64_t GetCollection(void* arg__p, void* callback__p); // sub_14132e340
    SKD_METHOD int64_t SearchPlayerContent_14132d250(int pageCount /* src: GUESS (medium) */, void* a3__p); // sub_14132d250
    SKD_METHOD uint64_t ListAuthoredCollection(unsigned long long doneCallback /* src: GUESS (medium) */); // sub_14132e070
};

static_assert(sizeof(BSPlatform__BSUserContentSearcherAgent) == 0x10, "BSPlatform__BSUserContentSearcherAgent layout");
static_assert(offsetof(BSPlatform__BSUserContentSearcherAgent, bethesdaPlatform) == 0x08, "BSPlatform__BSUserContentSearcherAgent layout");

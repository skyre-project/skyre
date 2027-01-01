// SkyrimScript::Internal::AnimationCallbacks -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__Internal__AnimationCallbacks.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct SkyrimScript__Internal__AnimationCallbacks;

struct BSAnimationGraphEvent;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct SkyrimScript__Internal__AnimationCallbacks_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(SkyrimScript__Internal__AnimationCallbacks_vtbl) == 0x10, "SkyrimScript__Internal__AnimationCallbacks vtable");

struct SkyrimScript__Internal__AnimationCallbacks : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__Internal__AnimationCallbacks(); // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const SkyrimScript__Internal__AnimationCallbacks_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_C[0x4];
    void* handlePolicy;                       // 10  // src: GUESS (confidence: high) (passed on as the handle policy of each new CallbackList)
    uint32_t targetFormID;                    // 18  std::uint32_t  // src: GUESS (confidence: medium) (saved as a form ID and used to find the event source to unregister from)
    unsigned char _pad_1C[0x4];
    clib::BSTScatterTable eventCallbacks;     // 20  BSTScatterTable  // src: GUESS (confidence: medium) (hash map searched by animation event name for the callback list)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long AnimationCallbacks(long long owner /* src: GUESS (low) */, int flags /* src: GUESS (low) */, long long* registry /* src: GUESS (low) */); // sub_1409ae5e0
    __declspec(noinline) BSEventNotifyControl DispatchCallback(BSAnimationGraphEvent* callbackArg /* src: GUESS (low) */); // sub_1409ae6a0
    SKD_METHOD __int64 RegisterScriptCallback(__int64 eventName /* src: GUESS (medium) */, __int64 callbackRef /* src: GUESS (medium) */); // sub_1409ae710
    SKD_METHOD bool ReadCallbacks(long long ctx /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (high) */, unsigned char* outFailed /* src: GUESS (medium) */); // sub_1409aee80
    SKD_METHOD SkyrimScript__Internal__AnimationCallbacks* Destruct_1409b10d0(unsigned int flags /* src: GUESS (medium) */); // sub_1409b10d0
    __declspec(noinline) void** Destruct_1409ae640();             // sub_1409ae640
    SKD_METHOD long long AddEvent(void* key__p, void* arg /* src: GUESS (low) */); // sub_1409ae8b0
    SKD_METHOD void ReceivedEvent(BSAnimationGraphEvent* graphEvent /* src: GUESS (medium) */); // sub_1409aeb20
};

static_assert(sizeof(SkyrimScript__Internal__AnimationCallbacks) == 0x50, "SkyrimScript__Internal__AnimationCallbacks layout");
static_assert(offsetof(SkyrimScript__Internal__AnimationCallbacks, _refCount) == 0x08, "SkyrimScript__Internal__AnimationCallbacks layout");
static_assert(offsetof(SkyrimScript__Internal__AnimationCallbacks, handlePolicy) == 0x10, "SkyrimScript__Internal__AnimationCallbacks layout");
static_assert(offsetof(SkyrimScript__Internal__AnimationCallbacks, targetFormID) == 0x18, "SkyrimScript__Internal__AnimationCallbacks layout");
static_assert(offsetof(SkyrimScript__Internal__AnimationCallbacks, eventCallbacks) == 0x20, "SkyrimScript__Internal__AnimationCallbacks layout");

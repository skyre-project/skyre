// hkbContext -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c410), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkbContext/hkbContext.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkaDefaultAnimationControlMapperData;
struct hkbBehaviorGraph;
struct hkbCharacter;
struct hkbGeneratorOutputListener;

struct hkbContext {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    hkbCharacter* character;                  // 00  // src: COMMONLIB (type)
    hkbBehaviorGraph* behavior;               // 08  // src: COMMONLIB (type)
    void* nodeToIndexMap;                     // 10
    void* eventQueue;                         // 18  // src: COMMONLIB (type)
    hkaDefaultAnimationControlMapperData* sharedEventQueue; // 20  // src: COMMONLIB (type)
    hkbGeneratorOutputListener* generatorOutputListener; // 28
    bool eventTriggeredTransition;            // 30
    unsigned char _pad_31[0x7];
    void* world;                              // 38
    void* attachmentManager;                  // 40  // src: COMMONLIB (type)
    void* animationCache;                     // 48

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* getWorldUpWS();                    // sub_140acaea0
};

static_assert(sizeof(hkbContext) == 0x50, "hkbContext layout");
static_assert(offsetof(hkbContext, character) == 0x00, "hkbContext layout");
static_assert(offsetof(hkbContext, behavior) == 0x08, "hkbContext layout");
static_assert(offsetof(hkbContext, nodeToIndexMap) == 0x10, "hkbContext layout");
static_assert(offsetof(hkbContext, eventQueue) == 0x18, "hkbContext layout");
static_assert(offsetof(hkbContext, sharedEventQueue) == 0x20, "hkbContext layout");
static_assert(offsetof(hkbContext, generatorOutputListener) == 0x28, "hkbContext layout");
static_assert(offsetof(hkbContext, eventTriggeredTransition) == 0x30, "hkbContext layout");
static_assert(offsetof(hkbContext, world) == 0x38, "hkbContext layout");
static_assert(offsetof(hkbContext, attachmentManager) == 0x40, "hkbContext layout");
static_assert(offsetof(hkbContext, animationCache) == 0x48, "hkbContext layout");

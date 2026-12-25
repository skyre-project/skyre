// ?A0x01a9fa1f::SceneResultsCallBack -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: REFREventCallbacks__IEventCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at REFREventCallbacks__IEventCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/REFREventCallbacks__IEventCallback.h"

struct _A0x01a9fa1f__SceneResultsCallBack;

struct _A0x01a9fa1f__SceneResultsCallBack_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x01a9fa1f__SceneResultsCallBack* self, unsigned int flags);
    /* 001 */ void (*operator_)(_A0x01a9fa1f__SceneResultsCallBack* self);
    /* 002 */ bool (*Save)(_A0x01a9fa1f__SceneResultsCallBack* self, void* storage);
    /* 003 */ void* (*GetType)(_A0x01a9fa1f__SceneResultsCallBack* self);
    /* 004 */ bool (*Load)(_A0x01a9fa1f__SceneResultsCallBack* self, void* storage);
};
static_assert(sizeof(_A0x01a9fa1f__SceneResultsCallBack_vtbl) == 0x28, "_A0x01a9fa1f__SceneResultsCallBack vtable");

struct _A0x01a9fa1f__SceneResultsCallBack : public REFREventCallbacks__IEventCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x01a9fa1f__SceneResultsCallBack(); // slot 000
    virtual void operator_() override;                  // slot 001  retail: sub_1403a5ce0
    virtual bool Save(void* storage) override;          // slot 002  retail: sub_1403a5d10
    virtual void* GetType() override;                   // slot 003  retail: sub_1403a5d90
    virtual bool Load(void* storage) override;          // slot 004  retail: sub_1403a5da0

    // flat union member was: const _A0x01a9fa1f__SceneResultsCallBack_vtbl* vtbl; // classhdr: vtable access

    uint32_t sceneFormID;                     // 10  std::uint32_t  // src: GUESS (confidence: high) (BGSScene stores its formID; the callback looks the form up again)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(_A0x01a9fa1f__SceneResultsCallBack) == 0x18, "_A0x01a9fa1f__SceneResultsCallBack layout");
static_assert(offsetof(_A0x01a9fa1f__SceneResultsCallBack, _refCount) == 0x08, "_A0x01a9fa1f__SceneResultsCallBack layout");
static_assert(offsetof(_A0x01a9fa1f__SceneResultsCallBack, sceneFormID) == 0x10, "_A0x01a9fa1f__SceneResultsCallBack layout");

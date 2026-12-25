// ?A0xa5eef477::StageItemFinishedCallback -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0xa5eef477__StageItemFinishedCallback;

struct _A0xa5eef477__StageItemFinishedCallback_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xa5eef477__StageItemFinishedCallback* self, unsigned int flags);
    /* 001 */ void (*operator_)(_A0xa5eef477__StageItemFinishedCallback* self);
    /* 002 */ bool (*Save)(_A0xa5eef477__StageItemFinishedCallback* self, void* storage);
    /* 003 */ void* (*GetType)(_A0xa5eef477__StageItemFinishedCallback* self);
    /* 004 */ bool (*Load)(_A0xa5eef477__StageItemFinishedCallback* self, void* storage);
};
static_assert(sizeof(_A0xa5eef477__StageItemFinishedCallback_vtbl) == 0x28, "_A0xa5eef477__StageItemFinishedCallback vtable");

struct _A0xa5eef477__StageItemFinishedCallback : public REFREventCallbacks__IEventCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xa5eef477__StageItemFinishedCallback(); // slot 000
    virtual void operator_() override;                  // slot 001  retail: sub_1403e1120
    virtual bool Save(void* storage) override;          // slot 002  retail: sub_1403e1170
    virtual void* GetType() override;                   // slot 003  retail: sub_1403e12a0
    virtual bool Load(void* storage) override;          // slot 004  retail: sub_1403e12b0

    // flat union member was: const _A0xa5eef477__StageItemFinishedCallback_vtbl* vtbl; // classhdr: vtable access

    int32_t questFormID;                      // 10  std::int32_t  // src: GUESS (confidence: high) (set from the quest's form ID; saved as a form ID and loaded back)
    uint16_t stage;                           // 14  std::uint16_t  // src: GUESS (confidence: medium) (taken from the finished stage item's stage record and sent in the event)
    uint8_t itemIndex;                        // 16  std::uint8_t  // src: GUESS (confidence: medium) (set from the stage item's item byte and sent in the event)
    unsigned char _pad_17[0x1];
};

static_assert(sizeof(_A0xa5eef477__StageItemFinishedCallback) == 0x18, "_A0xa5eef477__StageItemFinishedCallback layout");
static_assert(offsetof(_A0xa5eef477__StageItemFinishedCallback, _refCount) == 0x08, "_A0xa5eef477__StageItemFinishedCallback layout");
static_assert(offsetof(_A0xa5eef477__StageItemFinishedCallback, questFormID) == 0x10, "_A0xa5eef477__StageItemFinishedCallback layout");
static_assert(offsetof(_A0xa5eef477__StageItemFinishedCallback, stage) == 0x14, "_A0xa5eef477__StageItemFinishedCallback layout");
static_assert(offsetof(_A0xa5eef477__StageItemFinishedCallback, itemIndex) == 0x16, "_A0xa5eef477__StageItemFinishedCallback layout");

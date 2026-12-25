// hkbAttachmentModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d4f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbEventProperty.h"
#include "types/hkbModifier.h"

struct hkbAttachmentSetup;
struct hkbHandle;
struct hkbVariableBindingSet;
struct hkbAttachmentModifier;

struct hkbAttachmentModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbAttachmentModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbAttachmentModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbAttachmentModifier* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
    /* 004 */ void (*Activate)(hkbAttachmentModifier* self, void* context);
    /* 005 */ void (*Update)(hkbAttachmentModifier* self, void* context, float timestep);
    /* 006 */ void* handleEvent;  // src: LE_MAP
    /* 007 */ void (*Deactivate)(hkbAttachmentModifier* self, void* context);
    /* 008 */ void* getMaxNumChildren;  // src: LE_MAP
    /* 009 */ void* getChildren;  // src: LE_MAP
    /* 00A */ void* isValid;  // src: LE_MAP
    /* 00B */ void* precompute;  // src: LE_MAP
    /* 00C */ void* cloneNode;  // src: LE_MAP
    /* 00D */ void* createInternalState;  // src: LE_MAP
    /* 00E */ void* getInternalState;  // src: LE_MAP
    /* 00F */ void* getInternalStateUser;  // src: LE_MAP
    /* 010 */ void* setInternalState;  // src: LE_MAP
    /* 011 */ void* setInternalStateUser;  // src: LE_MAP
    /* 012 */ void* getActiveEvents;  // src: LE_MAP
    /* 013 */ void* isTransitionEffect;  // src: LE_MAP
    /* 014 */ void* getActiveVariablesSpecial;  // src: LE_MAP
    /* 015 */ void* Unk_15;
    /* 016 */ void* Unk_16;
    /* 017 */ void* modify;  // src: HAVOK_SDK
    /* 018 */ void* modifySyncInfo;  // src: LE_MAP
};
static_assert(sizeof(hkbAttachmentModifier_vtbl) == 0xC8, "hkbAttachmentModifier vtable");

struct hkbAttachmentModifier : public hkbModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbAttachmentModifier();            // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b05680
    virtual void Activate(void* context) override;      // slot 004  retail: sub_140b05710
    virtual void Update(void* context, float timestep) override; // slot 005  retail: sub_140b05790
    virtual void Deactivate(void* context) override;    // slot 007  retail: sub_140b05730
    virtual void cloneNode() override;                  // slot 00C  retail: sub_140b05800

    // flat union member was: const hkbAttachmentModifier_vtbl* vtbl;       // classhdr: vtable access

    hkbEventProperty sendToAttacherOnAttach;  // 50
    hkbEventProperty sendToAttacheeOnAttach;  // 60
    hkbEventProperty sendToAttacherOnDetach;  // 70
    hkbEventProperty sendToAttacheeOnDetach;  // 80
    hkbAttachmentSetup* attachmentSetup;      // 90
    hkbHandle* attacherHandle;                // 98
    hkbHandle* attacheeHandle;                // A0
    int32_t attacheeLayer;                    // A8
    unsigned char _pad_AC[0x4];
    void* attacheeRB;                         // B0
    uint8_t oldMotionType;                    // B8
    unsigned char _pad_B9[0x3];
    int32_t oldFilterInfo;                    // BC
    void* attachment;                         // C0
};

static_assert(sizeof(hkbAttachmentModifier) == 0xC8, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, memSizeAndFlags) == 0x08, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, referenceCount) == 0x0A, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, variableBindingSet) == 0x10, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, cachedBindables) == 0x18, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, areBindablesCached) == 0x28, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, userData) == 0x30, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, name) == 0x38, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, id) == 0x40, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, cloneState) == 0x42, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, padNode) == 0x43, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, enable) == 0x48, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, padModifier) == 0x49, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, sendToAttacherOnAttach) == 0x50, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, sendToAttacheeOnAttach) == 0x60, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, sendToAttacherOnDetach) == 0x70, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, sendToAttacheeOnDetach) == 0x80, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, attachmentSetup) == 0x90, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, attacherHandle) == 0x98, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, attacheeHandle) == 0xA0, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, attacheeLayer) == 0xA8, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, attacheeRB) == 0xB0, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, oldMotionType) == 0xB8, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, oldFilterInfo) == 0xBC, "hkbAttachmentModifier layout");
static_assert(offsetof(hkbAttachmentModifier, attachment) == 0xC0, "hkbAttachmentModifier layout");

// hkbAttachmentFixupSceneModifier -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbSceneModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbSceneModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbSceneModifier.h"

struct hkbAttachmentFixupSceneModifier;

struct hkbAttachmentFixupSceneModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbAttachmentFixupSceneModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbAttachmentFixupSceneModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbAttachmentFixupSceneModifier* self, void* collector, void* class_);
    /* 003 */ void* modify;  // src: LE_MAP
};
static_assert(sizeof(hkbAttachmentFixupSceneModifier_vtbl) == 0x20, "hkbAttachmentFixupSceneModifier vtable");

struct hkbAttachmentFixupSceneModifier : public hkbSceneModifier {
    void* attachmentManager;                  // 10  src: FO4_PDB (confidence: medium) hkbAttachmentFixupSceneModifier::m_attachmentManager
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbAttachmentFixupSceneModifier();  // slot 000
    virtual void modify() override;                     // slot 003  retail: sub_140afea10

    // flat union member was: const hkbAttachmentFixupSceneModifier_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD void modify_140afea10(void* sceneCharacters__p, float timestep); // sub_140afea10
};

static_assert(sizeof(hkbAttachmentFixupSceneModifier) == 0x18, "hkbAttachmentFixupSceneModifier layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(hkbAttachmentFixupSceneModifier, memSizeAndFlags) == 0x08, "hkbAttachmentFixupSceneModifier layout");
static_assert(offsetof(hkbAttachmentFixupSceneModifier, referenceCount) == 0x0A, "hkbAttachmentFixupSceneModifier layout");

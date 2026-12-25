// hkOrientHingedBodyAction -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpUnaryAction at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpUnaryAction=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpUnaryAction.h"

struct hkpEntity;
struct hkpSimulationIsland;
struct hkpWorld;
struct hkOrientHingedBodyAction;

struct hkOrientHingedBodyAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkOrientHingedBodyAction* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkOrientHingedBodyAction* self);
    /* 002 */ void (*calcContentStatistics)(hkOrientHingedBodyAction* self, void* collector, void* class_);
    /* 003 */ void (*applyAction)(hkOrientHingedBodyAction* self, void* stepInfo);
    /* 004 */ void (*getEntities)(hkOrientHingedBodyAction* self, void* entitiesOut);
    /* 005 */ void (*getPhantoms)(hkOrientHingedBodyAction* self, void* phantomsOut);
    /* 006 */ void (*entityRemovedCallback)(hkOrientHingedBodyAction* self, hkpEntity* entity);
    /* 007 */ void* (*clone)(hkOrientHingedBodyAction* self, void* newEntities, void* newPhantoms);
};
static_assert(sizeof(hkOrientHingedBodyAction_vtbl) == 0x40, "hkOrientHingedBodyAction vtable");

struct hkOrientHingedBodyAction : public hkpUnaryAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkOrientHingedBodyAction();         // slot 000
    virtual void applyAction(void* stepInfo) override;  // slot 003  retail: sub_1410ee110
    virtual void* clone(void* newEntities, void* newPhantoms) override; // slot 007  retail: sub_1410ee460

    // flat union member was: const hkOrientHingedBodyAction_vtbl* vtbl;    // classhdr: vtable access

    unsigned char _pad_38[0x8];
    float unk40;                              // 40
    unsigned char _pad_44[0xC];
    float unk50;                              // 50
    unsigned char _pad_54[0xC];
    float unk60;                              // 60
    unsigned char _pad_64[0xC];
    int32_t unk70;                            // 70
    int32_t unk74;                            // 74
    unsigned char _pad_78[0x4];
    char unk7C;                               // 7C
    unsigned char _pad_7D[0x3];
};

static_assert(sizeof(hkOrientHingedBodyAction) == 0x80, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, memSizeAndFlags) == 0x08, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, referenceCount) == 0x0A, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, world) == 0x10, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, island) == 0x18, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, userData) == 0x20, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, name) == 0x28, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, entity) == 0x30, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, unk40) == 0x40, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, unk50) == 0x50, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, unk60) == 0x60, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, unk70) == 0x70, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, unk74) == 0x74, "hkOrientHingedBodyAction layout");
static_assert(offsetof(hkOrientHingedBodyAction, unk7C) == 0x7C, "hkOrientHingedBodyAction layout");

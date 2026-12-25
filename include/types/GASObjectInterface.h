// GASObjectInterface -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a27e60: GASObjectInterface: its constructor / destructor stores the table (matching code) and the object is 24 bytes like the library's; our table length runs on into the next one;
// fields as its 24-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASObject;
struct GASObjectInterface__UserDataHolder;
struct GASObjectInterface;

struct GASObjectInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GASObjectInterface* self, unsigned int flags);
    /* 001 */ void (*GASObjectInterface_01)(GASObjectInterface* self);
    /* 002 */ void (*GASObjectInterface_02)(GASObjectInterface* self);
    /* 003 */ void (*GASObjectInterface_03)(GASObjectInterface* self);
    /* 004 */ void (*GASObjectInterface_04)(GASObjectInterface* self);
    /* 005 */ void (*GASObjectInterface_05)(GASObjectInterface* self);
    /* 006 */ void (*GASObjectInterface_06)(GASObjectInterface* self);
    /* 007 */ void (*GASObjectInterface_07)(GASObjectInterface* self);
    /* 008 */ void (*GASObjectInterface_08)(GASObjectInterface* self);
    /* 009 */ void (*GASObjectInterface_09)(GASObjectInterface* self);
    /* 00A */ void (*GASObjectInterface_0A)(GASObjectInterface* self);
    /* 00B */ void (*GASObjectInterface_0B)(GASObjectInterface* self);
    /* 00C */ void (*GASObjectInterface_0C)(GASObjectInterface* self);
    /* 00D */ void (*Set__proto__)(GASObjectInterface* self, void* stringContext, void* object);
    /* 00E */ void (*GASObjectInterface_0E)(GASObjectInterface* self);
    /* 00F */ void (*GASObjectInterface_0F)(GASObjectInterface* self);
    /* 010 */ void (*GASObjectInterface_10)(GASObjectInterface* self);
    /* 011 */ void (*GASObjectInterface_11)(GASObjectInterface* self);
    /* 012 */ void (*GASObjectInterface_12)(GASObjectInterface* self);
    /* 013 */ void (*GASObjectInterface_13)(GASObjectInterface* self);
    /* 014 */ void (*GASObjectInterface_14)(GASObjectInterface* self);
};
static_assert(sizeof(GASObjectInterface_vtbl) == 0xA8, "GASObjectInterface vtable");

struct GASObjectInterface {
    union {
    void* __vftable;                          // 00
    const GASObjectInterface_vtbl* vtbl;
    };
    GASObjectInterface__UserDataHolder* pUserDataHolder; // 08
    GASObject* pProto;                        // 10
};

static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface layout");
static_assert(offsetof(GASObjectInterface, __vftable) == 0x00, "GASObjectInterface layout");
static_assert(offsetof(GASObjectInterface, pUserDataHolder) == 0x08, "GASObjectInterface layout");
static_assert(offsetof(GASObjectInterface, pProto) == 0x10, "GASObjectInterface layout");

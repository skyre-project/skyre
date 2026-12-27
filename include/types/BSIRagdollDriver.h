// BSIRagdollDriver -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIRagdollDriver.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct bhkWorld;
struct BSIRagdollDriver;

struct BSIRagdollDriver_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSIRagdollDriver* self, unsigned int flags);
    /* 001 */ bool (*HasRagdoll)(BSIRagdollDriver* self);
    /* 002 */ bool (*AddRagdollToWorld)(BSIRagdollDriver* self);
    /* 003 */ bool (*RemoveRagdollFromWorld)(BSIRagdollDriver* self);
    /* 004 */ void (*SetWorld)(BSIRagdollDriver* self, bhkWorld* world);
    /* 005 */ void (*ResetRagdoll)(BSIRagdollDriver* self);
    /* 006 */ void* InitRagdollImpl;  // src: LE_MAP
    /* 007 */ void (*SetRagdollConstraintsFromBhkConstraints)(BSIRagdollDriver* self);
    /* 008 */ void* SetMotionType;
    /* 009 */ void* RemoveAttachmentsFromWorldImpl;  // src: LE_MAP
    /* 00A */ void (*ToggleSyncOnUpdate)(BSIRagdollDriver* self, bool disable);
    /* 00B */ void* EaseInConstraintsImpl;  // src: LE_MAP
    /* 00C */ void (*ToggleConstraints)(BSIRagdollDriver* self, bool disable);
    /* 00D */ void* UpdateRagdollConstraintStateImpl;  // src: LE_MAP
};
static_assert(sizeof(BSIRagdollDriver_vtbl) == 0x70, "BSIRagdollDriver vtable");

struct BSIRagdollDriver {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIRagdollDriver();                 // slot 000
    virtual bool HasRagdoll();                          // slot 001
    virtual bool AddRagdollToWorld();                   // slot 002
    virtual bool RemoveRagdollFromWorld();              // slot 003
    virtual void SetWorld(bhkWorld* world);             // slot 004
    virtual void ResetRagdoll();                        // slot 005
    virtual void* InitRagdollImpl();                    // slot 006  signature: slot_sigs.csv (sigunify)
    virtual void SetRagdollConstraintsFromBhkConstraints(); // slot 007
    virtual void SetMotionType();                       // slot 008  signature unknown
    virtual void RemoveAttachmentsFromWorldImpl();      // slot 009  signature unknown
    virtual void ToggleSyncOnUpdate(bool disable);      // slot 00A
    virtual void EaseInConstraintsImpl(float dt);       // slot 00B  signature: slot_sigs.csv (sigunify)
    virtual void ToggleConstraints(bool disable);       // slot 00C
    virtual void UpdateRagdollConstraintStateImpl();    // slot 00D  signature unknown

    // flat union member was: const BSIRagdollDriver_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIRagdollDriver* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140bd9940
};

static_assert(sizeof(BSIRagdollDriver) == 0x8, "BSIRagdollDriver layout");

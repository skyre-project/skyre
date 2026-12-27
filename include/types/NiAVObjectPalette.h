// NiAVObjectPalette -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiAVObjectPalette.cpp;
// keep it in step with the class file.
// REAL BASES: NiObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiObject.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiAVObjectPalette;

struct NiAVObjectPalette_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiAVObjectPalette* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiAVObjectPalette* self);
    /* 002 */ void* (*GetRTTI)(NiAVObjectPalette* self);
    /* 003 */ NiNode* (*AsNode)(NiAVObjectPalette* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiAVObjectPalette* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiAVObjectPalette* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiAVObjectPalette* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiAVObjectPalette* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiAVObjectPalette* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiAVObjectPalette* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiAVObjectPalette* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiAVObjectPalette* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiAVObjectPalette* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiAVObjectPalette* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiAVObjectPalette* self);
    /* 00F */ void* (*AsNiTriShape)(NiAVObjectPalette* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiAVObjectPalette* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiAVObjectPalette* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiAVObjectPalette* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiAVObjectPalette* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiAVObjectPalette* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiAVObjectPalette* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiAVObjectPalette* self);
    /* 017 */ NiObject* (*CreateClone)(NiAVObjectPalette* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiAVObjectPalette* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiAVObjectPalette* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiAVObjectPalette* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiAVObjectPalette* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiAVObjectPalette* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiAVObjectPalette* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiAVObjectPalette* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiAVObjectPalette* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiAVObjectPalette* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiAVObjectPalette* self);
    /* 022 */ void* (*GetGroup)(NiAVObjectPalette* self);
    /* 023 */ void (*SetGroup)(NiAVObjectPalette* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiAVObjectPalette* self);
    /* 025 */ NiAVObject* (*GetAVObject)(NiAVObjectPalette* self, void* name);
    /* 026 */ void (*SetAVObject)(NiAVObjectPalette* self, void* name, NiAVObject* object);
    /* 027 */ void (*ResetAndFillFromScenegraph)(NiAVObjectPalette* self);
};
static_assert(sizeof(NiAVObjectPalette_vtbl) == 0x140, "NiAVObjectPalette vtable");

struct NiAVObjectPalette : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiAVObjectPalette();                // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f00b00
    virtual void LoadBinary(NiStream* stream) override; // slot 018  retail: sub_140f0a900
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140f0a910
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140f0a920
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140f0a940
    virtual SKD_METHOD bool IsEqual(NiObject* object /* src: GUESS (medium) */) override; // slot 01C  sub_140f0a950
    virtual NiAVObject* GetAVObject(void* name);        // slot 025
    virtual void SetAVObject(void* name, NiAVObject* object); // slot 026
    virtual void ResetAndFillFromScenegraph();          // slot 027

    // flat union member was: const NiAVObjectPalette_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiAVObjectPalette* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140f009d0
};

static_assert(sizeof(NiAVObjectPalette) == 0x10, "NiAVObjectPalette layout");
static_assert(offsetof(NiAVObjectPalette, _refCount) == 0x08, "NiAVObjectPalette layout");
static_assert(offsetof(NiAVObjectPalette, unk0C) == 0x0C, "NiAVObjectPalette layout");

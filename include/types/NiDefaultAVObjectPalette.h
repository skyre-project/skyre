// NiDefaultAVObjectPalette -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiDefaultAVObjectPalette/NiDefaultAVObjectPalette.cpp, src/netimmerse/NiMain/NiDefaultAVObjectPalette/NiDefaultAVObjectPalette_p2.cpp, src/netimmerse/NiMain/NiDefaultAVObjectPalette/NiDefaultAVObjectPalette_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiAVObjectPalette at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiAVObjectPalette=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiAVObjectPalette.h"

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
struct NiDefaultAVObjectPalette;

struct NiCloningProcess;  // classhdr: method type
struct NiDefaultAVObjectPalette_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiDefaultAVObjectPalette* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiDefaultAVObjectPalette* self);
    /* 002 */ void* (*GetRTTI)(NiDefaultAVObjectPalette* self);
    /* 003 */ NiNode* (*AsNode)(NiDefaultAVObjectPalette* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiDefaultAVObjectPalette* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiDefaultAVObjectPalette* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiDefaultAVObjectPalette* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiDefaultAVObjectPalette* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiDefaultAVObjectPalette* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiDefaultAVObjectPalette* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiDefaultAVObjectPalette* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiDefaultAVObjectPalette* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiDefaultAVObjectPalette* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiDefaultAVObjectPalette* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiDefaultAVObjectPalette* self);
    /* 00F */ void* (*AsNiTriShape)(NiDefaultAVObjectPalette* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiDefaultAVObjectPalette* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiDefaultAVObjectPalette* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiDefaultAVObjectPalette* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiDefaultAVObjectPalette* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiDefaultAVObjectPalette* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiDefaultAVObjectPalette* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiDefaultAVObjectPalette* self);
    /* 017 */ NiObject* (*CreateClone)(NiDefaultAVObjectPalette* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiDefaultAVObjectPalette* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiDefaultAVObjectPalette* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiDefaultAVObjectPalette* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiDefaultAVObjectPalette* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiDefaultAVObjectPalette* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiDefaultAVObjectPalette* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiDefaultAVObjectPalette* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiDefaultAVObjectPalette* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiDefaultAVObjectPalette* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiDefaultAVObjectPalette* self);
    /* 022 */ void* (*GetGroup)(NiDefaultAVObjectPalette* self);
    /* 023 */ void (*SetGroup)(NiDefaultAVObjectPalette* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiDefaultAVObjectPalette* self);
    /* 025 */ NiAVObject* (*GetAVObject)(NiDefaultAVObjectPalette* self, void* name);
    /* 026 */ void (*SetAVObject)(NiDefaultAVObjectPalette* self, void* name, NiAVObject* object);
    /* 027 */ void (*ResetAndFillFromScenegraph)(NiDefaultAVObjectPalette* self);
    /* 028 */ void (*SetScene)(NiDefaultAVObjectPalette* self, NiAVObject* scene);
    /* 029 */ NiAVObject* (*GetScene)(NiDefaultAVObjectPalette* self);
};
static_assert(sizeof(NiDefaultAVObjectPalette_vtbl) == 0x150, "NiDefaultAVObjectPalette vtable");

struct NiDefaultAVObjectPalette : public NiAVObjectPalette {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiDefaultAVObjectPalette();         // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f00b10
    virtual SKD_METHOD NiDefaultAVObjectPalette* CreateClone(void* cloning /* src: GUESS (low) */) override; // slot 017  sub_140eff690
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 018  sub_140eff820
    virtual void LinkObject(NiStream* stream) override; // slot 019  retail: sub_140eff980
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_140effce0
    virtual void SaveBinary(NiStream* stream) override; // slot 01B  retail: sub_140effcf0
    virtual bool IsEqual(NiObject* object /* src: GUESS (medium) */) override; // slot 01C  retail: sub_140effe40
    virtual void ProcessClone(long long b) override;    // slot 01D  retail: sub_140f000d0
    virtual SKD_METHOD NiAVObject* GetAVObject(void* key__p /* src: GUESS (high) */) override; // slot 025  sub_140f00a70
    virtual void SetAVObject(void* name, NiAVObject* object) override; // slot 026  retail: sub_140f01190
    virtual SKD_METHOD void ResetAndFillFromScenegraph() override; // slot 027  sub_140f002d0
    virtual void SetScene(NiAVObject* scene);           // slot 028
    virtual NiAVObject* GetScene();                     // slot 029

    // flat union member was: const NiDefaultAVObjectPalette_vtbl* vtbl;    // classhdr: vtable access

    clib::BSTScatterTable paletteMap;         // 10  BSTHashMap<BSFixedString, NiAVObject*>
    BSFadeNode* scene;                        // 40  (run time: BSFadeNode)  // src: FO4_PDB +0x40 (old: fadeNode)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SaveBinary(long long* stream__p /* src: GUESS (medium) */);           // sub_140effcf0
    SKD_METHOD char IsEqual_140effe40(NiObject* object); // sub_140effe40
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) bit 0 = free the object */);       // sub_140f00a10
    SKD_METHOD unsigned int SetAVObject(unsigned long long* name /* src: GUESS (medium) */, NiAVObject* object);           // sub_140f01190
    SKD_METHOD void LinkObject();                       // sub_140eff980
    SKD_METHOD long long ProcessClone(NiCloningProcess* hashMap /* src: GUESS (medium) */);           // sub_140f000d0
    SKD_METHOD char Insert(unsigned long long* key__p /* src: GUESS (high) */, unsigned long long* value /* src: GUESS (high) */); // sub_140f004d0
    SKD_METHOD void Resize();                           // sub_140f00b50
    static SKD_METHOD void* CreateObject();             // sub_140efff80
    static SKD_METHOD void* CreateObject_140f00380();   // sub_140f00380
    SKD_METHOD BSFadeNode* GetScene_140f00b20();        // sub_140f00b20
    SKD_METHOD void SetScene_140f011d0(unsigned long long b); // sub_140f011d0
};

static_assert(sizeof(NiDefaultAVObjectPalette) == 0x48, "NiDefaultAVObjectPalette layout");
static_assert(offsetof(NiDefaultAVObjectPalette, _refCount) == 0x08, "NiDefaultAVObjectPalette layout");
static_assert(offsetof(NiDefaultAVObjectPalette, unk0C) == 0x0C, "NiDefaultAVObjectPalette layout");
static_assert(offsetof(NiDefaultAVObjectPalette, paletteMap) == 0x10, "NiDefaultAVObjectPalette layout");
static_assert(offsetof(NiDefaultAVObjectPalette, scene) == 0x40, "NiDefaultAVObjectPalette layout");

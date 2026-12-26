// BSPSysSimpleColorModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSPSysSimpleColorModifier/BSPSysSimpleColorModifier.cpp, src/game/misc/BSPSysSimpleColorModifier/BSPSysSimpleColorModifier_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiPSysModifier at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiPSysModifier=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiPSysModifier.h"

struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiPSysData;
struct NiParticleSystem;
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
struct BSPSysSimpleColorModifier;

struct BSPSysSimpleColorModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSPSysSimpleColorModifier* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSPSysSimpleColorModifier* self);
    /* 002 */ void* (*GetRTTI)(BSPSysSimpleColorModifier* self);
    /* 003 */ NiNode* (*AsNode)(BSPSysSimpleColorModifier* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(BSPSysSimpleColorModifier* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(BSPSysSimpleColorModifier* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(BSPSysSimpleColorModifier* self);
    /* 007 */ BSGeometry* (*AsGeometry)(BSPSysSimpleColorModifier* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(BSPSysSimpleColorModifier* self);
    /* 009 */ BSTriShape* (*AsTriShape)(BSPSysSimpleColorModifier* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(BSPSysSimpleColorModifier* self);
    /* 00B */ void* (*AsSubIndexTriShape)(BSPSysSimpleColorModifier* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(BSPSysSimpleColorModifier* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(BSPSysSimpleColorModifier* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(BSPSysSimpleColorModifier* self);
    /* 00F */ void* (*AsNiTriShape)(BSPSysSimpleColorModifier* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(BSPSysSimpleColorModifier* self);
    /* 011 */ BSLines* (*AsLinesGeom)(BSPSysSimpleColorModifier* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(BSPSysSimpleColorModifier* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(BSPSysSimpleColorModifier* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(BSPSysSimpleColorModifier* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(BSPSysSimpleColorModifier* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(BSPSysSimpleColorModifier* self);
    /* 017 */ NiObject* (*CreateClone)(BSPSysSimpleColorModifier* self, void* cloning);
    /* 018 */ void (*LoadBinary)(BSPSysSimpleColorModifier* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(BSPSysSimpleColorModifier* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(BSPSysSimpleColorModifier* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(BSPSysSimpleColorModifier* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(BSPSysSimpleColorModifier* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(BSPSysSimpleColorModifier* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(BSPSysSimpleColorModifier* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(BSPSysSimpleColorModifier* self);
    /* 020 */ void* (*GetStreamableRTTI)(BSPSysSimpleColorModifier* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(BSPSysSimpleColorModifier* self);
    /* 022 */ void* (*GetGroup)(BSPSysSimpleColorModifier* self);
    /* 023 */ void (*SetGroup)(BSPSysSimpleColorModifier* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(BSPSysSimpleColorModifier* self);
    /* 025 */ bool (*Update)(BSPSysSimpleColorModifier* self, float time, NiPSysData* particleData, void* position, void* radii, void* rotation);
    /* 026 */ void (*Initialize)(BSPSysSimpleColorModifier* self, NiPSysData* particleData, uint16_t a3, void* a4);
    /* 027 */ void (*HandleReset)(BSPSysSimpleColorModifier* self);
    /* 028 */ void (*SetActive)(BSPSysSimpleColorModifier* self, bool active);
    /* 029 */ void (*SetSystemPointer)(BSPSysSimpleColorModifier* self, NiParticleSystem* target);
};
static_assert(sizeof(BSPSysSimpleColorModifier_vtbl) == 0x150, "BSPSysSimpleColorModifier vtable");

struct NiCloningProcess;  // classhdr: method type
struct BSPSysSimpleColorModifier : public NiPSysModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPSysSimpleColorModifier();        // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_14157dd10
    virtual SKD_METHOD NiObject* CreateClone(void* kCloning /* name src: FO4_PDB */) override; // slot 017  sub_14157cd10
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_14157ceb0
    virtual void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  retail: sub_14157d020
    virtual bool RegisterStreamables(NiStream* stream) override; // slot 01A  retail: sub_14157d030
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_14157d040
    virtual SKD_METHOD bool IsEqual(NiObject* pkObject /* name src: FO4_PDB */) override; // slot 01C  sub_14157d1b0
    virtual SKD_METHOD bool Update(float time /* src: GUESS (medium) */, NiPSysData* data__p, void* position, void* radii, void* rotation) override; // slot 025  sub_14157d420
    virtual void SetSystemPointer(NiParticleSystem* target) override; // slot 029  retail: sub_14157d6e0

    // flat union member was: const BSPSysSimpleColorModifier_vtbl* vtbl;   // classhdr: vtable access

    float color1R;                            // 30  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::kColor1.r (start of the first colour, compared, loaded and cloned as one NiColorA)
    float color1G;                            // 34  // src: GUESS (confidence: high) (Update reads it as the green of the first color, at 0x30) (old: color1R)
    float color1B;                            // 38  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::kColor1.b (third part of the first colour)
    float color1A;                            // 3C  // src: GUESS (confidence: high) (Fourth float of the first color; Update takes it as the alpha the fade-in starts from) (old: color1B)
    float color2R;                            // 40  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::kColor2.r (start of the second colour, loaded as one NiColorA)
    float color2G;                            // 44  // src: GUESS (confidence: high) (Update reads it as the green of the second color, at 0x40) (old: color2R)
    float color2B;                            // 48  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::kColor2.b (third part of the second colour)
    float color2A;                            // 4C  // src: GUESS (confidence: high) (Fourth float of the second color; Update takes it as the alpha between the two fades) (old: color2B)
    float color3R;                            // 50  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::kColor3.r (start of the third colour, loaded as one NiColorA)
    float color3G;                            // 54  // src: GUESS (confidence: high) (Update reads it as the green of the third color, at 0x50) (old: color3R)
    float color3B;                            // 58  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::kColor3.b (third part of the third colour)
    float color3A;                            // 5C  // src: GUESS (confidence: high) (Fourth float of the third color; Update takes it as the alpha the fade-out ends at) (old: color3B)
    float fadeInPct;                          // 60  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::fFadeInPct (first float in load, compare and clone in both games)
    float fadeOutPct;                         // 64  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::fFadeOutPct (second float in load, compare and clone in both games)
    float color1EndPct;                       // 68  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::fColor1EndPct (third float in load, compare and clone in both games)
    float color2StartPct;                     // 6C  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::fColor2StartPct (fourth float in load, compare and clone in both games)
    float color2EndPct;                       // 70  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::fColor2EndPct (fifth float in load, compare and clone in both games)
    float color3StartPct;                     // 74  // src: FO4_PDB (confidence: high) BSPSysSimpleColorModifier::fColor3StartPct (sixth float in load, compare and clone in both games)
    uint8_t setupSystem;                      // 78  std::uint8_t  // src: FO4_PDB +0x78
    unsigned char _pad_79[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPSysSimpleColorModifier* Construct_14157d340(const char* lookupName /* src: GUESS (medium) */, void* colorA__p, void* colorB__p, void* colorC__p, float value60 /* src: GUESS (low) */, float value64 /* src: GUESS (low) */, float value68 /* src: GUESS (low) */, float value6C /* src: GUESS (low) */, float value70 /* src: GUESS (low) */, float value74 /* src: GUESS (low) */); // sub_14157d340
    SKD_METHOD void UpdateTargetDataLink(NiParticleSystem* apTarget /* name src: FO4_PDB */); // sub_14157d6e0
    SKD_METHOD BSPSysSimpleColorModifier* Construct_14157d740(); // sub_14157d740
    SKD_METHOD void** DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_14157dcd0
    SKD_METHOD unsigned int CopyMembers_14157ce40(BSPSysSimpleColorModifier* dst /* src: GUESS (high) */, NiCloningProcess* cloning /* src: GUESS (medium) */); // sub_14157ce40
    static SKD_METHOD void* CreateObject();             // sub_14157d270
    SKD_METHOD void EnsureUniqueMaterials(unsigned long long dummy_visitor); // sub_14157d790
    static SKD_METHOD BSPSysSimpleColorModifier* Create(); // sub_14157db30
};

static_assert(sizeof(BSPSysSimpleColorModifier) == 0x80, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, _refCount) == 0x08, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, unk0C) == 0x0C, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, name) == 0x10, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, order) == 0x18, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, pad1C) == 0x1C, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, target) == 0x20, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, active) == 0x28, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, pad29) == 0x29, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color1R) == 0x30, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color1G) == 0x34, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color1B) == 0x38, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color1A) == 0x3C, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color2R) == 0x40, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color2G) == 0x44, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color2B) == 0x48, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color2A) == 0x4C, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color3R) == 0x50, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color3G) == 0x54, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color3B) == 0x58, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color3A) == 0x5C, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, fadeInPct) == 0x60, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, fadeOutPct) == 0x64, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color1EndPct) == 0x68, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color2StartPct) == 0x6C, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color2EndPct) == 0x70, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, color3StartPct) == 0x74, "BSPSysSimpleColorModifier layout");
static_assert(offsetof(BSPSysSimpleColorModifier, setupSystem) == 0x78, "BSPSysSimpleColorModifier layout");

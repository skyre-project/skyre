// NiTimeController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NiTimeController/NiTimeController.cpp, src/netimmerse/NiMain/NiTimeController/NiTimeController_p2.cpp;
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
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiObjectNET;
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
struct NiTimeController;

struct NiTimeController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTimeController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiTimeController* self);
    /* 002 */ void* (*GetRTTI)(NiTimeController* self);
    /* 003 */ NiNode* (*AsNode)(NiTimeController* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiTimeController* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiTimeController* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiTimeController* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiTimeController* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiTimeController* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiTimeController* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiTimeController* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiTimeController* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiTimeController* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiTimeController* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiTimeController* self);
    /* 00F */ void* (*AsNiTriShape)(NiTimeController* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiTimeController* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiTimeController* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiTimeController* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiTimeController* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiTimeController* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiTimeController* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiTimeController* self);
    /* 017 */ NiObject* (*CreateClone)(NiTimeController* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiTimeController* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiTimeController* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiTimeController* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiTimeController* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiTimeController* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiTimeController* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiTimeController* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiTimeController* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiTimeController* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiTimeController* self);
    /* 022 */ void* (*GetGroup)(NiTimeController* self);
    /* 023 */ void (*SetGroup)(NiTimeController* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiTimeController* self);
    /* 025 */ void (*Start)(NiTimeController* self, float time);
    /* 026 */ void (*Stop)(NiTimeController* self);
    /* 027 */ void (*Update)(NiTimeController* self, void* data);
    /* 028 */ void (*SetTarget)(NiTimeController* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiTimeController* self);
    /* 02A */ bool (*IsVertexController)(NiTimeController* self);
    /* 02B */ float (*ComputeScaledTime)(NiTimeController* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiTimeController* self);
    /* 02D */ bool (*IsStreamable)(NiTimeController* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiTimeController* self);
};
static_assert(sizeof(NiTimeController_vtbl) == 0x178, "NiTimeController vtable");

struct NiTimeController : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTimeController();                 // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140ef89c0
    virtual SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  sub_140ef7e30
    virtual SKD_METHOD void LinkObject(NiStream* kStream /* name src: FO4_PDB */) override; // slot 019  sub_140ef7f80
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140ef7ff0
    virtual SKD_METHOD void SaveBinary(NiStream* stream) override; // slot 01B  sub_140ef8040
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140ef81a0
    virtual SKD_METHOD void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  sub_140ef8900
    virtual void Start(float time);                     // slot 025
    virtual void Stop();                                // slot 026
    virtual void Update(void* data);                    // slot 027
    virtual SKD_METHOD void SetTarget(NiObjectNET* target /* src: GUESS (high) */); // slot 028  sub_140ef8370
    virtual bool IsTransformController();               // slot 029
    virtual bool IsVertexController();                  // slot 02A
    virtual SKD_METHOD float ComputeScaledTime(float time); // slot 02B  sub_140ef86d0
    virtual void OnPreDisplay();                        // slot 02C
    virtual bool IsStreamable();                        // slot 02D
    virtual bool TargetIsRequiredType();                // slot 02E

    // flat union member was: const NiTimeController_vtbl* vtbl;            // classhdr: vtable access

    uint16_t flags;                           // 10  REX::TEnumSet<Flag, std::uint16_t>
    uint16_t pad12;                           // 12  std::uint16_t
    float frequency;                          // 14
    float phase;                              // 18
    float loKeyTime;                          // 1C
    float hiKeyTime;                          // 20
    float startTime;                          // 24
    float lastTime;                           // 28
    float weightedLastTime;                   // 2C
    float scaledTime;                         // 30
    float unk34;                              // 34
    NiObjectNET* target;                      // 38
    NiTimeController* next;                   // 40  NiPointer<NiTimeController>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiTimeController* Construct();           // sub_140ef8230
    SKD_METHOD void dtor() noexcept;                    // sub_140ef82c0
    SKD_METHOD void StartAnimations();                  // sub_140ef84e0
    SKD_METHOD NiTimeController* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept;       // sub_140ef8940
    SKD_METHOD void ResetBuffers();                     // sub_1410054a0
    SKD_METHOD long long CopyMembers(NiTimeController* dst /* src: GUESS (medium) */, clib::BSTScatterTable* table /* src: GUESS (medium) */); // sub_140ef7cf0
    static SKD_METHOD long long StopAnimations(void* self__p); // sub_140ef85d0
};

static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController layout");
static_assert(offsetof(NiTimeController, _refCount) == 0x08, "NiTimeController layout");
static_assert(offsetof(NiTimeController, unk0C) == 0x0C, "NiTimeController layout");
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController layout");
static_assert(offsetof(NiTimeController, pad12) == 0x12, "NiTimeController layout");
static_assert(offsetof(NiTimeController, frequency) == 0x14, "NiTimeController layout");
static_assert(offsetof(NiTimeController, phase) == 0x18, "NiTimeController layout");
static_assert(offsetof(NiTimeController, loKeyTime) == 0x1C, "NiTimeController layout");
static_assert(offsetof(NiTimeController, hiKeyTime) == 0x20, "NiTimeController layout");
static_assert(offsetof(NiTimeController, startTime) == 0x24, "NiTimeController layout");
static_assert(offsetof(NiTimeController, lastTime) == 0x28, "NiTimeController layout");
static_assert(offsetof(NiTimeController, weightedLastTime) == 0x2C, "NiTimeController layout");
static_assert(offsetof(NiTimeController, scaledTime) == 0x30, "NiTimeController layout");
static_assert(offsetof(NiTimeController, unk34) == 0x34, "NiTimeController layout");
static_assert(offsetof(NiTimeController, target) == 0x38, "NiTimeController layout");
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController layout");

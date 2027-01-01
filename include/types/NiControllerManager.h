// NiControllerManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiControllerManager/NiControllerManager.cpp, src/netimmerse/NiAnimation/NiControllerManager/NiControllerManager_p2.cpp, src/netimmerse/NiAnimation/NiControllerManager/NiControllerManager_p3.cpp, src/shared/tesforms/TESObjectREFR/NiControllerManager.cpp;
// keep it in step with the class file.
// REAL BASES: NiTimeController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiTimeController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiTimeController.h"

struct BSAnimNoteListener;
struct BSDynamicTriShape;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTriShape;
struct NiAVObjectPalette;
struct NiControllerSequence;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiObjectNET;
struct NiParticles;
struct NiStream;
struct NiSwitchNode;
struct NiTimeController;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiControllerManager;

struct NiCloningProcess;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct NiControllerManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiControllerManager* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiControllerManager* self);
    /* 002 */ void* (*GetRTTI)(NiControllerManager* self);
    /* 003 */ NiNode* (*AsNode)(NiControllerManager* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiControllerManager* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiControllerManager* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiControllerManager* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiControllerManager* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiControllerManager* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiControllerManager* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiControllerManager* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiControllerManager* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiControllerManager* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiControllerManager* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiControllerManager* self);
    /* 00F */ void* (*AsNiTriShape)(NiControllerManager* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiControllerManager* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiControllerManager* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiControllerManager* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiControllerManager* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiControllerManager* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiControllerManager* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiControllerManager* self);
    /* 017 */ NiObject* (*CreateClone)(NiControllerManager* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiControllerManager* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiControllerManager* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiControllerManager* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiControllerManager* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiControllerManager* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiControllerManager* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiControllerManager* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiControllerManager* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiControllerManager* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiControllerManager* self);
    /* 022 */ void* (*GetGroup)(NiControllerManager* self);
    /* 023 */ void (*SetGroup)(NiControllerManager* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiControllerManager* self);
    /* 025 */ void (*Start)(NiControllerManager* self, float time);
    /* 026 */ void (*Stop)(NiControllerManager* self);
    /* 027 */ void (*Update)(NiControllerManager* self, void* data);
    /* 028 */ void (*SetTarget)(NiControllerManager* self, NiObjectNET* target);
    /* 029 */ bool (*IsTransformController)(NiControllerManager* self);
    /* 02A */ bool (*IsVertexController)(NiControllerManager* self);
    /* 02B */ float (*ComputeScaledTime)(NiControllerManager* self, float time);
    /* 02C */ void (*OnPreDisplay)(NiControllerManager* self);
    /* 02D */ bool (*IsStreamable)(NiControllerManager* self);
    /* 02E */ bool (*TargetIsRequiredType)(NiControllerManager* self);
    /* 02F */ void (*Start_2F)(NiControllerManager* self);
};
static_assert(sizeof(NiControllerManager_vtbl) == 0x180, "NiControllerManager vtable");

struct NiControllerManager : public NiTimeController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiControllerManager();              // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f53970
    virtual SKD_METHOD NiObject* CreateClone(void* cloning /* src: GUESS (low) */) override; // slot 017  sub_140f4f100
    virtual void LoadBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 018  retail: sub_140f4f360
    virtual SKD_METHOD void LinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 019  sub_140f4f420
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream) override; // slot 01A  sub_140f4f490
    virtual SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */) override; // slot 01B  sub_140f4f680
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f4f760
    virtual void ProcessClone(long long kCloning /* name src: FO4_PDB */) override; // slot 01D  retail: sub_140f523e0
    virtual SKD_METHOD void PostLinkObject(NiStream* stream) override; // slot 01E  sub_140f527f0
    virtual NiControllerManager* AsNiControllerManager() override; // slot 024  retail: sub_140f53980
    virtual void Start(float time) override;            // slot 025  retail: sub_140f53f30
    virtual void Stop() override;                       // slot 026  retail: sub_140f53f50
    virtual void Update(void* data) override;           // slot 027  retail: sub_140f4fe10
    virtual void SetTarget(NiObjectNET* target /* src: GUESS (high) */) override; // slot 028  retail: sub_140f53f20
    virtual SKD_METHOD bool TargetIsRequiredType() override; // slot 02E  sub_140f52b70
    virtual void Start_2F();                            // slot 02F

    // flat union member was: const NiControllerManager_vtbl* vtbl;         // classhdr: vtable access

    clib::NiTArray<NiControllerSequence*> sequenceArray; // 48  NiTObjectArray<NiPointer<NiControllerSequence>>
    clib::BV_NiControllerManager_activeSequences activeSequences; // 60  NiTPrimitiveSet<NiControllerSequence*> (view: our accesses)
    clib::BSTScatterTable stringMap;          // 70  BSTHashMap<BSFixedString, NiControllerSequence*>
    BSAnimNoteListener* listener;             // A0
    bool cumulative;                          // A8
    uint8_t padA9;                            // A9  std::uint8_t
    uint16_t padAA;                           // AA  std::uint16_t
    uint32_t padAC;                           // AC  std::uint32_t
    clib::BV_NiControllerManager_tempBlendSeqs tempBlendSeqs; // B0  NiTObjectSet<NiPointer<NiControllerSequence>> (view: our accesses)
    NiAVObjectPalette* objectPalette;         // C0  NiPointer<NiAVObjectPalette>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiControllerSequence* GetSequenceByName(void* key /* src: GUESS (medium) */);  // sub_1401da490
    SKD_METHOD long long SetAllGraphsFloatVar(float x /* src: GUESS (medium) */); // sub_1402f9ea0
    SKD_METHOD __int64 LoadBinary_140f4f360(NiStream* stream /* src: GUESS (high) */); // sub_140f4f360
    SKD_METHOD char Update(float* data /* src: GUESS (medium) */);           // sub_140f4fe10
    SKD_METHOD char AddSequence(NiControllerSequence* controllerSequence /* src: GUESS (medium) */, char** other /* src: GUESS (medium) */, bool storeTargets /* src: GUESS (medium) */); // sub_140f501f0
    SKD_METHOD long long ProcessClone(NiCloningProcess* cloning /* src: GUESS (medium) */);           // sub_140f523e0
    SKD_METHOD void* CreateTempBlendSequence(NiControllerSequence* seq /* src: GUESS (high) */, long long ctx /* src: GUESS (low) */);  // sub_140f52bc0
    SKD_METHOD NiControllerManager* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f53380
    SKD_METHOD NiControllerManager* Construct(NiObjectNET* target /* src: GUESS (medium) */, bool cumulative /* src: GUESS (high) */);           // sub_140f4fa80
    SKD_METHOD void Destruct();                         // sub_140f4fce0
    SKD_METHOD bool AddAllSequencesFromFile(char* ctx /* src: GUESS (low) */); // sub_140f50050
    __declspec(noinline) long long RemoveSequence(void* const* keySrc /* src: GUESS (medium) */, volatile long** refOut /* src: GUESS (medium) */);    // sub_140f50310
    SKD_METHOD void RemoveAllSequences();               // sub_140f507a0
    SKD_METHOD unsigned char DeactivateSequenceAndRemoveFromActive(NiControllerSequence* obj /* src: GUESS (low) */); // sub_140f50860
    SKD_METHOD char StopBlendFromSequence(void* const* nameA /* src: GUESS (medium) */, void* const* nameB /* src: GUESS (medium) */, float updateTime /* src: GUESS (low) */); // sub_140f50fd0
    SKD_METHOD char StopMorph(void* const* firstName /* src: GUESS (medium) */, void* const* secondName /* src: GUESS (medium) */, float time /* src: GUESS (medium) */);                      // sub_140f51390
    SKD_METHOD void ClearCumulativeAnimations();        // sub_140f51570
    SKD_METHOD char ActivateSequenceByName(void* const* keySrc /* src: GUESS (medium) */, void** outRef /* src: GUESS (low) */, float scale /* src: GUESS (low) */, int mode /* src: GUESS (low) */, void* const* secondaryKeySrc /* src: GUESS (medium) */); // sub_140f51900
    SKD_METHOD char ActivateSequence(void** key /* src: GUESS (medium) */, float time /* src: GUESS (low) */, float weight /* src: GUESS (low) */, int flags /* src: GUESS (low) */, clib::BSFixedString* extraKey /* src: GUESS (medium) */); // sub_140f51a60
    SKD_METHOD char BlendFromPose(NiControllerSequence* sequence /* src: GUESS (medium) */, float easeInTime /* src: GUESS (low) */, float easeOutTime /* src: GUESS (low) */, int priority /* src: GUESS (low) */, long long blendArg /* src: GUESS (low) */);              // sub_140f51c50
    SKD_METHOD char HasSequence(void* const* nameKey /* src: GUESS (medium) */); // sub_140f51ce0
    SKD_METHOD bool TransitionSequences(void* const* keyA /* src: GUESS (medium) */, void* const* keyB /* src: GUESS (medium) */, float timeA /* src: GUESS (low) */, char blendFlag /* src: GUESS (low) */, float weight /* src: GUESS (low) */); // sub_140f51d80
    SKD_METHOD char StopSum(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */, float time /* src: GUESS (medium) */);            // sub_140f52390
    static __declspec(noinline) NiControllerManager* CreateObject(); // sub_140f4f9e0
    SKD_METHOD void RemoveSequence_140f50460(const void* wanted, void* result__p); // sub_140f50460
    SKD_METHOD char CrossFade(void* manager__p, NiControllerSequence* sequence /* src: GUESS (medium) */, float time /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, float weight /* src: GUESS (low) */, NiControllerSequence* animData /* src: GUESS (low) */); // sub_140f50b00
    SKD_METHOD bool StopBlendFromSequence_140f51160(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */, float time /* src: GUESS (medium) */); // sub_140f51160
    SKD_METHOD char Morph(void* const* nameA /* src: GUESS (low) */, void* const* nameB /* src: GUESS (low) */, float blendTime /* src: GUESS (low) */, int priority /* src: GUESS (low) */, float easeInTime /* src: GUESS (low) */, float easeOutTime /* src: GUESS (low) */); // sub_140f511b0
    SKD_METHOD char StopMorph_140f51520(void* ctrlA /* src: GUESS (medium) */, void* ctrlB /* src: GUESS (medium) */, float time /* src: GUESS (medium) */); // sub_140f51520
    SKD_METHOD char GetAccumulatedTransform(void* data__p); // sub_140f516f0
    SKD_METHOD __int64 BlendFromPose_140f51bd0(NiControllerSequence* node /* src: GUESS (low) */, long long* valuePtr /* src: GUESS (low) */, float scale /* src: GUESS (low) */, int flagsInt /* src: GUESS (low) */, unsigned __int64 extra /* src: GUESS (low) */); // sub_140f51bd0
    SKD_METHOD char SetSumWeight(void* const* key1 /* src: GUESS (medium) */, void* const* key2 /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */); // sub_140f52020
    SKD_METHOD NiControllerSequence* FindControllerSequence(void* apInterpolator /* name src: FO4_PDB */, bool abActiveOnly /* name src: FO4_PDB */); // sub_140f52850
    SKD_METHOD char StopTransSourceSequence(float step /* src: GUESS (medium) (time delta passed to child) */); // sub_140f52940
    SKD_METHOD bool Sum(NiControllerSequence* self /* src: GUESS (medium) first Activate-style target */, NiControllerSequence* other /* src: GUESS (medium) second target passed as e */, float time /* src: GUESS (medium) first pass parameter c */, char flag /* src: GUESS (medium) passed as a to both calls */, float duration /* src: GUESS (low) passed as d */); // sub_140f51f70
    SKD_METHOD NiControllerManager* Construct_140f52a70(); // sub_140f52a70
    SKD_METHOD void CopyMembers_140f4f270(NiControllerManager* dst /* src: GUESS (high) */, NiCloningProcess* cloning /* src: GUESS (low) */); // sub_140f4f270
    SKD_METHOD void* AddSequenceFromFile(void* handle /* src: GUESS (medium) */, unsigned handleId /* src: GUESS (low) */, void** ctx /* src: GUESS (low) */); // sub_140f4feb0
    SKD_METHOD char** AddSequenceFromFile_140f4ff80(NiStream* owner /* src: GUESS (low) */, unsigned handle /* src: GUESS (low) */, void** request /* src: GUESS (low) */); // sub_140f4ff80
    SKD_METHOD void RemoveSequence_140f50400(void* request__p); // sub_140f50400
    SKD_METHOD void UpdateCumulativeInterpolator(void* record__p); // sub_140f517e0
};

static_assert(sizeof(NiControllerManager) == 0xC8, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, _refCount) == 0x08, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, unk0C) == 0x0C, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, flags) == 0x10, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, pad12) == 0x12, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, frequency) == 0x14, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, phase) == 0x18, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, loKeyTime) == 0x1C, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, hiKeyTime) == 0x20, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, startTime) == 0x24, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, lastTime) == 0x28, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, weightedLastTime) == 0x2C, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, scaledTime) == 0x30, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, unk34) == 0x34, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, target) == 0x38, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, next) == 0x40, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, activeSequences) == 0x60, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, stringMap) == 0x70, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, listener) == 0xA0, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, cumulative) == 0xA8, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, padA9) == 0xA9, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, padAA) == 0xAA, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, padAC) == 0xAC, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, tempBlendSeqs) == 0xB0, "NiControllerManager layout");
static_assert(offsetof(NiControllerManager, objectPalette) == 0xC0, "NiControllerManager layout");

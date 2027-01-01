// NiControllerSequence -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiAnimation/NiControllerSequence/NiControllerSequence.cpp, src/netimmerse/NiAnimation/NiControllerSequence/NiControllerSequence_p2.cpp, src/netimmerse/NiAnimation/NiControllerSequence/NiControllerSequence_p3.cpp, src/netimmerse/NiAnimation/NiControllerSequence/NiControllerSequence_p5.cpp;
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
struct NiStringPalette;
struct NiSwitchNode;
struct NiTextKeyExtraData;
struct NiTriBasedGeom;
struct NiTriStrips;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct NiControllerSequence;

struct NiCloningProcess;  // classhdr: method type
struct NiDefaultAVObjectPalette;  // classhdr: method type
struct NiControllerSequence_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiControllerSequence* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(NiControllerSequence* self);
    /* 002 */ void* (*GetRTTI)(NiControllerSequence* self);
    /* 003 */ NiNode* (*AsNode)(NiControllerSequence* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(NiControllerSequence* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(NiControllerSequence* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(NiControllerSequence* self);
    /* 007 */ BSGeometry* (*AsGeometry)(NiControllerSequence* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(NiControllerSequence* self);
    /* 009 */ BSTriShape* (*AsTriShape)(NiControllerSequence* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(NiControllerSequence* self);
    /* 00B */ void* (*AsSubIndexTriShape)(NiControllerSequence* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(NiControllerSequence* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(NiControllerSequence* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(NiControllerSequence* self);
    /* 00F */ void* (*AsNiTriShape)(NiControllerSequence* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(NiControllerSequence* self);
    /* 011 */ BSLines* (*AsLinesGeom)(NiControllerSequence* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(NiControllerSequence* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(NiControllerSequence* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(NiControllerSequence* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(NiControllerSequence* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(NiControllerSequence* self);
    /* 017 */ NiObject* (*CreateClone)(NiControllerSequence* self, void* cloning);
    /* 018 */ void (*LoadBinary)(NiControllerSequence* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(NiControllerSequence* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(NiControllerSequence* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(NiControllerSequence* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(NiControllerSequence* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(NiControllerSequence* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(NiControllerSequence* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(NiControllerSequence* self);
    /* 020 */ void* (*GetStreamableRTTI)(NiControllerSequence* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(NiControllerSequence* self);
    /* 022 */ void* (*GetGroup)(NiControllerSequence* self);
    /* 023 */ void (*SetGroup)(NiControllerSequence* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(NiControllerSequence* self);
    /* 025 */ bool (*Deactivate)(NiControllerSequence* self, float easeOutTime, bool transition);
};
static_assert(sizeof(NiControllerSequence_vtbl) == 0x130, "NiControllerSequence vtable");

struct NiTimeController;  // classhdr: method type
struct NiObjectNET;  // classhdr: method type
struct NiControllerSequence : public NiObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiControllerSequence();             // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_140f5b690
    virtual SKD_METHOD NiObject* CreateClone(void* cloning__p /* src: GUESS (medium) */) override; // slot 017  sub_140f53f60
    virtual SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */) override; // slot 018  sub_140f544d0
    virtual SKD_METHOD void LinkObject(NiStream* stream) override; // slot 019  sub_140f549f0
    virtual SKD_METHOD bool RegisterStreamables(NiStream* stream /* src: GUESS (high) */) override; // slot 01A  sub_140f54af0
    virtual SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */) override; // slot 01B  sub_140f54c50
    virtual SKD_METHOD bool IsEqual(NiObject* object) override; // slot 01C  sub_140f54f40
    virtual SKD_METHOD void ProcessClone(long long cloneMap__p) override; // slot 01D  sub_140f58b80
    virtual SKD_METHOD void PostLinkObject(NiStream* stream /* src: GUESS (medium) */) override; // slot 01E  sub_140f58fb0
    virtual SKD_METHOD char Deactivate(float easeOutTime /* src: GUESS (high) */, unsigned char transition /* src: GUESS (high) */); // slot 025  sub_140f57ed0

    // flat union member was: const NiControllerSequence_vtbl* vtbl;        // classhdr: vtable access

    clib::BSFixedString name;                 // 10  BSFixedString
    uint32_t arraySize;                       // 18  std::uint32_t
    uint32_t arrayGrowBy;                     // 1C  std::uint32_t
    clib::BV_NiControllerSequence_interpArray interpArray; // 20  SimpleArray<InterpArrayItem> (view: our accesses)
    clib::BV_NiControllerSequence_idTagArray idTagArray; // 28  SimpleArray<IDTag> (view: our accesses)
    float seqWeight;                          // 30  // src: FO4_PDB +0x30 (old: pad34)
    unsigned char _pad_34[0x4];
    NiTextKeyExtraData* textKeys;             // 38  NiPointer<NiTextKeyExtraData>
    uint32_t cycleType;                       // 40  REX::TEnumSet<NiTimeController::CycleType, std::uint32_t>
    float frequency;                          // 44
    float beginKeyTime;                       // 48
    float endKeyTime;                         // 4C
    float lastTime;                           // 50
    float weightedLastTime;                   // 54
    float lastScaledTime;                     // 58
    uint32_t pad5C;                           // 5C  std::uint32_t
    NiControllerManager* owner;               // 60
    uint32_t state;                           // 68  REX::TEnumSet<AnimState, std::uint32_t>
    float offset;                             // 6C
    float startTime;                          // 70
    float endTime;                            // 74
    float destFrame;                          // 78
    uint32_t pad7C;                           // 7C  std::uint32_t
    NiControllerSequence* partnerSequence;    // 80
    clib::BSFixedString accumRootName;        // 88  BSFixedString
    NiAVObject* accumRoot;                    // 90
    NiStringPalette* deprecatedStringPalette; // 98  NiPointer<NiStringPalette>
    int16_t curAnimNIdx;                      // A0  std::int16_t
    uint16_t unkA2;                           // A2  std::uint16_t
    uint32_t unkA4;                           // A4  std::uint32_t
    clib::BV_NiControllerSequence_animNotes animNotes; // A8  SimpleArray<NiPointer<BSAnimNote>> (view: our accesses)
    uint16_t numNotes;                        // B0  std::uint16_t
    bool removableObjects;                    // B2
    uint8_t unkB3;                            // B3  std::uint8_t
    uint32_t unkB4;                           // B4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void CopyMembers(NiControllerSequence* dest /* src: GUESS (high) */, NiCloningProcess* cloning /* src: GUESS (high) */); // sub_140f54030
    SKD_METHOD char Activate(char defaultFlag /* src: GUESS (medium) */, char resetOffset /* src: GUESS (medium) */, float c /* src: GUESS (low) */, float duration /* src: GUESS (medium) */, NiControllerSequence* e /* src: GUESS (medium) */, char g /* src: GUESS (low) */); // sub_140f57d50
    SKD_METHOD NiControllerSequence* Construct_140f593e0(); // sub_140f593e0
    SKD_METHOD unsigned char ResolveTransformInterpolators(NiNode* target /* src: GUESS (medium) */, NiDefaultAVObjectPalette* palette /* src: GUESS (medium) */); // sub_140f5a540
    SKD_METHOD NiControllerSequence* DeletingDtor(int flags /* src: GUESS (low) */);       // sub_140f5b4e0
    SKD_METHOD NiControllerSequence* Construct_140f55200(void* src /* src: GUESS (medium) */, int initSize /* src: GUESS (medium) */, int initGrowBy /* src: GUESS (medium) */); // sub_140f55200
    SKD_METHOD void Update(float t /* src: GUESS (medium) */, char commit /* src: GUESS (medium) */); // sub_140f573e0
    SKD_METHOD void** ReleaseResources();               // sub_140f55450
    SKD_METHOD void ResetInterpEntry(unsigned int index /* src: GUESS (medium) */); // sub_140f55f10
    SKD_METHOD __int64 DetachInterpArrayItem(unsigned int index /* src: GUESS (medium) */, volatile long** dest /* src: GUESS (medium) */); // sub_140f56030
    SKD_METHOD float GetNextTextKeyTime(char** keyFilter /* src: GUESS (low) */, float inTime /* src: GUESS (medium) */); // sub_140f56960
    SKD_METHOD float GetTimeAt(char* predicate /* src: GUESS (medium) */, float elapsed /* src: GUESS (low) */);                   // sub_140f56b10
    SKD_METHOD float GetTextKeyTime(char* key /* src: GUESS (low) */); // sub_140f56c40
    SKD_METHOD float FindTextKeyTime(char* predicate /* src: GUESS (medium) */); // sub_140f56d70
    SKD_METHOD void GetObjectNameAt(unsigned int index /* src: GUESS (medium) */, char* outBuf /* src: GUESS (medium) */); // sub_140f56e50
    SKD_METHOD unsigned int AddInterpolator(char* refObj /* src: GUESS (medium) */, long long* src /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */); // sub_140f572c0
    SKD_METHOD bool StoreTargets(NiNode* rootNode /* src: GUESS (low) */); // sub_140f577c0
    SKD_METHOD void ClearTargets(void* unusedArg /* src: GUESS (low) */);     // sub_140f57cb0
    SKD_METHOD bool StartBlend(NiControllerSequence* target /* src: GUESS (low) */, float duration /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, unsigned char defaultIdx /* src: GUESS (low) */, float initialOffset /* src: GUESS (low) */, float easeIn /* src: GUESS (low) */, NiControllerSequence* extra /* src: GUESS (low) */);            // sub_140f57fc0
    SKD_METHOD void PopulatePoseSequence(NiControllerSequence* dst /* src: GUESS (medium) */, void* unkArg3 /* src: GUESS (low) */, void* unkArg4 /* src: GUESS (low) */, char clearFirst /* src: GUESS (medium) */); // sub_140f58510
    SKD_METHOD float FindCorrespondingMorphFrame(NiControllerSequence* source /* src: GUESS (medium) */, float timeIn /* src: GUESS (medium) */); // sub_140f587f0
    SKD_METHOD float ComputeScaledTime(float t /* src: GUESS (medium) */, char commit /* src: GUESS (medium) */); // sub_140f58a80
    SKD_METHOD void Destruct_140f59170(NiControllerSequence* self /* src: GUESS (high) */, void* extra /* src: GUESS (low) */); // sub_140f59170
    SKD_METHOD void SetPriority(unsigned int slotIndex /* src: GUESS (high) */, char* altRoot /* src: GUESS (medium) */);         // sub_140f59250
    SKD_METHOD void AttachInterpolators(unsigned char defaultPriority /* src: GUESS (medium) */, void* updateData /* src: GUESS (low) */); // sub_140f59b40
    SKD_METHOD bool VerifyMatchingMorphKeys(NiControllerSequence* other /* src: GUESS (medium) */);   // sub_140f5a060
    SKD_METHOD void SetState(int newState /* src: GUESS (medium) */); // sub_140f5b6e0
    SKD_METHOD char FindIDTagIndex(const char* name /* src: GUESS (high) */, uint32_t* outIndex /* src: GUESS (medium) */); // sub_140220ad0
    static __declspec(noinline) NiControllerSequence* CreateObject(); // sub_140f55160
    static SKD_METHOD void CreateSequenceFromFile(const char* path /* src: GUESS (high) */, unsigned int mode /* src: GUESS (low) */, volatile long** out /* src: GUESS (medium) */); // sub_140f55640
    static SKD_METHOD __int64 CreateSequenceFromFile_140f55750(NiStream* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */, volatile long** smartPtr /* src: GUESS (medium) */); // sub_140f55750
    static SKD_METHOD unsigned char CreateAllSequencesFromFile(const char* path /* src: GUESS (high) */, long long extra /* src: GUESS (low) */); // sub_140f55880
    static SKD_METHOD void ConvertOldSequence(void* src__p, void* outRef__p); // sub_140f55b20
    SKD_METHOD void SetPhase(float value /* src: GUESS (low) */, bool updateEntries /* src: GUESS (medium) */); // sub_140f55d90
    SKD_METHOD unsigned int AddInterpolator_140f55e10(void* extra__p, void* slotSrc0__p, void* slotSrc1__p, void* slotSrc2__p, void* slotSrc3__p, void* slotSrc4__p); // sub_140f55e10
    SKD_METHOD void CompactArray();                     // sub_140f56160
    SKD_METHOD float GetKeyTimeAtDivFreq(char* kTextKey /* name src: FO4_PDB */); // sub_140f56e10
    SKD_METHOD char AddNameControllerPair(void* pcObjectName /* name src: FO4_PDB */, NiTimeController* node /* src: FO4_PDB */ /* src: GUESS (low) */); // sub_140f56f10
    SKD_METHOD char StartMorph(void* seq__p, float endTime /* src: GUESS (low) */, unsigned char defaultMode /* src: GUESS (low) */, float easeIn /* src: GUESS (low) */, float frameOffset /* src: GUESS (low) */); // sub_140f58370
    SKD_METHOD bool CanSyncTo(NiControllerSequence* pkTargetSequence /* name src: FO4_PDB */); // sub_140f58790
    SKD_METHOD long long ChangeBlendInterpolator(NiObjectNET* root /* src: GUESS (low) */); // sub_140f59050
    SKD_METHOD void DetachInterpolators();              // sub_140f59be0
    SKD_METHOD bool ConvertOldNameControllerPair(const char* text /* src: GUESS (medium) */, void* source__p); // sub_140f59c40
    SKD_METHOD bool VerifyDependencies(NiControllerSequence* otherSequence /* src: GUESS (high) */); // sub_140f5a030
    SKD_METHOD void SetArraySize(unsigned int newCount /* src: GUESS (high) */); // sub_140f56640
    SKD_METHOD void SortByBlendInterpolator();          // sub_140f594b0
    __declspec(noinline) char ReallocateArrays();                 // sub_140f5a200
    static __declspec(noinline) long long Create();               // sub_140f52d70
    static __declspec(noinline) NiControllerSequence* AllocateAndConstruct(); // sub_140f5add0
    SKD_METHOD char TransitionTo(NiControllerSequence* seq /* src: GUESS (medium) */, float easeOutTime /* src: GUESS (medium) */, float destTime /* src: GUESS (low) */, int priority /* src: GUESS (low) */, float startOffset /* src: GUESS (low) */, float c /* src: GUESS (low) */, NiControllerSequence* e /* src: GUESS (low) */); // sub_140f581b0
};

static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, _refCount) == 0x08, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, unk0C) == 0x0C, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, name) == 0x10, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, arraySize) == 0x18, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, arrayGrowBy) == 0x1C, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, idTagArray) == 0x28, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, seqWeight) == 0x30, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, textKeys) == 0x38, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, cycleType) == 0x40, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, frequency) == 0x44, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, beginKeyTime) == 0x48, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, endKeyTime) == 0x4C, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, lastTime) == 0x50, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, weightedLastTime) == 0x54, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, lastScaledTime) == 0x58, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, pad5C) == 0x5C, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, offset) == 0x6C, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, startTime) == 0x70, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, endTime) == 0x74, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, destFrame) == 0x78, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, pad7C) == 0x7C, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, partnerSequence) == 0x80, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, accumRootName) == 0x88, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, accumRoot) == 0x90, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, deprecatedStringPalette) == 0x98, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, curAnimNIdx) == 0xA0, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, unkA2) == 0xA2, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, unkA4) == 0xA4, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, animNotes) == 0xA8, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, numNotes) == 0xB0, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, removableObjects) == 0xB2, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, unkB3) == 0xB3, "NiControllerSequence layout");
static_assert(offsetof(NiControllerSequence, unkB4) == 0xB4, "NiControllerSequence layout");

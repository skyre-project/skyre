// ShaderReferenceEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ShaderReferenceEffect/ShaderReferenceEffect.cpp, src/game/magic/ShaderReferenceEffect/ShaderReferenceEffect_p2.cpp;
// keep it in step with the class file.
// REAL BASES: ReferenceEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ReferenceEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ReferenceEffect.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct BSDynamicTriShape;
struct BSEffectShaderData;
struct BSFadeNode;
struct BSGeometry;
struct BSLines;
struct BSMultiBoundNode;
struct BSSegmentedTriShape;
struct BSTempEffect;
struct BSTriShape;
struct NiAVObject;
struct NiControllerManager;
struct NiGeometry;
struct NiNode;
struct NiObject;
struct NiParticles;
struct NiSourceTexture;
struct NiStream;
struct NiSwitchNode;
struct NiTriBasedGeom;
struct NiTriStrips;
struct ReferenceEffectController;
struct TESBoundObject;
struct TESEffectShader;
struct TESObjectCELL;
struct bhkAttachmentCollisionObject;
struct bhkBlendCollisionObject;
struct bhkLimitedHingeConstraint;
struct bhkNiCollisionObject;
struct bhkRigidBody;
struct ShaderReferenceEffect;

struct BSParticleShaderObjectEmitter;  // classhdr: method type
struct BSShaderProperty;  // classhdr: method type
struct TESTexture;  // classhdr: method type
struct ShaderReferenceEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ShaderReferenceEffect* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(ShaderReferenceEffect* self);
    /* 002 */ void* (*GetRTTI)(ShaderReferenceEffect* self);
    /* 003 */ NiNode* (*AsNode)(ShaderReferenceEffect* self);
    /* 004 */ NiSwitchNode* (*AsSwitchNode)(ShaderReferenceEffect* self);
    /* 005 */ BSFadeNode* (*AsFadeNode)(ShaderReferenceEffect* self);
    /* 006 */ BSMultiBoundNode* (*AsMultiBoundNode)(ShaderReferenceEffect* self);
    /* 007 */ BSGeometry* (*AsGeometry)(ShaderReferenceEffect* self);
    /* 008 */ NiTriStrips* (*AsTriStrips)(ShaderReferenceEffect* self);
    /* 009 */ BSTriShape* (*AsTriShape)(ShaderReferenceEffect* self);
    /* 00A */ BSSegmentedTriShape* (*AsSegmentedTriShape)(ShaderReferenceEffect* self);
    /* 00B */ void* (*AsSubIndexTriShape)(ShaderReferenceEffect* self);
    /* 00C */ BSDynamicTriShape* (*AsDynamicTriShape)(ShaderReferenceEffect* self);
    /* 00D */ NiGeometry* (*AsNiGeometry)(ShaderReferenceEffect* self);
    /* 00E */ NiTriBasedGeom* (*AsNiTriBasedGeom)(ShaderReferenceEffect* self);
    /* 00F */ void* (*AsNiTriShape)(ShaderReferenceEffect* self);
    /* 010 */ NiParticles* (*AsParticlesGeom)(ShaderReferenceEffect* self);
    /* 011 */ BSLines* (*AsLinesGeom)(ShaderReferenceEffect* self);
    /* 012 */ bhkNiCollisionObject* (*AsBhkNiCollisionObject)(ShaderReferenceEffect* self);
    /* 013 */ bhkBlendCollisionObject* (*AsBhkBlendCollisionObject)(ShaderReferenceEffect* self);
    /* 014 */ bhkAttachmentCollisionObject* (*AsBhkAttachmentCollisionObject)(ShaderReferenceEffect* self);
    /* 015 */ bhkRigidBody* (*AsBhkRigidBody)(ShaderReferenceEffect* self);
    /* 016 */ bhkLimitedHingeConstraint* (*AsBhkLimitedHingeConstraint)(ShaderReferenceEffect* self);
    /* 017 */ NiObject* (*CreateClone)(ShaderReferenceEffect* self, void* cloning);
    /* 018 */ void (*LoadBinary)(ShaderReferenceEffect* self, NiStream* stream);
    /* 019 */ void (*LinkObject)(ShaderReferenceEffect* self, NiStream* stream);
    /* 01A */ bool (*RegisterStreamables)(ShaderReferenceEffect* self, NiStream* stream);
    /* 01B */ void (*SaveBinary)(ShaderReferenceEffect* self, NiStream* stream);
    /* 01C */ bool (*IsEqual)(ShaderReferenceEffect* self, NiObject* object);
    /* 01D */ void (*ProcessClone)(ShaderReferenceEffect* self, void* cloning);
    /* 01E */ void (*PostLinkObject)(ShaderReferenceEffect* self, NiStream* stream);
    /* 01F */ bool (*StreamCanSkip)(ShaderReferenceEffect* self);
    /* 020 */ void* (*GetStreamableRTTI)(ShaderReferenceEffect* self);
    /* 021 */ uint32_t (*GetBlockAllocationSize)(ShaderReferenceEffect* self);
    /* 022 */ void* (*GetGroup)(ShaderReferenceEffect* self);
    /* 023 */ void (*SetGroup)(ShaderReferenceEffect* self, void* group);
    /* 024 */ NiControllerManager* (*AsNiControllerManager)(ShaderReferenceEffect* self);
    /* 025 */ void (*Initialize)(ShaderReferenceEffect* self);
    /* 026 */ void (*Attach)(ShaderReferenceEffect* self);
    /* 027 */ void (*Detach)(ShaderReferenceEffect* self);
    /* 028 */ bool (*Update)(ShaderReferenceEffect* self, float arg1);
    /* 029 */ NiAVObject* (*Get3D)(ShaderReferenceEffect* self);
    /* 02A */ bool (*GetManagerHandlesSaveLoad)(ShaderReferenceEffect* self);
    /* 02B */ bool (*GetClearWhenCellIsUnloaded)(ShaderReferenceEffect* self);
    /* 02C */ void* GetType;
    /* 02D */ void (*SaveGame)(ShaderReferenceEffect* self, BGSSaveGameBuffer* buf);
    /* 02E */ void (*LoadGame)(ShaderReferenceEffect* self, BGSLoadGameBuffer* buf);
    /* 02F */ void (*FinishLoadGame)(ShaderReferenceEffect* self, BGSLoadGameBuffer* buf);
    /* 030 */ bool (*IsInterfaceEffect)(ShaderReferenceEffect* self);
    /* 031 */ void (*SetInterfaceEffect)(ShaderReferenceEffect* self, bool set);
    /* 032 */ bool (*GetStackable)(ShaderReferenceEffect* self);
    /* 033 */ bool (*GetStackableMatch)(ShaderReferenceEffect* self, BSTempEffect* effect);
    /* 034 */ void (*Push)(ShaderReferenceEffect* self);
    /* 035 */ void (*Pop)(ShaderReferenceEffect* self);
    /* 036 */ void (*Init)(ShaderReferenceEffect* self);
    /* 037 */ void (*Suspend)(ShaderReferenceEffect* self);
    /* 038 */ void (*Resume)(ShaderReferenceEffect* self);
    /* 039 */ void (*ClearTarget)(ShaderReferenceEffect* self);
    /* 03A */ void (*UpdateParentCell)(ShaderReferenceEffect* self, NiAVObject* object);
    /* 03B */ void (*UpdatePosition)(ShaderReferenceEffect* self);
    /* 03C */ NiAVObject* (*GetAttachRoot)(ShaderReferenceEffect* self);
    /* 03D */ bool (*GetAttached)(ShaderReferenceEffect* self);
    /* 03E */ void (*DetachImpl)(ShaderReferenceEffect* self);
};
static_assert(sizeof(ShaderReferenceEffect_vtbl) == 0x1F8, "ShaderReferenceEffect vtable");

struct ShaderReferenceEffect : public ReferenceEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ShaderReferenceEffect();            // slot 000
    virtual void* GetRTTI() override;                   // slot 002  retail: sub_1405e2300
    virtual bool Update(float arg1) override;           // slot 028  retail: sub_1405de900
    virtual SKD_METHOD NiAVObject* Get3D() override;    // slot 029  sub_1405dfab0
    virtual void GetType() override;                    // slot 02C  retail: sub_1405e2310
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 02D  sub_1405dfb20
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 02E  sub_1405dfc20
    virtual void FinishLoadGame(BGSLoadGameBuffer* buf) override; // slot 02F  retail: sub_1405dfd70
    virtual SKD_METHOD bool IsInterfaceEffect() override; // slot 030  sub_1405e2320
    virtual void SetInterfaceEffect(bool set) override; // slot 031  retail: sub_1405e2440
    virtual bool GetStackable() override;               // slot 032  retail: sub_1405dfed0
    virtual SKD_METHOD bool GetStackableMatch(BSTempEffect* effect /* src: GUESS (high) */) override; // slot 033  sub_1405dfee0
    virtual void Push() override;                       // slot 034  retail: sub_1405dfdb0
    virtual void Pop() override;                        // slot 035  retail: sub_1405dfdd0
    virtual void Init() override;                       // slot 036  retail: sub_1405de6b0
    virtual void Suspend() override;                    // slot 037  retail: sub_1405df6c0
    virtual SKD_METHOD void Resume() override;          // slot 038  sub_1405df7a0
    virtual SKD_METHOD void ClearTarget() override;     // slot 039  sub_1405df880
    virtual SKD_METHOD void UpdatePosition() override;  // slot 03B  sub_1405def30
    virtual SKD_METHOD long long GetAttachRoot() override; // slot 03C  sub_1405dfac0
    virtual void DetachImpl() override;                 // slot 03E  retail: sub_1405e0000

    // flat union member was: const ShaderReferenceEffect_vtbl* vtbl;       // classhdr: vtable access

    clib::BSTArray<void> textureRequests;     // 48  BSTArray<TextureRequest>
    clib::BSTArray<NiAVObject*> addonObjects; // 60  BSTArray<NiPointer<NiAVObject>>
    clib::BSTArray<clib::ModelDBHandle> modelHandles; // 78  BSTArray<ModelDBHandle>
    clib::BSTArray<void> particleShaders;     // 90  BSTArray<ParticleShader>
    clib::BSTArray<void*> unk0A8;             // A8  BSTArray<void*>
    clib::BSSoundHandle soundHandle;          // C0  BSSoundHandle
    uint32_t pad0CC;                          // CC  std::uint32_t
    NiSourceTexture* particleShaderTexture;   // D0  NiPointer<NiSourceTexture>
    NiSourceTexture* particlePaletteTexture;  // D8  NiPointer<NiSourceTexture>
    NiSourceTexture* fillTexture;             // E0  NiPointer<NiSourceTexture>
    NiSourceTexture* holesTexture;            // E8  NiPointer<NiSourceTexture>
    NiSourceTexture* paletteTexture;          // F0  NiPointer<NiSourceTexture>
    NiAVObject* lastRootNode;                 // F8  NiPointer<NiAVObject>
    TESBoundObject* wornObject;               // 100
    TESEffectShader* effectData;              // 108
    BSEffectShaderData* effectShaderData;     // 110
    NiAVObject* targetRoot;                   // 118  NiPointer<NiAVObject>
    float alphaTimer;                         // 120
    float addonAlpha;                         // 124
    float addonScale;                         // 128
    float effectShaderAge;                    // 12C
    uint32_t flags;                           // 130  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t pushCount;                       // 134  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct();                       // sub_1405de110
    SKD_METHOD void** Destruct();                       // sub_1405de540
    SKD_METHOD unsigned int Init_1405de6b0();           // sub_1405de6b0
    SKD_METHOD unsigned int Update_1405de900(float dt /* src: GUESS (medium) */); // sub_1405de900
    SKD_METHOD int Suspend_1405df6c0();                 // sub_1405df6c0
    SKD_METHOD __int64 Pop_1405dfdd0();                 // sub_1405dfdd0
    SKD_METHOD bool DetachImpl_1405e0000();             // sub_1405e0000
    SKD_METHOD void StartParticleShaders();             // sub_1405e07b0
    SKD_METHOD BSParticleShaderObjectEmitter* CreateEmitter(BSShaderProperty* dest /* src: GUESS (low) */); // sub_1405e1440
    SKD_METHOD ShaderReferenceEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1405e2100
    SKD_METHOD void ClearTextureRequests();             // sub_1405e0350
    SKD_METHOD void RequestTexture(TESTexture* request /* src: GUESS (low) */, void* target /* src: GUESS (low) */);      // sub_1405e03e0
    SKD_METHOD bool CheckTextures();                    // sub_1405e05e0
    SKD_METHOD ShaderReferenceEffect* Construct_1405de270(void** src /* src: GUESS (low) */); // sub_1405de270
    SKD_METHOD void QueuedClear();                      // sub_1405dfd80
    SKD_METHOD void RequestTextures();                  // sub_1405e0500
    static SKD_METHOD void ClearEffectShaderData(int* form /* src: GUESS (high) */, volatile long* req /* src: GUESS (high) */, TESEffectShader* list /* src: GUESS (high) */, BSFadeNode* fallback /* src: GUESS (medium) */); // sub_1405e12f0
    SKD_METHOD char AddTrackedNode(void* nodeSlot__p, int handle /* src: GUESS (low) */); // sub_1405e21c0
};

static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, _refCount) == 0x08, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, unk0C) == 0x0C, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, lifetime) == 0x10, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, pad14) == 0x14, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, cell) == 0x18, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, age) == 0x20, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, initialized) == 0x24, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, pad25) == 0x25, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, pad26) == 0x26, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, effectID) == 0x28, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, pad2C) == 0x2C, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, controller) == 0x30, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, target) == 0x38, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, aimAtTarget) == 0x3C, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, finished) == 0x40, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, ownController) == 0x41, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, pad42) == 0x42, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, pad44) == 0x44, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, textureRequests) == 0x48, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, addonObjects) == 0x60, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, modelHandles) == 0x78, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, particleShaders) == 0x90, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, unk0A8) == 0xA8, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, soundHandle) == 0xC0, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, pad0CC) == 0xCC, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, particleShaderTexture) == 0xD0, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, particlePaletteTexture) == 0xD8, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, fillTexture) == 0xE0, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, holesTexture) == 0xE8, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, paletteTexture) == 0xF0, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, lastRootNode) == 0xF8, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, wornObject) == 0x100, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, effectShaderData) == 0x110, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, targetRoot) == 0x118, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, alphaTimer) == 0x120, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, addonAlpha) == 0x124, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, addonScale) == 0x128, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, effectShaderAge) == 0x12C, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, flags) == 0x130, "ShaderReferenceEffect layout");
static_assert(offsetof(ShaderReferenceEffect, pushCount) == 0x134, "ShaderReferenceEffect layout");

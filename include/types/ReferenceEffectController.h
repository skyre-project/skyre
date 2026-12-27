// ReferenceEffectController -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ReferenceEffectController.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSArtObject;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct NiAVObject;
struct NiNode;
struct ReferenceEffect;
struct TESEffectShader;
struct TESObjectREFR;
struct ReferenceEffectController;

struct ReferenceEffectController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ReferenceEffectController* self, unsigned int flags);
    /* 001 */ void (*HandleEvent)(ReferenceEffectController* self, void* event);
    /* 002 */ float (*GetElapsedTime)(ReferenceEffectController* self);
    /* 003 */ float (*GetScale)(ReferenceEffectController* self);
    /* 004 */ void (*SwitchAttachedRoot)(ReferenceEffectController* self, NiNode* root, NiNode* attachRoot);
    /* 005 */ void* (*GetSourcePosition)(ReferenceEffectController* self);
    /* 006 */ bool (*GetUseSourcePosition)(ReferenceEffectController* self);
    /* 007 */ bool (*GetNoInitialFlare)(ReferenceEffectController* self);
    /* 008 */ bool (*GetEffectPersists)(ReferenceEffectController* self);
    /* 009 */ bool (*GetGoryVisuals)(ReferenceEffectController* self);
    /* 00A */ void (*RemoveHitEffect)(ReferenceEffectController* self, ReferenceEffect* refEffect);
    /* 00B */ TESObjectREFR* (*GetTargetReference)(ReferenceEffectController* self);
    /* 00C */ BGSArtObject* (*GetHitEffectArt)(ReferenceEffectController* self);
    /* 00D */ TESEffectShader* (*GetHitEffectShader)(ReferenceEffectController* self);
    /* 00E */ bool (*GetManagerHandlesSaveLoad)(ReferenceEffectController* self);
    /* 00F */ NiAVObject* (*GetAttachRoot)(ReferenceEffectController* self);
    /* 010 */ float (*GetParticleAttachExtent)(ReferenceEffectController* self);
    /* 011 */ bool (*GetUseParticleAttachExtent)(ReferenceEffectController* self);
    /* 012 */ bool (*GetDoParticles)(ReferenceEffectController* self);
    /* 013 */ bool (*GetParticlesUseLocalSpace)(ReferenceEffectController* self);
    /* 014 */ bool (*GetUseRootWorldRotate)(ReferenceEffectController* self);
    /* 015 */ bool (*GetIsRootActor)(ReferenceEffectController* self);
    /* 016 */ bool (*GetClearWhenCellIsUnloaded)(ReferenceEffectController* self);
    /* 017 */ bool (*EffectShouldFaceTarget)(ReferenceEffectController* self);
    /* 018 */ TESObjectREFR* (*GetFacingTarget)(ReferenceEffectController* self);
    /* 019 */ bool (*GetShaderUseParentCell)(ReferenceEffectController* self);
    /* 01A */ bool (*EffectAttachesToCamera)(ReferenceEffectController* self);
    /* 01B */ bool (*EffectRotatesWithCamera)(ReferenceEffectController* self);
    /* 01C */ bool (*GetAllowTargetRoot)(ReferenceEffectController* self);
    /* 01D */ bool (*IsReadyForAttach)(ReferenceEffectController* self);
    /* 01E */ void (*SetWindPoint)(ReferenceEffectController* self, void* point);
    /* 01F */ void* (*GetWindPoint)(ReferenceEffectController* self);
    /* 020 */ bool (*GetAllowNo3D)(ReferenceEffectController* self);
    /* 021 */ void (*SaveGame)(ReferenceEffectController* self, BGSSaveGameBuffer* buf);
    /* 022 */ void (*LoadGame)(ReferenceEffectController* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(ReferenceEffectController_vtbl) == 0x118, "ReferenceEffectController vtable");

struct ReferenceEffectController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ReferenceEffectController();        // slot 000
    virtual void HandleEvent(void* event);              // slot 001
    virtual float GetElapsedTime();                     // slot 002
    virtual float GetScale();                           // slot 003
    virtual void SwitchAttachedRoot(NiNode* root, NiNode* attachRoot); // slot 004
    virtual void* GetSourcePosition();                  // slot 005
    virtual bool GetUseSourcePosition();                // slot 006
    virtual bool GetNoInitialFlare();                   // slot 007
    virtual bool GetEffectPersists();                   // slot 008
    virtual bool GetGoryVisuals();                      // slot 009
    virtual void RemoveHitEffect(ReferenceEffect* refEffect); // slot 00A
    virtual TESObjectREFR* GetTargetReference();        // slot 00B
    virtual BGSArtObject* GetHitEffectArt();            // slot 00C
    virtual TESEffectShader* GetHitEffectShader();      // slot 00D
    virtual bool GetManagerHandlesSaveLoad();           // slot 00E
    virtual SKD_METHOD void* GetAttachRoot();           // slot 00F  sub_1405dbf30
    virtual float GetParticleAttachExtent();            // slot 010
    virtual bool GetUseParticleAttachExtent();          // slot 011
    virtual bool GetDoParticles();                      // slot 012
    virtual bool GetParticlesUseLocalSpace();           // slot 013
    virtual bool GetUseRootWorldRotate();               // slot 014
    virtual SKD_METHOD bool GetIsRootActor();           // slot 015  sub_1405dbfb0
    virtual bool GetClearWhenCellIsUnloaded();          // slot 016
    virtual bool EffectShouldFaceTarget();              // slot 017
    virtual TESObjectREFR* GetFacingTarget();           // slot 018
    virtual bool GetShaderUseParentCell();              // slot 019
    virtual bool EffectAttachesToCamera();              // slot 01A
    virtual bool EffectRotatesWithCamera();             // slot 01B
    virtual bool GetAllowTargetRoot();                  // slot 01C
    virtual bool IsReadyForAttach();                    // slot 01D
    virtual void SetWindPoint(void* point);             // slot 01E
    virtual void* GetWindPoint();                       // slot 01F
    virtual bool GetAllowNo3D();                        // slot 020
    virtual void SaveGame(BGSSaveGameBuffer* buf);      // slot 021
    virtual void LoadGame(BGSLoadGameBuffer* buf);      // slot 022

    // flat union member was: const ReferenceEffectController_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ReferenceEffectController* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402f90a0
};

static_assert(sizeof(ReferenceEffectController) == 0x8, "ReferenceEffectController layout");

// ConcreteObjectFormFactory -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/ConcreteObjectFormFactory.cpp, src/engine/bscore/generic/_05/ConcreteObjectFormFactory.cpp, src/engine/bscore/generic/_03/ConcreteObjectFormFactory.cpp, src/engine/bscore/generic/_04/ConcreteObjectFormFactory.cpp, src/engine/bscore/generic/_06/ConcreteObjectFormFactory.cpp, src/engine/bscore/generic/_00/ConcreteObjectFormFactory.cpp, src/engine/bscore/generic/_07/ConcreteObjectFormFactory.cpp, src/engine/bscore/generic/_0A/ConcreteObjectFormFactory.cpp;
// keep it in step with the class file.
// REAL BASES: ConcreteFormFactory (the family header of ConcreteFormFactory<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ConcreteFormFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ConcreteFormFactory.h"

struct TESForm;
struct ConcreteObjectFormFactory;

struct ConcreteObjectFormFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConcreteObjectFormFactory* self, unsigned int flags);
    /* 001 */ TESForm* (*CreateImpl)(ConcreteObjectFormFactory* self);
    /* 002 */ const char* (*GetFormName)(ConcreteObjectFormFactory* self);
    /* 003 */ void* GetFormType;
    /* 004 */ const char* (*GetObjectName)(ConcreteObjectFormFactory* self);
    /* 005 */ void* GetObjectType;
    /* 006 */ void* GetObjectCategory;
};
static_assert(sizeof(ConcreteObjectFormFactory_vtbl) == 0x38, "ConcreteObjectFormFactory vtable");

struct ConcreteObjectFormFactory : public ConcreteFormFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConcreteObjectFormFactory();        // slot 000

    // flat union member was: const ConcreteObjectFormFactory_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_1401547a0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_140154f80
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSApparatus(unsigned int flags) noexcept; // sub_14025c3e0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSMovableStatic(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140263f10
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSStaticCollection(unsigned int freeFlag /* src: GUESS (medium) */) noexcept; // sub_1402669c0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESFlora(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14026d760
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESFurniture(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14026df10
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESGrass(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1402702a0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_1402723e0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectLIGH(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140273760
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectACTI(unsigned int flags) noexcept; // sub_140279520
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14027d6b0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectBOOK(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14027f460
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectCONT(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1402812f0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectDOOR(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140282740
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectMISC(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140286660
    __declspec(noinline) ConcreteObjectFormFactory* ctor(char flags /* src: GUESS (high) */) noexcept; // sub_1402872b0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectTREE(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_140287c30
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSMenuIcon(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140323090
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_140341990(char flags /* src: GUESS (medium) */) noexcept; // sub_140341990
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESShout(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_1403877d0
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory(char flags /* src: GUESS (medium) */) noexcept; // sub_140388a80
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSNote(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1403941e0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSRagdoll(unsigned int flags) noexcept; // sub_14039c900
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESEyes(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_1403b2e50
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSAddonNode(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14025b6b0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSDebris(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14025e9b0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSExplosion(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1402604d0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSHazard(unsigned int deleteFlags /* src: GUESS (high) */) noexcept; // sub_140261d10
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSLensFlare(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140262960
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_1402637f0(char flags /* src: GUESS (medium) */) noexcept; // sub_1402637f0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSProjectile(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140265180
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14026aaa0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESImageSpace(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_1402a6160
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1402a6950
    __declspec(noinline) ConcreteObjectFormFactory* BGSCameraShot_1403188a0(unsigned char flags /* src: GUESS (medium) */) noexcept; // sub_1403188a0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSFootstep(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14031c6d0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSFootstepSet(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14031cc10
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSImpactData(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14031d650
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSImpactDataSet(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14031e0c0
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory_140322070(char flags /* src: GUESS (high) */) noexcept; // sub_140322070
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSArtObject(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14025cd30
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESCombatStyle(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140269900
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectANIO(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14027b5c0
    __declspec(noinline) ConcreteObjectFormFactory* dtor(unsigned char flags) noexcept; // sub_1402b6720
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSCollisionLayer(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14031a280
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory_14031b460(char freeOnFail /* src: GUESS (low) */) noexcept; // sub_14031b460
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSListForm(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14031fb60
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSMaterialObject(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_140320f60
    __declspec(noinline) ConcreteObjectFormFactory* BGSMessage_140323590(unsigned char deleteFlag /* src: GUESS (medium) */) noexcept; // sub_140323590
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSTextureSet(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14032cdf0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESGlobal(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1403408c0
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_140340d70(char flags /* src: GUESS (low) */) noexcept; // sub_140340d70
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_1403914c0(char flags /* src: GUESS (low) */) noexcept; // sub_1403914c0
    __declspec(noinline) ConcreteObjectFormFactory* dtor_91ef0(char flags /* src: GUESS (medium) */) noexcept; // sub_140391ef0
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_1403892b0(char freeFlag /* src: GUESS (medium) */) noexcept; // sub_1403892b0
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory(unsigned char flags /* src: GUESS (medium) */) noexcept; // sub_14038f2f0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSHeadPart(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14038fed0
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_1403931f0(char flags /* src: GUESS (low) */) noexcept; // sub_1403931f0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSRelationship(unsigned int freeFlag /* src: GUESS (medium) */) noexcept; // sub_1403a4520
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory_1403aeaf0(unsigned char flags /* src: GUESS (medium) */) noexcept; // sub_1403aeaf0
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory_1403b26e0(char flags /* src: GUESS (medium) */) noexcept; // sub_1403b26e0
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory_1403b3570(char flags /* src: GUESS (medium) */) noexcept; // sub_1403b3570
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1403cde50
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_1403e2f90(char flags /* src: GUESS (medium) */) noexcept; // sub_1403e2f90
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSStoryManagerEventNode(unsigned int flag /* src: GUESS (high) */) noexcept; // sub_140535f80
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSEncounterZone(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14028f410
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSLightingTemplate(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1402954a0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSLocation(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140298030
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory_14029e590(unsigned char flags /* src: GUESS (high) */) noexcept; // sub_14029e590
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14029e890
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14029eee0
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory_1402a58a0(unsigned int flags /* src: GUESS (medium) (flag bit0 selects free) */) noexcept; // sub_1402a58a0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESWaterForm(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140305ec0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140307ca0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSConstructibleObject(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14025dd20
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSOutfit(unsigned int flags /* src: GUESS (low) */) noexcept; // sub_140264690
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESAmmo(unsigned int flags) noexcept; // sub_140268720
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_140270c50(unsigned char flags /* src: GUESS (medium) */) noexcept; // sub_140270c50
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESLevItem(unsigned flags) noexcept; // sub_140271b20
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectARMA(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14027bdf0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESObjectWEAP(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140288780
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_14028ec70(char flags /* src: GUESS (medium) */) noexcept; // sub_14028ec70
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSAcousticSpace(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1403158d0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSMusicTrackFormWrapper(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140327090
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140327950
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_140328b20(unsigned char flags /* src: GUESS (medium) */) noexcept; // sub_140328b20
    __declspec(noinline) ConcreteObjectFormFactory* ctor(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140329200
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSSoundDescriptorForm(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_14032a120
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSSoundOutput(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14032ae80
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESSound(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140388560
    __declspec(noinline) ConcreteObjectFormFactory* ConcreteFormFactory_140267070(char freeOnDelete /* src: GUESS (medium) */) noexcept; // sub_140267070
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_TESLevCharacter(unsigned int flags) noexcept; // sub_1402711b0
    __declspec(noinline) ConcreteObjectFormFactory* Destruct_140388f50(char flags /* src: GUESS (high) */) noexcept; // sub_140388f50
    __declspec(noinline) ConcreteObjectFormFactory* Init(char flags /* src: GUESS (medium) */) noexcept; // sub_14038b0b0
    __declspec(noinline) ConcreteObjectFormFactory* DeletingDtor_BGSPerk(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_140395840
    __declspec(noinline) ConcreteObjectFormFactory* ctor_1403bb680(char flags /* src: GUESS (medium) (bit 0 gates delete) */) noexcept; // sub_1403bb680
};

static_assert(sizeof(ConcreteObjectFormFactory) == 0x10, "ConcreteObjectFormFactory layout");
static_assert(offsetof(ConcreteObjectFormFactory, _name) == 0x08, "ConcreteObjectFormFactory layout");

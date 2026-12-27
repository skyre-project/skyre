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
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (high) */); // sub_1401547a0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (high) */); // sub_140154f80
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSApparatus(unsigned int flags); // sub_14025c3e0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSMovableStatic(unsigned int flags /* src: GUESS (medium) */); // sub_140263f10
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSStaticCollection(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1402669c0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESFlora(unsigned int flags /* src: GUESS (medium) */); // sub_14026d760
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESFurniture(unsigned int flags /* src: GUESS (medium) */); // sub_14026df10
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESGrass(unsigned int flags /* src: GUESS (medium) */); // sub_1402702a0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (high) */); // sub_1402723e0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectLIGH(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140273760
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectACTI(unsigned int flags); // sub_140279520
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (high) */); // sub_14027d6b0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectBOOK(unsigned int flags /* src: GUESS (medium) */); // sub_14027f460
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectCONT(unsigned int flags /* src: GUESS (medium) */); // sub_1402812f0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectDOOR(unsigned int flags /* src: GUESS (medium) */); // sub_140282740
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectMISC(unsigned int flags /* src: GUESS (medium) */); // sub_140286660
    SKD_METHOD ConcreteObjectFormFactory* ctor(char flags /* src: GUESS (high) */); // sub_1402872b0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectTREE(unsigned int flags /* src: GUESS (high) */); // sub_140287c30
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSMenuIcon(unsigned int flags /* src: GUESS (medium) */); // sub_140323090
    SKD_METHOD ConcreteObjectFormFactory* Destruct_140341990(char flags /* src: GUESS (medium) */); // sub_140341990
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESShout(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1403877d0
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory(char flags /* src: GUESS (medium) */); // sub_140388a80
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSNote(unsigned int flags /* src: GUESS (medium) */); // sub_1403941e0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSRagdoll(unsigned int flags); // sub_14039c900
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESEyes(unsigned int flags /* src: GUESS (high) */); // sub_1403b2e50
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSAddonNode(unsigned int flags /* src: GUESS (medium) */); // sub_14025b6b0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSDebris(unsigned int flags /* src: GUESS (medium) */); // sub_14025e9b0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSExplosion(unsigned int flags /* src: GUESS (medium) */); // sub_1402604d0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSHazard(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140261d10
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSLensFlare(unsigned int flags /* src: GUESS (medium) */); // sub_140262960
    SKD_METHOD ConcreteObjectFormFactory* Destruct_1402637f0(char flags /* src: GUESS (medium) */); // sub_1402637f0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSProjectile(unsigned int flags /* src: GUESS (medium) */); // sub_140265180
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */); // sub_14026aaa0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESImageSpace(unsigned int flags /* src: GUESS (high) */); // sub_1402a6160
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */); // sub_1402a6950
    SKD_METHOD ConcreteObjectFormFactory* BGSCameraShot_1403188a0(unsigned char flags /* src: GUESS (medium) */); // sub_1403188a0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSFootstep(unsigned int flags /* src: GUESS (medium) */); // sub_14031c6d0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSFootstepSet(unsigned int flags /* src: GUESS (medium) */); // sub_14031cc10
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSImpactData(unsigned int flags /* src: GUESS (medium) */); // sub_14031d650
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSImpactDataSet(unsigned int flags /* src: GUESS (medium) */); // sub_14031e0c0
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory_140322070(char flags /* src: GUESS (high) */); // sub_140322070
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSArtObject(unsigned int flags /* src: GUESS (high) */); // sub_14025cd30
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESCombatStyle(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140269900
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectANIO(unsigned int flags /* src: GUESS (high) */); // sub_14027b5c0
    SKD_METHOD ConcreteObjectFormFactory* sub_1402b6720(unsigned char flags); // sub_1402b6720
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSCollisionLayer(unsigned int flags /* src: GUESS (medium) */); // sub_14031a280
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory_14031b460(char freeOnFail /* src: GUESS (low) */); // sub_14031b460
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSListForm(unsigned int flags /* src: GUESS (high) */); // sub_14031fb60
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSMaterialObject(unsigned int flags /* src: GUESS (high) */); // sub_140320f60
    SKD_METHOD ConcreteObjectFormFactory* BGSMessage_140323590(unsigned char deleteFlag /* src: GUESS (medium) */); // sub_140323590
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSTextureSet(unsigned int flags /* src: GUESS (high) */); // sub_14032cdf0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESGlobal(unsigned int flags /* src: GUESS (medium) */); // sub_1403408c0
    SKD_METHOD ConcreteObjectFormFactory* Destruct_140340d70(char flags /* src: GUESS (low) */); // sub_140340d70
    SKD_METHOD ConcreteObjectFormFactory* Destruct_1403914c0(char flags /* src: GUESS (low) */); // sub_1403914c0
    SKD_METHOD ConcreteObjectFormFactory* sub_140391ef0(char flags /* src: GUESS (medium) */); // sub_140391ef0
    SKD_METHOD ConcreteObjectFormFactory* Destruct_1403892b0(char freeFlag /* src: GUESS (medium) */); // sub_1403892b0
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory(unsigned char flags /* src: GUESS (medium) */); // sub_14038f2f0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSHeadPart(unsigned int flags /* src: GUESS (medium) */); // sub_14038fed0
    SKD_METHOD ConcreteObjectFormFactory* Destruct_1403931f0(char flags /* src: GUESS (low) */); // sub_1403931f0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSRelationship(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1403a4520
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory_1403aeaf0(unsigned char flags /* src: GUESS (medium) */); // sub_1403aeaf0
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory_1403b26e0(char flags /* src: GUESS (medium) */); // sub_1403b26e0
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory_1403b3570(char flags /* src: GUESS (medium) */); // sub_1403b3570
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (medium) */); // sub_1403cde50
    SKD_METHOD ConcreteObjectFormFactory* Destruct_1403e2f90(char flags /* src: GUESS (medium) */); // sub_1403e2f90
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSStoryManagerEventNode(unsigned int flag /* src: GUESS (high) */); // sub_140535f80
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSEncounterZone(unsigned int flags /* src: GUESS (medium) */); // sub_14028f410
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSLightingTemplate(unsigned int flags /* src: GUESS (medium) */); // sub_1402954a0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140298030
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory_14029e590(unsigned char flags /* src: GUESS (high) */); // sub_14029e590
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14029e890
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */); // sub_14029eee0
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory_1402a58a0(bool del /* src: GUESS (medium) (flag bit0 selects free) */); // sub_1402a58a0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESWaterForm(unsigned int flags /* src: GUESS (medium) */); // sub_140305ec0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */); // sub_140307ca0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSConstructibleObject(unsigned int flags /* src: GUESS (medium) */); // sub_14025dd20
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSOutfit(unsigned int flags /* src: GUESS (low) */); // sub_140264690
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESAmmo(unsigned int flags); // sub_140268720
    SKD_METHOD ConcreteObjectFormFactory* Destruct_140270c50(unsigned char flags /* src: GUESS (medium) */); // sub_140270c50
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESLevItem(unsigned flags); // sub_140271b20
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectARMA(unsigned int flags /* src: GUESS (medium) */); // sub_14027bdf0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESObjectWEAP(unsigned int flags /* src: GUESS (medium) */); // sub_140288780
    SKD_METHOD ConcreteObjectFormFactory* Destruct_14028ec70(char flags /* src: GUESS (medium) */); // sub_14028ec70
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSAcousticSpace(unsigned int flags /* src: GUESS (medium) */); // sub_1403158d0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSMusicTrackFormWrapper(unsigned int flags /* src: GUESS (medium) */); // sub_140327090
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (medium) */); // sub_140327950
    SKD_METHOD ConcreteObjectFormFactory* Destruct_140328b20(unsigned char flags /* src: GUESS (medium) */); // sub_140328b20
    SKD_METHOD ConcreteObjectFormFactory* ctor(unsigned int flags /* src: GUESS (medium) */); // sub_140329200
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSSoundDescriptorForm(unsigned int flags /* src: GUESS (medium) */); // sub_14032a120
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSSoundOutput(unsigned int flags /* src: GUESS (high) */); // sub_14032ae80
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESSound(unsigned int flags /* src: GUESS (medium) */); // sub_140388560
    SKD_METHOD ConcreteObjectFormFactory* ConcreteFormFactory_140267070(char freeOnDelete /* src: GUESS (medium) */); // sub_140267070
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_TESLevCharacter(unsigned int flags); // sub_1402711b0
    SKD_METHOD ConcreteObjectFormFactory* Destruct_140388f50(char flags /* src: GUESS (high) */); // sub_140388f50
    SKD_METHOD ConcreteObjectFormFactory* Init(char flags /* src: GUESS (medium) */); // sub_14038b0b0
    SKD_METHOD ConcreteObjectFormFactory* DeletingDtor_BGSPerk(unsigned int flags /* src: GUESS (medium) */); // sub_140395840
    SKD_METHOD ConcreteObjectFormFactory* ctor_1403bb680(char flags /* src: GUESS (medium) (bit 0 gates delete) */); // sub_1403bb680
};

static_assert(sizeof(ConcreteObjectFormFactory) == 0x10, "ConcreteObjectFormFactory layout");
static_assert(offsetof(ConcreteObjectFormFactory, _name) == 0x08, "ConcreteObjectFormFactory layout");

// ConcreteFormFactory -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ConcreteFormFactory/ConcreteFormFactory.cpp, src/shared/tesforms/ConcreteFormFactory/ConcreteFormFactory_p2.cpp, src/shared/tesforms/ConcreteFormFactory/ConcreteFormFactory_p3.cpp, src/shared/tesforms/ConcreteFormFactory/ConcreteFormFactory_p4.cpp, src/shared/tesforms/ConcreteFormFactory/ConcreteFormFactory_p5.cpp, src/shared/tesforms/ConcreteFormFactory/ConcreteFormFactory_p6.cpp;
// keep it in step with the class file.
// REAL BASES: IFormFactory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IFormFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IFormFactory.h"

struct TESForm;
struct ConcreteFormFactory;

struct ConcreteFormFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ConcreteFormFactory* self, unsigned int flags);
    /* 001 */ TESForm* (*CreateImpl)(ConcreteFormFactory* self);
    /* 002 */ const char* (*GetFormName)(ConcreteFormFactory* self);
    /* 003 */ void* GetFormType;
    /* 004 */ const char* (*GetObjectName)(ConcreteFormFactory* self);
    /* 005 */ void* GetObjectType;
    /* 006 */ void* GetObjectCategory;
};
static_assert(sizeof(ConcreteFormFactory_vtbl) == 0x38, "ConcreteFormFactory vtable");

struct ConcreteFormFactory : public IFormFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConcreteFormFactory();              // slot 000

    // flat union member was: const ConcreteFormFactory_vtbl* vtbl;         // classhdr: vtable access

    char* _name;                              // 08

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) TESForm* CreateImpl_ScrollItem();        // sub_140154580
    SKD_METHOD ConcreteFormFactory* DeletingDtor_ScrollItem(unsigned int flags /* src: GUESS (medium) */); // sub_140154710
    SKD_METHOD void** Destruct_ScrollItem();            // sub_140154bb0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_SpellItem(unsigned int flags /* src: GUESS (medium) */); // sub_140154ef0
    SKD_METHOD void** Destruct_SpellItem();             // sub_140155b90
    SKD_METHOD TESForm* CreateImpl_TESRegion();         // sub_14024edc0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESRegion(unsigned int flags /* src: GUESS (medium) */); // sub_14024ef20
    __declspec(noinline) TESForm* CreateImpl_BGSAddonNode() throw(...);      // sub_14025b540
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSAddonNode(unsigned int flag /* src: GUESS (low) (bit0 tested as a flags byte) */); // sub_14025b620
    SKD_METHOD void ** Destruct_BGSAddonNode();               // sub_14025c0a0
    SKD_METHOD TESForm* CreateImpl_BGSApparatus();      // sub_14025c1e0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSApparatus(unsigned int flags /* src: GUESS (high) */); // sub_14025c350
    SKD_METHOD TESForm* CreateImpl_BGSArtObject();      // sub_14025cbe0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSArtObject(unsigned int flags /* src: GUESS (medium) */); // sub_14025cca0
    SKD_METHOD void** Destruct_BGSArtObject();          // sub_14025d620
    SKD_METHOD TESForm* CreateImpl_BGSConstructibleObject(); // sub_14025dbb0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSConstructibleObject(unsigned int freeSelf /* src: GUESS (medium) */); // sub_14025dc90
    SKD_METHOD TESForm* CreateImpl_BGSDebris();         // sub_14025e870
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSDebris(unsigned int flags /* src: GUESS (medium) */); // sub_14025e920
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSExplosion(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140260440
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSHazard(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140261c80
    SKD_METHOD TESForm* CreateImpl_BGSLensFlare();      // sub_1402627c0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSLensFlare(unsigned int flags /* src: GUESS (medium) */); // sub_1402628d0
    SKD_METHOD TESForm* CreateImpl_BGSVolumetricLighting(); // sub_1402636c0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSVolumetricLighting(unsigned int flags /* src: GUESS (medium) */); // sub_140263760
    SKD_METHOD TESForm* CreateImpl_BGSMovableStatic();  // sub_140263d80
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSMovableStatic(unsigned int flags /* src: GUESS (low) */); // sub_140263e80
    SKD_METHOD TESForm* CreateImpl_BGSOutfit();         // sub_140264530
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSOutfit(unsigned int flags /* src: GUESS (medium) */); // sub_140264600
    SKD_METHOD TESForm* CreateImpl_BGSProjectile();     // sub_140264e60
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSProjectile(unsigned int flags /* src: GUESS (medium) */); // sub_1402650f0
    SKD_METHOD TESForm* CreateImpl_BGSStaticCollection(); // sub_140266870
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSStaticCollection(unsigned int flags /* src: GUESS (high) */); // sub_140266930
    SKD_METHOD TESForm* CreateImpl_BGSTalkingActivator(); // sub_140266ef0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSTalkingActivator(unsigned int freeSelf /* src: GUESS (medium) */); // sub_140266fe0
    SKD_METHOD TESForm* CreateImpl_TESAmmo();           // sub_140268480
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESAmmo(unsigned int flags /* src: GUESS (medium) */); // sub_140268690
    __declspec(noinline) TESForm* CreateImpl_TESCombatStyle();    // sub_1402697f0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESCombatStyle(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140269870
    SKD_METHOD TESForm* CreateImpl_TESEffectShader();   // sub_14026a8d0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */); // sub_14026aa10
    SKD_METHOD void* Destruct_TESEffectShader();        // sub_14026d2d0
    SKD_METHOD TESForm* CreateImpl_TESFlora();          // sub_14026d5b0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESFlora(unsigned int flags /* src: GUESS (medium) */); // sub_14026d6d0
    SKD_METHOD TESForm* CreateImpl_TESFurniture();      // sub_14026dd40
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESFurniture(unsigned int flags /* src: GUESS (medium) */); // sub_14026de80
    SKD_METHOD TESForm* CreateImpl_TESGrass();          // sub_140270120
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESGrass(unsigned int flags /* src: GUESS (medium) */); // sub_140270210
    SKD_METHOD TESForm* CreateImpl_TESKey();            // sub_140270aa0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESKey(unsigned int flags /* src: GUESS (medium) */); // sub_140270bc0
    SKD_METHOD TESForm* CreateImpl_TESLevCharacter();   // sub_140271020
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESLevCharacter(unsigned int flag); // sub_140271120
    SKD_METHOD TESForm* CreateImpl_TESLevItem();        // sub_1402719c0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESLevItem(unsigned int shouldFree /* src: GUESS (low) */); // sub_140271a90
    SKD_METHOD TESForm* CreateImpl_TESLevSpell();       // sub_140272280
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (medium) */); // sub_140272350
    SKD_METHOD TESForm* CreateImpl_TESObjectLIGH();     // sub_1402734d0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectLIGH(unsigned int flags); // sub_1402736d0
    SKD_METHOD void** Destruct_TESObjectLIGH();         // sub_1402758f0
    SKD_METHOD TESForm* CreateImpl_TESObjectACTI();     // sub_140279320
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectACTI(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140279490
    SKD_METHOD void** Destruct_TESObjectACTI();         // sub_14027ac40
    SKD_METHOD TESForm* CreateImpl_TESObjectANIO();     // sub_14027b410
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectANIO(unsigned int flags); // sub_14027b530
    SKD_METHOD TESForm* CreateImpl_TESObjectARMA();     // sub_14027bb90
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectARMA(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14027bd60
    __declspec(noinline) TESForm* CreateImpl_TESObjectARMO();     // sub_14027d5a0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectARMO(unsigned int flags /* src: GUESS (medium) */); // sub_14027d620
    SKD_METHOD TESForm* CreateImpl_TESObjectBOOK();     // sub_14027f1d0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectBOOK(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14027f3d0
    SKD_METHOD TESForm* CreateImpl_TESObjectCONT();     // sub_1402810f0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectCONT(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140281260
    SKD_METHOD TESForm* CreateImpl_TESObjectDOOR();     // sub_140282560
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectDOOR(int flags /* src: GUESS (medium) */); // sub_1402826b0
    SKD_METHOD void** Destruct_TESObjectDOOR();         // sub_140285690
    SKD_METHOD TESForm* CreateImpl_TESObjectMISC();     // sub_140286410
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectMISC(unsigned int flags); // sub_1402865d0
    SKD_METHOD TESForm* CreateImpl_TESObjectSTAT();     // sub_140287140
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectSTAT(unsigned int flags /* src: GUESS (medium) */); // sub_140287220
    SKD_METHOD TESForm* CreateImpl_TESObjectTREE();     // sub_140287a00
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectTREE(unsigned int flags /* src: GUESS (high) */); // sub_140287ba0
    __declspec(noinline) TESForm* CreateImpl_TESObjectWEAP();     // sub_140288670
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectWEAP(int flags /* src: GUESS (medium) */); // sub_1402886f0
    SKD_METHOD TESForm* CreateImpl_TESSoulGem();        // sub_14028eab0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESSoulGem(unsigned int flags /* src: GUESS (medium) */); // sub_14028ebe0
    SKD_METHOD TESForm* CreateImpl_BGSEncounterZone();  // sub_14028f2b0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSEncounterZone(unsigned int flags /* src: GUESS (medium) */); // sub_14028f380
    SKD_METHOD long long CreateImpl_BGSLightingTemplate(); // sub_140295300
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSLightingTemplate(unsigned int freeOnDestroy /* src: GUESS (medium) */); // sub_140295410
    SKD_METHOD TESForm* CreateImpl_BGSLocation();       // sub_140297de0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSLocation(unsigned int flags /* src: GUESS (medium) */); // sub_140297fa0
    __declspec(noinline) ConcreteFormFactory* DeletingDtor_BGSLocationRefType(unsigned int flags /* src: GUESS (high) */) noexcept; // sub_14029e500
    SKD_METHOD TESForm* CreateImpl_BGSReferenceEffect(); // sub_14029e760
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSReferenceEffect(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14029e800
    __declspec(noinline) TESForm* CreateImpl_BGSShaderParticleGeometryData(); // sub_14029edd0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */); // sub_14029ee50
    SKD_METHOD TESForm* CreateImpl_TESClimate();        // sub_1402a5730
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESClimate(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1402a5810
    SKD_METHOD long long* CreateImpl_TESImageSpace();   // sub_1402a5fb0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESImageSpace(unsigned int flags); // sub_1402a60d0
    __declspec(noinline) TESForm* CreateImpl_TESImageSpaceModifier(); // sub_1402a6840
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */); // sub_1402a68c0
    SKD_METHOD void* Destruct_TESImageSpaceModifier();  // sub_1402a8b00
    SKD_METHOD long long CreateImpl_TESObjectLAND();    // sub_1402a8e90
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectLAND(unsigned int flags /* src: GUESS (medium) */); // sub_1402a8f70
    SKD_METHOD void** Destruct_TESObjectLAND();         // sub_1402b5f20
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESLandTexture(unsigned int flags /* src: GUESS (medium) */); // sub_1402b6690
    __declspec(noinline) void** CreateImpl_TESObjectCELL();       // sub_1402b7650
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESObjectCELL(unsigned int flags /* src: GUESS (medium) */); // sub_1402b76d0
    SKD_METHOD void* Destruct_TESObjectCELL();          // sub_1402d1390
    __declspec(noinline) TESForm* CreateImpl_TESWaterForm();      // sub_140305db0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESWaterForm(unsigned int flags /* src: GUESS (medium) */); // sub_140305e30
    __declspec(noinline) TESForm* CreateImpl_TESWeather();        // sub_140307b90
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESWeather(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140307c10
    SKD_METHOD void** Destruct_TESWeather();            // sub_140309c50
    __declspec(noinline) TESForm* CreateImpl_TESWorldSpace();     // sub_14030abf0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESWorldSpace(unsigned int flags /* src: GUESS (medium) */); // sub_14030ac70
    SKD_METHOD void** Destruct_TESWorldSpace();         // sub_1403145b0
    __declspec(noinline) TESForm* CreateImpl_BGSAcousticSpace();  // sub_140315790
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSAcousticSpace(unsigned int flags); // sub_140315840
    SKD_METHOD TESForm* CreateImpl_BGSCameraPath();     // sub_140315d90
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSCameraPath(unsigned int flags /* src: GUESS (high) */); // sub_140315e50
    SKD_METHOD void** Destruct_BGSCameraPath();         // sub_140317bd0
    SKD_METHOD TESForm* CreateImpl_BGSCameraShot();     // sub_1403186c0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSCameraShot(unsigned int flags /* src: GUESS (medium) */); // sub_140318810
    SKD_METHOD TESForm* CreateImpl_BGSCollisionLayer(); // sub_14031a100
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSCollisionLayer(unsigned int flags /* src: GUESS (high) */); // sub_14031a1f0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSColorForm(unsigned int flags /* src: GUESS (medium) */); // sub_14031b3d0
    SKD_METHOD long long* CreateImpl_BGSFootstep();     // sub_14031c590
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSFootstep(unsigned int flags /* src: GUESS (medium) */); // sub_14031c640
    __declspec(noinline) TESForm* CreateImpl_BGSFootstepSet();    // sub_14031cb00
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSFootstepSet(unsigned int freeFlags /* src: GUESS (medium) */); // sub_14031cb80
    SKD_METHOD TESForm* CreateImpl_BGSImpactData();     // sub_14031d4a0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSImpactData(unsigned int flags /* src: GUESS (medium) */); // sub_14031d5c0
    __declspec(noinline) TESForm* CreateImpl_BGSImpactDataSet();  // sub_14031dfb0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSImpactDataSet(unsigned int flags /* src: GUESS (medium) */); // sub_14031e030
    SKD_METHOD void** Destruct_BGSImpactDataSet();      // sub_14031f440
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSListForm(unsigned int flags /* src: GUESS (medium) */); // sub_14031fad0
    SKD_METHOD TESForm* CreateImpl_BGSMaterialObject(); // sub_140320d70
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSMaterialObject(unsigned int flags /* src: GUESS (high) */); // sub_140320ed0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSMaterialType(unsigned int flags /* src: GUESS (high) */); // sub_140321fe0
    SKD_METHOD TESForm* CreateImpl_BGSMenuIcon();       // sub_140322f30
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSMenuIcon(unsigned int flags /* src: GUESS (medium) */); // sub_140323000
    SKD_METHOD TESForm* CreateImpl_BGSMessage();        // sub_1403233e0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSMessage(unsigned int flags /* src: GUESS (medium) */); // sub_140323500
    SKD_METHOD TESForm* CreateImpl_BGSMusicTrackFormWrapper(); // sub_140326f50
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSMusicTrackFormWrapper(unsigned int flags /* src: GUESS (medium) */); // sub_140327000
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSMusicType(unsigned int flags /* src: GUESS (high) */); // sub_1403278c0
    SKD_METHOD void** Destruct_BGSMusicType();          // sub_1403285a0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSReverbParameters(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140328a90
    SKD_METHOD TESForm* CreateImpl_BGSSoundCategory();  // sub_140329070
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSSoundCategory(unsigned int flags /* src: GUESS (medium) */); // sub_140329170
    __declspec(noinline) TESForm* CreateImpl_BGSSoundDescriptorForm() throw(...); // sub_140329fe0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSSoundDescriptorForm(unsigned int flags /* src: GUESS (medium) */); // sub_14032a090
    __declspec(noinline) TESForm* CreateImpl_BGSSoundOutput();    // sub_14032ad40
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSSoundOutput(unsigned int flags /* src: GUESS (medium) (bit 0 gates the sized delete) */); // sub_14032adf0
    __declspec(noinline) TESForm* CreateImpl_BGSTextureSet();     // sub_14032cce0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSTextureSet(unsigned int flags /* src: GUESS (medium) */); // sub_14032cd60
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESGlobal(unsigned int flags /* src: GUESS (medium) */); // sub_140340830
    SKD_METHOD TESForm* CreateImpl_TESLoadScreen();     // sub_140340c20
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESLoadScreen(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140340ce0
    __declspec(noinline) TESForm* CreateImpl_Script();            // sub_140341880
    SKD_METHOD ConcreteFormFactory* DeletingDtor_Script(unsigned int flags /* src: GUESS (high) */); // sub_140341900
    SKD_METHOD TESForm* CreateImpl_TESShout();          // sub_1403875f0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESShout(unsigned int flags /* src: GUESS (medium) */); // sub_140387740
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESSound(unsigned int flags /* src: GUESS (medium) */); // sub_1403884d0
    SKD_METHOD TESForm* CreateImpl_TESWordOfPower();    // sub_140388910
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESWordOfPower(unsigned int flags /* src: GUESS (medium) */); // sub_1403889f0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSAction(unsigned int freeOnFail /* src: GUESS (medium) */); // sub_140388ec0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSAssociationType(unsigned int flags /* src: GUESS (medium) */); // sub_140389220
    __declspec(noinline) TESForm* CreateImpl_BGSBodyPartData();   // sub_14038afa0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSBodyPartData(unsigned int flags /* src: GUESS (medium) */); // sub_14038b020
    SKD_METHOD void** Destruct_BGSBodyPartData();       // sub_14038c280
    __declspec(noinline) TESForm* CreateImpl_BGSDialogueBranch(); // sub_14038c900
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSDialogueBranch(unsigned int freeOnFail /* src: GUESS (low) */); // sub_14038c9b0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSEquipSlot(unsigned int flags); // sub_14038f260
    SKD_METHOD TESForm* CreateImpl_BGSHeadPart();       // sub_14038fcc0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSHeadPart(bool freeSelf /* src: GUESS (medium) */); // sub_14038fe40
    SKD_METHOD void** Destruct_BGSHeadPart();           // sub_140390d70
    SKD_METHOD TESForm* CreateImpl_BGSIdleMarker();     // sub_140391350
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSIdleMarker(unsigned int flags /* src: GUESS (medium) */); // sub_140391430
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSKeyword(unsigned int flags /* src: GUESS (medium) */); // sub_140391e60
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSMovementType(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140393160
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSNote(unsigned int flags /* src: GUESS (medium) */); // sub_140394150
    SKD_METHOD TESForm* CreateImpl_BGSPerk();           // sub_140395670
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSPerk(unsigned int releaseFlag /* src: GUESS (low) */); // sub_1403957b0
    SKD_METHOD void** Destruct_BGSPerk();               // sub_140397f80
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSRagdoll(unsigned int flags /* src: GUESS (medium) */); // sub_14039c870
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSRelationship(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1403a4490
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSScene(unsigned int flags /* src: GUESS (medium) */); // sub_1403a5c80
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSVoiceType(unsigned int flags /* src: GUESS (medium) */); // sub_1403aea60
    SKD_METHOD TESForm* CreateImpl_TESClass();          // sub_1403b2510
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESClass(unsigned int flags /* src: GUESS (medium) */); // sub_1403b2650
    SKD_METHOD TESForm* CreateImpl_TESEyes();           // sub_1403b2cc0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESEyes(unsigned int flags /* src: GUESS (medium) */); // sub_1403b2dc0
    SKD_METHOD long long CreateImpl_TESFaction();       // sub_1403b3330
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESFaction(unsigned int flags /* src: GUESS (medium) */); // sub_1403b34e0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESIdleForm(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1403b68b0
    __declspec(noinline) TESForm* CreateImpl_TESNPC();            // sub_1403bb570
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESNPC(unsigned int flag /* src: GUESS (medium) */); // sub_1403bb5f0
    SKD_METHOD void** Destruct_TESNPC();                // sub_1403cb600
    __declspec(noinline) TESForm* CreateImpl_TESQuest();          // sub_1403cdd40
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (medium) */); // sub_1403cddc0
    SKD_METHOD void* Destruct_TESQuest();               // sub_1403de780
    __declspec(noinline) TESForm* CreateImpl_TESRace();           // sub_1403e2e80
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESRace(unsigned int freeSelf /* src: GUESS (medium) */); // sub_1403e2f00
    SKD_METHOD void* Destruct_TESRace();                // sub_1403eb5f0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESTopic(unsigned int flags); // sub_1403ed780
    SKD_METHOD void** Destruct_TESTopic();              // sub_1403f0840
    SKD_METHOD ConcreteFormFactory* DeletingDtor_TESTopicInfo(unsigned int flags /* src: GUESS (medium) */); // sub_1403f0e20
    SKD_METHOD TESForm* CreateImpl_NavMesh();           // sub_1404b8e30
    SKD_METHOD ConcreteFormFactory* DeletingDtor_NavMesh(unsigned int flags /* src: GUESS (medium) */); // sub_1404b8f00
    SKD_METHOD void** Destruct_NavMesh();               // sub_1404c0110
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSStoryManagerBranchNode(unsigned int flags /* src: GUESS (medium) */); // sub_140535a00
    SKD_METHOD void* Destruct_BGSStoryManagerBranchNode(); // sub_140535a60
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSStoryManagerEventNode(unsigned int flags /* src: GUESS (medium) */); // sub_140535ef0
    SKD_METHOD void** Destruct_BGSStoryManagerEventNode(); // sub_140535fe0
    SKD_METHOD ConcreteFormFactory* DeletingDtor_BGSStoryManagerQuestNode(unsigned int flag); // sub_140537eb0
    SKD_METHOD void** Destruct_BGSStoryManagerQuestNode(); // sub_1405397b0
    SKD_METHOD TESForm* CreateImpl_SpellItem();         // sub_140154d60
    __declspec(noinline) TESForm* CreateImpl_BGSLocationRefType(); // sub_14029e460
    SKD_METHOD TESForm* CreateImpl_TESLandTexture();    // sub_1402b65c0
    SKD_METHOD TESForm* CreateImpl_BGSScene();          // sub_1403a5ad0
    SKD_METHOD TESForm* CreateImpl_TESIdleForm();       // sub_1403b6750
    SKD_METHOD TESForm* CreateImpl_TESTopicInfo();      // sub_1403f0c60
    SKD_METHOD TESForm* CreateImpl_BGSStoryManagerBranchNode(); // sub_140535910
    SKD_METHOD TESForm* CreateImpl_BGSStoryManagerEventNode(); // sub_140535df0
    SKD_METHOD TESForm* CreateImpl_BGSStoryManagerQuestNode(); // sub_140537d50
    static SKD_METHOD void* CreateImpl_BGSColorForm();  // sub_14031b2f0
    SKD_METHOD TESForm* CreateImpl_BGSExplosion();      // sub_1402602b0
    SKD_METHOD TESForm* CreateImpl_BGSListForm();       // sub_14031f9f0
    SKD_METHOD TESForm* CreateImpl_BGSMaterialType();   // sub_140321f10
    SKD_METHOD TESForm* CreateImpl_BGSMusicType();      // sub_1403277a0
    __declspec(noinline) TESForm* CreateImpl_BGSReverbParameters(); // sub_1403289d0
    SKD_METHOD TESForm* CreateImpl_TESGlobal();         // sub_140340780
    SKD_METHOD TESForm* CreateImpl_BGSHazard();         // sub_140261b00
    __declspec(noinline) TESForm* CreateImpl_TESSound();          // sub_140388430
    SKD_METHOD TESForm* Create_AACT();                  // sub_140388e10
    SKD_METHOD TESForm* Create_1403890e0();             // sub_1403890e0
    SKD_METHOD TESForm* CreateBGSEquipSlot();           // sub_14038f190
    SKD_METHOD TESForm* CreateBGSKeyword();             // sub_140391db0
    SKD_METHOD TESForm* Create_BGSMovementType();       // sub_140393090
    SKD_METHOD TESForm* CreateBGSRelationship();        // sub_1403a43e0
    SKD_METHOD TESForm* CreateImpl_BGSVoiceType();      // sub_1403ae9c0
    __declspec(noinline) TESForm* CreateImpl_BGSRagdoll();        // sub_14039c7f0
};

static_assert(sizeof(ConcreteFormFactory) == 0x10, "ConcreteFormFactory layout");
static_assert(offsetof(ConcreteFormFactory, _name) == 0x08, "ConcreteFormFactory layout");

// BGSSceneAction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSSceneAction.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSLoadGameBuffer;
struct TESFile;
struct BGSSceneAction;

struct BGSBaseAlias;  // classhdr: method type
struct BGSScene;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSSceneAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSSceneAction* self, unsigned int flags);
    /* 001 */ bool (*LoadSceneAction)(BGSSceneAction* self, TESFile* mod);
    /* 002 */ void* InitItem;  // src: LE_MAP
    /* 003 */ void* OnDelete;  // src: LE_MAP
    /* 004 */ void (*ClearFlags)(BGSSceneAction* self);
    /* 005 */ bool (*Loops)(BGSSceneAction* self);
    /* 006 */ bool (*FacesTarget)(BGSSceneAction* self);
    /* 007 */ void* GetType;
    /* 008 */ void* IsPackageActive;  // src: LE_MAP
    /* 009 */ void (*LoadBuffer)(BGSSceneAction* self, void* arg1, BGSLoadGameBuffer* buf);
    /* 00A */ void* SaveGame;  // src: LE_MAP
    /* 00B */ void* Revert;  // src: LE_MAP
    /* 00C */ void* InitLoadGame;  // src: LE_MAP
    /* 00D */ void* ResetActionData;  // src: LE_MAP
    /* 00E */ void* GetEmotionType;
    /* 00F */ uint32_t (*GetEmotionValue)(BGSSceneAction* self);
    /* 010 */ void* StartAction;  // src: LE_MAP
    /* 011 */ void* EndAction;  // src: LE_MAP
    /* 012 */ void* CleanUpActionActor;  // src: LE_MAP
    /* 013 */ void* UpdateAction;  // src: LE_MAP
};
static_assert(sizeof(BGSSceneAction_vtbl) == 0xA0, "BGSSceneAction vtable");

struct BGSSceneAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSSceneAction();                   // slot 000
    virtual SKD_METHOD unsigned int LoadSceneAction(TESFile* mod); // slot 001  sub_1403aad70
    virtual SKD_METHOD BGSBaseAlias* InitItem(BGSScene* apParentScene /* name src: FO4_PDB */); // slot 002  sub_1403aaf20
    virtual void OnDelete();                            // slot 003  signature unknown
    virtual SKD_METHOD void ClearFlags();               // slot 004  sub_1403aaf60
    virtual bool Loops();                               // slot 005
    virtual bool FacesTarget();                         // slot 006
    virtual void GetType();                             // slot 007  signature unknown
    virtual unsigned int IsPackageActive(BGSScene* scene, TESPackage* candidate, Actor* object); // slot 008  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD unsigned int LoadBuffer(BGSScene* arg1 /* src: COMMONLIB (vtable slot 0x9 signature: void* a_arg1) */, BGSLoadGameBuffer* buf /* src: COMMONLIB (vtable slot 0x9 signature: BGSLoadGameBuffer* a_buf) */); // slot 009  sub_1403aafa0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // slot 00A  sub_1403ab010
    virtual void Revert();                              // slot 00B  signature unknown
    virtual char InitLoadGame(BGSScene* scene);         // slot 00C  signature: slot_sigs.csv (sigunify)
    virtual void ResetActionData();                     // slot 00D  signature unknown
    virtual void GetEmotionType();                      // slot 00E  signature unknown
    virtual uint32_t GetEmotionValue();                 // slot 00F
    virtual void StartAction(BGSScene* scene);          // slot 010  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD __int64 EndAction();             // slot 011  sub_1403ab130
    virtual char CleanUpActionActor(BGSScene* scene);   // slot 012  signature: slot_sigs.csv (sigunify)
    virtual char UpdateAction(BGSScene* scene);         // slot 013  signature: slot_sigs.csv (sigunify)

    // flat union member was: const BGSSceneAction_vtbl* vtbl;              // classhdr: vtable access

    uint32_t actorID;                         // 08  std::uint32_t
    uint16_t startPhase;                      // 0C  std::uint16_t
    uint16_t endPhase;                        // 0E  std::uint16_t
    uint32_t flags;                           // 10  REX::TEnumSet<Flag, std::uint32_t>
    uint8_t runStateFlags;                    // 14  std::uint8_t  // src: GUESS (confidence: high) (bit 0 marks a running action, bit 1 a completed one; both are saved)
    uint8_t unk15;                            // 15  std::uint8_t
    uint16_t unk16;                           // 16  std::uint16_t
    uint32_t index;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char GetInPhaseRange(unsigned phase /* src: GUESS (medium) */); // sub_1403ab0f0
    SKD_METHOD BGSSceneAction* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1403ab190
    static SKD_METHOD BGSSceneAction* CreateAction(int actionType /* src: GUESS (high) */); // sub_1403aabb0
};

static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, actorID) == 0x08, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, startPhase) == 0x0C, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, endPhase) == 0x0E, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, flags) == 0x10, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, runStateFlags) == 0x14, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, unk15) == 0x15, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, unk16) == 0x16, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, index) == 0x18, "BGSSceneAction layout");
static_assert(offsetof(BGSSceneAction, unk1C) == 0x1C, "BGSSceneAction layout");

// RefrInteraction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/RefrInteraction.cpp;
// keep it in step with the class file.
// REAL BASES: SyncQueueObj at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SyncQueueObj=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SyncQueueObj.h"

struct RefrInteraction;

struct TESObjectREFR;  // classhdr: method type
struct RefrInteraction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RefrInteraction* self, unsigned int flags);
    /* 001 */ void* QueuedSync;  // src: LE_MAP
    /* 002 */ void* GetTargetActorHandle;  // src: LE_MAP
    /* 003 */ void* QInteractMethod;  // src: LE_MAP
    /* 004 */ void* CanInteractionTeleport;  // src: LE_MAP
    /* 005 */ void* GetFurnMarkerIndex;  // src: LE_MAP
    /* 006 */ void* AssignInteractionImpl;  // src: LE_MAP
    /* 007 */ void* CanBeginInteractionImpl;  // src: FO4_PDB
    /* 008 */ void* SyncImpl;  // src: LE_MAP
    /* 009 */ void* DesyncImpl;  // src: LE_MAP
    /* 00A */ void* SaveGameImpl;  // src: FO4_PDB
    /* 00B */ void* LoadGameImpl;  // src: FO4_PDB
    /* 00C */ void* FinishLoadGameImpl;  // src: LE_MAP
    /* 00D */ void* QExpectedSitSleepState;  // src: LE_MAP
    /* 00E */ void* BeginInteractionImpl;  // src: LE_MAP
    /* 00F */ void* EndInteractionImpl;  // src: LE_MAP
};
static_assert(sizeof(RefrInteraction_vtbl) == 0x80, "RefrInteraction vtable");

struct Actor;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct MountInteraction;  // classhdr: method type
struct RefrInteraction : public SyncQueueObj {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RefrInteraction();                  // slot 000
    virtual void GetTargetActorHandle();                // slot 002  signature unknown
    virtual void QInteractMethod();                     // slot 003  signature unknown
    virtual void CanInteractionTeleport();              // slot 004  signature unknown
    virtual void GetFurnMarkerIndex();                  // slot 005  signature unknown
    virtual void AssignInteractionImpl();               // slot 006  signature unknown
    virtual void CanBeginInteractionImpl();             // slot 007  signature unknown
    virtual void SyncImpl();                            // slot 008  signature unknown
    virtual void DesyncImpl();                          // slot 009  signature unknown
    virtual void SaveGameImpl();                        // slot 00A  signature unknown
    virtual void LoadGameImpl();                        // slot 00B  signature unknown
    virtual void FinishLoadGameImpl();                  // slot 00C  signature unknown
    virtual void QExpectedSitSleepState();              // slot 00D  signature unknown
    virtual void BeginInteractionImpl();                // slot 00E  signature unknown
    virtual void EndInteractionImpl();                  // slot 00F  signature unknown

    // flat union member was: const RefrInteraction_vtbl* vtbl;             // classhdr: vtable access

    uint32_t actor;                           // 10  ActorHandle
    uint32_t targetRefr;                      // 14  ObjectRefHandle
    bool synced;                              // 18
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) RefrInteraction* Construct(TESObjectREFR* arActor /* name src: FO4_PDB */, TESObjectREFR* arTargetRefr /* name src: FO4_PDB */);           // sub_14078c580
    SKD_METHOD RefrInteraction* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14078d9e0
    SKD_METHOD bool IsInteractionTarget(TESObjectREFR* handle /* src: GUESS (medium) */); // sub_14078c670
    static SKD_METHOD int Desync(Actor* self);          // sub_14078d010
    SKD_METHOD bool GetTargetHas3D();                   // sub_14078d580
    SKD_METHOD bool GetTargetAsActor(void** out /* src: GUESS (medium) */); // sub_14078c890
    static SKD_METHOD bool BeginInteraction(Actor* self, char** formRef /* src: GUESS (medium) */, bool forceFlag /* src: GUESS (low) */); // sub_14078ca60
    static SKD_METHOD int BeginInteractionFinalize(Actor* self); // sub_14078cf50
    SKD_METHOD bool sub_14078c610(void* arspInteraction__p); // sub_14078c610
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */); // sub_14078c720
    SKD_METHOD long long FinishLoadGame();              // sub_14078c850
    static SKD_METHOD bool EndInteraction(long long* self /* src: GUESS (medium) (handle source object) */, int mode /* src: GUESS (medium) (1 or 2 selects setter) */); // sub_14078cce0
    static SKD_METHOD unsigned LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14078d190
    SKD_METHOD void AssignHelper(unsigned char notify /* src: GUESS (low) */); // sub_14078d720
    SKD_METHOD bool BeginInteractionHelper(long long unusedArg /* src: GUESS (low) */, bool doFinalize /* src: GUESS (low) */); // sub_14078d8b0
    static SKD_METHOD void ClearInteraction(TESObjectREFR* self); // sub_14078d0d0
    SKD_METHOD void ClearHelper(void* arg__p);          // sub_14078d610
    SKD_METHOD MountInteraction* Construct_14078c540(); // sub_14078c540
};

static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction layout");
static_assert(offsetof(RefrInteraction, _refCount) == 0x08, "RefrInteraction layout");
static_assert(offsetof(RefrInteraction, unk0C) == 0x0C, "RefrInteraction layout");
static_assert(offsetof(RefrInteraction, actor) == 0x10, "RefrInteraction layout");
static_assert(offsetof(RefrInteraction, targetRefr) == 0x14, "RefrInteraction layout");
static_assert(offsetof(RefrInteraction, synced) == 0x18, "RefrInteraction layout");
static_assert(offsetof(RefrInteraction, pad19) == 0x19, "RefrInteraction layout");
static_assert(offsetof(RefrInteraction, pad1A) == 0x1A, "RefrInteraction layout");
static_assert(offsetof(RefrInteraction, pad1C) == 0x1C, "RefrInteraction layout");

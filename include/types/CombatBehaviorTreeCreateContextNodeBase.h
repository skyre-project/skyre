// CombatBehaviorTreeCreateContextNodeBase -- layout inferred: the class TEMPLATE CombatBehaviorTreeCreateContextNodeBase<...>, 17
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeCreateContextNodeBase/CombatBehaviorTreeCreateContextNodeBase.cpp, src/game/ai/combat/CombatBehaviorTreeCreateContextNodeBase/CombatBehaviorTreeCreateContextNodeBase_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTreeNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTreeNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTreeNode.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeCreateContextNodeBase;

struct CombatBehaviorThread;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_14055fcd0;  // classhdr: method type
struct Struct_140879f60;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Struct_14087cbe0;  // classhdr: method type
struct Struct_14088bf80;  // classhdr: method type
struct Opaque_14088bf80_stream;  // classhdr: method type
struct Struct_14089d110;  // classhdr: method type
struct Struct_1408d0680;  // classhdr: method type
struct Struct_1408d2230;  // classhdr: method type
struct Struct_1408d6db0;  // classhdr: method type
struct Struct_1408d8880;  // classhdr: method type
struct Struct_1408d8b00;  // classhdr: method type
struct CombatBehaviorTreeCreateContextNodeBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeCreateContextNodeBase* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeCreateContextNodeBase* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeCreateContextNodeBase* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeCreateContextNodeBase* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeCreateContextNodeBase* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeCreateContextNodeBase* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeCreateContextNodeBase* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeCreateContextNodeBase* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeCreateContextNodeBase* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeCreateContextNodeBase* self);
};
static_assert(sizeof(CombatBehaviorTreeCreateContextNodeBase_vtbl) == 0x50, "CombatBehaviorTreeCreateContextNodeBase vtable");

struct CombatBehaviorTreeCreateContextNodeBase : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeCreateContextNodeBase(); // slot 000
    virtual __declspec(noinline) void* GetType() override;        // slot 009  sub_1408a7f40

    // flat union member was: const CombatBehaviorTreeCreateContextNodeBase_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextRanged(unsigned int flag); // sub_14055ee10
    SKD_METHOD void Exit_CombatBehaviorContextRanged(CombatBehaviorThread* buffer__p /* src: GUESS (medium) */); // sub_14055f510
    __declspec(noinline) void* GetType_14055f6f0();               // sub_14055f6f0
    SKD_METHOD void** LoadGame_CombatBehaviorContextRanged(void** buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_14055f9e0
    SKD_METHOD unsigned long long SaveGame(Struct_14055fcd0* obj /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */); // sub_14055fcd0
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextAcquireWeapon(unsigned int flags); // sub_1408789c0
    SKD_METHOD long long Exit_CombatBehaviorContextAcquireWeapon(CombatBehaviorThread* stack__p /* src: GUESS (medium) (cursor at +0xc, base at [0]) */); // sub_140879330
    SKD_METHOD void** LoadGame_CombatBehaviorContextAcquireWeapon(void** record /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140879ad0
    SKD_METHOD void SaveGame(Struct_140879f60* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */);       // sub_140879f60
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* Destruct_14087c030(unsigned int flags); // sub_14087c030
    SKD_METHOD long long Exit(Struct_14087cbe0* owner /* src: GUESS (medium) */);                      // sub_14087cbe0
    SKD_METHOD void** LoadGame_CombatBehaviorEquipContext(void* obj /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (low) */); // sub_14087d5e0
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextDodgeThreat(unsigned int flags); // sub_14087f140
    __declspec(noinline) void* GetType_CombatBehaviorContextDodgeThreat(); // sub_14087f610
    SKD_METHOD void* LoadGame(char* self /* src: GUESS (medium) */);                   // sub_14087f730
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextBlock(unsigned int flags /* src: GUESS (high) */); // sub_140881320
    SKD_METHOD long long Exit_CombatBehaviorContextBlock(CombatBehaviorThread* state__p /* src: GUESS (medium) */); // sub_1408817e0
    SKD_METHOD __int64 LoadGame(__int64 thread /* src: GUESS (low) */, BGSLoadGameBuffer* stream /* src: GUESS (low) */);         // sub_140881ca0
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* Destruct_140887f20(unsigned int flags); // sub_140887f20
    SKD_METHOD void Exit_CombatBehaviorContextCloseMovement(CombatBehaviorThread* ctx__p /* src: GUESS (medium) */); // sub_140889700
    SKD_METHOD long long LoadGame_CombatBehaviorContextCloseMovement(void** self /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */); // sub_14088b790
    SKD_METHOD void SaveGame(Struct_14088bf80* ctx /* src: GUESS (medium) */, Opaque_14088bf80_stream* stream /* src: GUESS (medium) */);            // sub_14088bf80
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextFindAttackLocation(unsigned int flags); // sub_140891ee0
    __declspec(noinline) void* GetType_CombatBehaviorContextFindAttackLocation(); // sub_140892970
    SKD_METHOD void* LoadGame(void* self /* src: GUESS (medium) */);                  // sub_140892c40
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextFlankingMovement(unsigned int flags /* src: GUESS (high) */); // sub_14089cad0
    SKD_METHOD __int64 Exit(Struct_14089d110* stack /* src: GUESS (medium) */);          // sub_14089d110
    SKD_METHOD void** LoadGame_CombatBehaviorContextFlankingMovement(void** slotHolder /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */); // sub_14089de90
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextFlee(unsigned int flags /* src: GUESS (medium) */); // sub_1408a6830
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextHide(unsigned int flags /* src: GUESS (medium) */); // sub_1408a6870
    SKD_METHOD void Exit_CombatBehaviorContextFlee(CombatBehaviorThread* buffer__p /* src: GUESS (medium) */); // sub_1408a75f0
    SKD_METHOD __int64 Exit_CombatBehaviorContextHide(CombatBehaviorThread* stack__p /* src: GUESS (medium) */); // sub_1408a7690
    SKD_METHOD void** LoadGame_CombatBehaviorContextFlee(void** owner /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */); // sub_1408a8720
    SKD_METHOD void** LoadGame_CombatBehaviorContextHide(void** self /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */); // sub_1408a8800
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* Destruct_1408b6830(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1408b6830
    SKD_METHOD void Exit_CombatBehaviorContextMagic(CombatBehaviorThread* valueStack__p /* src: GUESS (medium) stack object with data ptr and top index */); // sub_1408b6e50
    __declspec(noinline) void* GetType_1408b7050();               // sub_1408b7050
    SKD_METHOD void** LoadGame_CombatBehaviorContextMagic(char* self /* src: GUESS (medium) */, BGSLoadGameBuffer* value /* src: GUESS (low) */); // sub_1408b7300
    SKD_METHOD void SaveGame_CombatBehaviorContextMagic(char* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b74b0
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextMelee(unsigned int flag); // sub_1408ba360
    SKD_METHOD void Exit_CombatBehaviorContextMelee(CombatBehaviorThread* stack__p /* src: GUESS (medium) */); // sub_1408ba760
    __declspec(noinline) void* GetType_CombatBehaviorContextMelee(); // sub_1408ba830
    SKD_METHOD void** LoadGame_CombatBehaviorContextMelee(char* allocator /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ba9e0
    SKD_METHOD void SaveGame_CombatBehaviorContextMelee(char* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408bac20
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextRangedMovement(unsigned int flags /* src: GUESS (medium) */); // sub_1408c5a50
    SKD_METHOD __int64 Exit_CombatBehaviorContextRangedMovement(CombatBehaviorThread* stack__p /* src: GUESS (medium) */); // sub_1408c5e80
    SKD_METHOD void** LoadGame_CombatBehaviorContextRangedMovement(void** owner /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */); // sub_1408c61d0
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextSearch(unsigned int flags); // sub_1408ceaa0
    SKD_METHOD __int64 LoadGame_CombatBehaviorContextSearch(void* buf /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d0130
    SKD_METHOD void SaveGame(Struct_1408d0680* owner /* src: GUESS (low) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */);      // sub_1408d0680
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextShout(unsigned int flag); // sub_1408d1d00
    SKD_METHOD long long Exit(long long* thread /* src: GUESS (low) */);                          // sub_1408d1f20
    __declspec(noinline) void* GetType_1408d2000();               // sub_1408d2000
    SKD_METHOD void** LoadGame_CombatBehaviorContextShout(char* node /* src: GUESS (medium) */, BGSLoadGameBuffer* text /* src: GUESS (medium) */); // sub_1408d2120
    SKD_METHOD void SaveGame(Struct_1408d2230* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* target /* src: GUESS (medium) */);       // sub_1408d2230
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextCover(unsigned int flags); // sub_1408d67e0
    SKD_METHOD long long Exit(Struct_1408d6db0* stack /* src: GUESS (medium) */);                 // sub_1408d6db0
    SKD_METHOD void** LoadGame_CombatBehaviorContextCover(void** self, void* stream); // sub_1408d7610
    SKD_METHOD CombatBehaviorTreeCreateContextNodeBase* DeletingDtor_CombatBehaviorContextUsePotion(unsigned int flags); // sub_1408d8530
    SKD_METHOD long long Exit(Struct_1408d8880* stackObj /* src: GUESS (medium) */);             // sub_1408d8880
    SKD_METHOD void** LoadGame_CombatBehaviorContextUsePotion(char* self /* src: GUESS (medium) */, BGSLoadGameBuffer* key /* src: GUESS (medium) */); // sub_1408d89f0
    SKD_METHOD void SaveGame(Struct_1408d8b00* node /* src: GUESS (low) */, BGSSaveGameBuffer* target /* src: GUESS (medium) */);           // sub_1408d8b00
    __declspec(noinline) void ReleaseReferences();                // sub_1408b4260
    __declspec(noinline) void* GetType_CombatBehaviorContextCover(); // sub_1408d7340
};

static_assert(sizeof(CombatBehaviorTreeCreateContextNodeBase) == 0x28, "CombatBehaviorTreeCreateContextNodeBase layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNodeBase, name) == 0x08, "CombatBehaviorTreeCreateContextNodeBase layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNodeBase, parent) == 0x10, "CombatBehaviorTreeCreateContextNodeBase layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNodeBase, children) == 0x18, "CombatBehaviorTreeCreateContextNodeBase layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNodeBase, childCount) == 0x20, "CombatBehaviorTreeCreateContextNodeBase layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNodeBase, pad24) == 0x24, "CombatBehaviorTreeCreateContextNodeBase layout");

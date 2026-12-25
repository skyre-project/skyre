// EnemyHealth -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/EnemyHealth.cpp;
// keep it in step with the class file.
// REAL BASES: HUDObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at HUDObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/HUDObject.h"

struct EnemyHealth;

struct UIMessage;  // classhdr: method type
struct FxDelegateArgs;  // classhdr: method type
struct EnemyHealth_vtbl {
    /* 000 */ void* (*__vecDelDtor)(EnemyHealth* self, unsigned int flags);
    /* 001 */ void (*Update)(EnemyHealth* self);
    /* 002 */ bool (*ProcessMessage)(EnemyHealth* self, void* message);
    /* 003 */ void (*RegisterHUDComponent)(EnemyHealth* self, void* params);
    /* 004 */ void (*CleanUp)(EnemyHealth* self);
};
static_assert(sizeof(EnemyHealth_vtbl) == 0x28, "EnemyHealth vtable");

struct EnemyHealth : public HUDObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EnemyHealth();                      // slot 000
    virtual SKD_METHOD void Update() override;          // slot 001  sub_140938b40
    virtual bool ProcessMessage(UIMessage* message) override; // slot 002  retail: sub_140939270
    virtual void RegisterHUDComponent(FxDelegateArgs* params) override; // slot 003  retail: sub_1409392b0

    // flat union member was: const EnemyHealth_vtbl* vtbl;                 // classhdr: vtable access

    uint32_t lastHit;                         // 28  // src: GUESS (confidence: high) +0x28 (old: unk28)
    uint32_t lastShown;                       // 2C  // src: GUESS (confidence: high) +0x2C (old: unk2C)
    float percent;                            // 30  // src: GUESS (confidence: high) +0x30 (old: unk30)
    uint32_t targetState;                     // 34  std::uint32_t  // src: GUESS (confidence: medium) (set 1 when the target fights the player, 2 when it is damaged, else 0)
    void* healthMeter;                        // 38  // src: GUESS (confidence: high) (movie value on which SetPercent and SetTargetPercent are invoked with the health)
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    void* nameFrame;                          // 50  // src: GUESS (confidence: medium) (movie value rescaled and stopped at a frame chosen by the length of the name)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    void* unk60;                              // 60
    void* nameText;                           // 68  // src: GUESS (confidence: high) (movie value that receives the enemy's display name as its text)
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
    void* unk78;                              // 78
    bool isNewEnemy;                          // 80  // src: GUESS (confidence: high) +0x80 (old: unk80)
    unsigned char _pad_81[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char sub_1409390e0(char* source__p /* src: GUESS (medium) */); // sub_1409390e0
    SKD_METHOD char TryApplyTypedChild(UIMessage* ref__p /* src: GUESS (low) */); // sub_140939270
    SKD_METHOD long long* RegisterHUDComponent_1409392b0(FxDelegateArgs* owner__p /* src: GUESS (low) */); // sub_1409392b0
    SKD_METHOD EnemyHealth* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14093bce0
};

static_assert(sizeof(EnemyHealth) == 0x88, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, view) == 0x08, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, root) == 0x10, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, lastHit) == 0x28, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, lastShown) == 0x2C, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, percent) == 0x30, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, targetState) == 0x34, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, healthMeter) == 0x38, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, unk40) == 0x40, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, unk48) == 0x48, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, nameFrame) == 0x50, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, unk58) == 0x58, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, unk60) == 0x60, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, nameText) == 0x68, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, unk70) == 0x70, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, unk78) == 0x78, "EnemyHealth layout");
static_assert(offsetof(EnemyHealth, isNewEnemy) == 0x80, "EnemyHealth layout");

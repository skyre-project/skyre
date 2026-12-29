// ActorValueOwner -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorValueOwner/ActorValueOwner.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ActorValueOwner;

struct TESActorBase;  // classhdr: method type
struct TESClass;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct Struct_140420250;  // classhdr: method type
struct ActorValueOwner_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorValueOwner* self, unsigned int flags);
    /* 001 */ float (*GetActorValue)(ActorValueOwner* self, int akValue);
    /* 002 */ float (*GetPermanentActorValue)(ActorValueOwner* self, int akValue);
    /* 003 */ float (*GetBaseActorValue)(ActorValueOwner* self, int akValue);
    /* 004 */ void (*SetBaseActorValue)(ActorValueOwner* self, int akValue, float value);
    /* 005 */ void (*ModBaseActorValue)(ActorValueOwner* self, int akValue, float value);
    /* 006 */ void (*ModActorValue)(ActorValueOwner* self, unsigned int modifier, int akValue, float value);
    /* 007 */ void (*SetActorValue)(ActorValueOwner* self, int akValue, float value);
    /* 008 */ bool (*GetIsPlayerOwner)(ActorValueOwner* self);
};
static_assert(sizeof(ActorValueOwner_vtbl) == 0x48, "ActorValueOwner vtable");

struct ActorValueOwner {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorValueOwner();                  // slot 000
    virtual float GetActorValue(int akValue);           // slot 001  signature: slot_sigs.csv (CommonLib ActorValueOwner (ActorValue / ACTOR_VALUE_MODIFIER enums as int))
    virtual float GetPermanentActorValue(int akValue);  // slot 002  signature: slot_sigs.csv (CommonLib ActorValueOwner (ActorValue / ACTOR_VALUE_MODIFIER enums as int))
    virtual float GetBaseActorValue(int akValue);       // slot 003  signature: slot_sigs.csv (CommonLib ActorValueOwner (ActorValue / ACTOR_VALUE_MODIFIER enums as int))
    virtual void SetBaseActorValue(int akValue, float value); // slot 004  signature: slot_sigs.csv (CommonLib ActorValueOwner (ActorValue / ACTOR_VALUE_MODIFIER enums as int))
    virtual void ModBaseActorValue(int akValue, float value); // slot 005  signature: slot_sigs.csv (CommonLib ActorValueOwner (ActorValue / ACTOR_VALUE_MODIFIER enums as int))
    virtual void ModActorValue(int modifier, int akValue, float value); // slot 006  signature: slot_sigs.csv (CommonLib ActorValueOwner (ActorValue / ACTOR_VALUE_MODIFIER enums as int))
    virtual void SetActorValue(int akValue, float value); // slot 007  signature: slot_sigs.csv (CommonLib ActorValueOwner (ActorValue / ACTOR_VALUE_MODIFIER enums as int))
    virtual bool GetIsPlayerOwner();                    // slot 008

    // flat union member was: const ActorValueOwner_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ActorValueOwner* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1403cbb40
    SKD_METHOD float CalcWeaponDamagePerSecond(TESObjectWEAP* owner__p /* src: GUESS (medium) */, TESAmmo* ammoRecord /* src: GUESS (low) */); // sub_14041ec50
    SKD_METHOD float GetAttackScaleFactor(TESObjectWEAP* weapon /* src: GUESS (medium) */, char useAltAttr /* src: GUESS (low) */); // sub_14041ef20
    SKD_METHOD float ComputeAnimationSpeedMultiplier(char* actorB /* src: GUESS (low) */, TESObjectWEAP* actorC /* src: GUESS (low) */, float input /* src: GUESS (low) */); // sub_14041f5e0
    SKD_METHOD float CalculateScaledMagnitude(TESObjectWEAP* record /* src: GUESS (medium) */, int level /* src: GUESS (low) */); // sub_14041ff60
    SKD_METHOD float CalcTargetedLimbDamage(Struct_140420250* rec /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_140420250
    SKD_METHOD float GetClampedActorValue(int idx);     // sub_140447180
    SKD_METHOD float GetValue(void* valueInfo__p);      // sub_14041ecd0
    SKD_METHOD void SetActorValue_1403cd850();          // sub_1403cd850
};

static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner layout");

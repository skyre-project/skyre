// BSTAnimationGraphDataChannel -- layout inferred: the class TEMPLATE BSTAnimationGraphDataChannel<...>, 15
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSTAnimationGraphDataChannel/BSTAnimationGraphDataChannel.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTAnimationGraphDataChannel;

struct BSTAnimationGraphDataChannel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSTAnimationGraphDataChannel* self, unsigned int flags);
    /* 001 */ void (*PollChannelUpdateImpl)(BSTAnimationGraphDataChannel* self, bool arg1);
    /* 002 */ void (*ResetImpl)(BSTAnimationGraphDataChannel* self);
};
static_assert(sizeof(BSTAnimationGraphDataChannel_vtbl) == 0x18, "BSTAnimationGraphDataChannel vtable");

struct BSTAnimationGraphDataChannel {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSTAnimationGraphDataChannel();     // slot 000
    virtual void PollChannelUpdateImpl(bool arg1);      // slot 001
    virtual void ResetImpl();                           // slot 002

    // flat union member was: const BSTAnimationGraphDataChannel_vtbl* vtbl; // classhdr: vtable access

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSFixedString channelName;          // 10  const BSFixedString
    uint32_t value;                           // 18  std::uint32_t
    uint32_t pad1C;                           // 1C  std::uint32_t
    void* sourceActor;                        // 20  // src: GUESS (confidence: medium) (actor the channel polls: its graph holder at +0x38 is called to get the channel value)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorCopyGraphVariableChannel(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14021f070
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorCopyGraphVariableChannel(unsigned char flag /* src: GUESS (medium) */); // sub_14021fca0
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorWardHealthChannel(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1405c2890
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorWardHealthChannel(bool flag /* src: GUESS (low) */); // sub_1405c2f50
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Int_ActorWantBlockChannel(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1406bbd50
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorDirectionChannel(unsigned int flags /* src: GUESS (high) (bit 0 gates the free) */); // sub_1406bbda0
    SKD_METHOD void* DeletingDtor_Actor_Float_ActorLeftWeaponSpeedChannel(unsigned int flags /* src: GUESS (medium) */); // sub_1406bbdf0
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorPitchChannel(unsigned int freeFlag /* src: GUESS (medium) (bit 0 gates the 0x28-byte delete) */); // sub_1406bbe40
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorPitchDeltaChannel(unsigned int flags); // sub_1406bbe90
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorRollChannel(unsigned int flags /* src: GUESS (medium) */); // sub_1406bbee0
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorSpeedChannel(unsigned int flags /* src: GUESS (medium) (bit 0 = free storage after dtor) */); // sub_1406bbf30
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorTargetSpeedChannel(unsigned int flags /* src: GUESS (high) */); // sub_1406bbf80
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorTimeDeltaChannel(unsigned int flags /* src: GUESS (medium) */); // sub_1406bbfd0
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorTurnDeltaChannel(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1406bc020
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Float_ActorWeaponSpeedChannel(unsigned int flags /* src: GUESS (medium) */); // sub_1406bc070
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Bool(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1406bc0c0
    SKD_METHOD unsigned long long PollChannelUpdateImpl_Actor_Int_ActorWantBlockChannel(unsigned char arg /* src: GUESS (low) */); // sub_1406c06c0
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorDirectionChannel(unsigned char flag /* src: GUESS (medium) */); // sub_1406c0700
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorLeftWeaponSpeedChannel(unsigned char flag /* src: GUESS (low) */); // sub_1406c0750
    SKD_METHOD unsigned long long PollChannelUpdateImpl_Actor_Float_ActorPitchChannel(unsigned char flag /* src: GUESS (low) */); // sub_1406c07a0
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorPitchDeltaChannel(unsigned char mode /* src: GUESS (low) */); // sub_1406c07f0
    SKD_METHOD unsigned __int64 PollChannelUpdateImpl_Actor_Float_ActorRollChannel(unsigned char flag /* src: GUESS (low) */); // sub_1406c0840
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorSpeedChannel(unsigned char flag /* src: GUESS (low) */); // sub_1406c0890
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorTargetSpeedChannel(unsigned char flag /* src: GUESS (low) */); // sub_1406c08e0
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorTimeDeltaChannel(unsigned char flag /* src: GUESS (low) */); // sub_1406c0930
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorTurnDeltaChannel(unsigned char flags /* src: GUESS (low) */); // sub_1406c0980
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Float_ActorWeaponSpeedChannel(unsigned char flag /* src: GUESS (low) */); // sub_1406c09d0
    SKD_METHOD unsigned int PollChannelUpdateImpl_Actor_Bool(unsigned char flag /* src: GUESS (low) */); // sub_1406c0a20
    SKD_METHOD BSTAnimationGraphDataChannel* DeletingDtor_Actor_Int_ActorCopyGraphVariableChannel(unsigned int flags /* src: GUESS (medium) */); // sub_14073ddb0
    SKD_METHOD unsigned long long PollChannelUpdateImpl_Actor_Int_ActorCopyGraphVariableChannel(unsigned char flag /* src: GUESS (medium) */); // sub_14073de50
};

static_assert(sizeof(BSTAnimationGraphDataChannel) == 0x28, "BSTAnimationGraphDataChannel layout");
static_assert(offsetof(BSTAnimationGraphDataChannel, _refCount) == 0x08, "BSTAnimationGraphDataChannel layout");
static_assert(offsetof(BSTAnimationGraphDataChannel, pad0C) == 0x0C, "BSTAnimationGraphDataChannel layout");
static_assert(offsetof(BSTAnimationGraphDataChannel, channelName) == 0x10, "BSTAnimationGraphDataChannel layout");
static_assert(offsetof(BSTAnimationGraphDataChannel, value) == 0x18, "BSTAnimationGraphDataChannel layout");
static_assert(offsetof(BSTAnimationGraphDataChannel, pad1C) == 0x1C, "BSTAnimationGraphDataChannel layout");
static_assert(offsetof(BSTAnimationGraphDataChannel, sourceActor) == 0x20, "BSTAnimationGraphDataChannel layout");

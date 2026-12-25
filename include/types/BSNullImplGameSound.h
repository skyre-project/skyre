// BSNullImplGameSound -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSNullImplGameSound.cpp;
// keep it in step with the class file.
// REAL BASES: BSGameSound at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSGameSound=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSGameSound.h"

struct BSGameSound;
struct BSISoundCategory;
struct BSISoundOutputModel;
struct BSNullImplGameSound;

struct Opaque_140cd6180_initArg;  // classhdr: method type
struct BSNullImplGameSound_vtbl {
    /* 000 */ void (*OutputModelChangedImpl)(BSNullImplGameSound* self);
    /* 001 */ void* (*__vecDelDtor)(BSNullImplGameSound* self, unsigned int flags);
    /* 002 */ bool (*IsSoundFinished)(BSNullImplGameSound* self);
    /* 003 */ void (*SetSoundFinished)(BSNullImplGameSound* self, bool set);
    /* 004 */ uint32_t (*GetCurrentPlaybackPosition)(BSNullImplGameSound* self);
    /* 005 */ bool (*PriorityTest)(BSNullImplGameSound* self, BSGameSound* other);
    /* 006 */ bool (*SyncOpen)(BSNullImplGameSound* self);
    /* 007 */ bool (*StartAsyncOpen)(BSNullImplGameSound* self);
    /* 008 */ bool (*TestAsyncOpenReady)(BSNullImplGameSound* self);
    /* 009 */ bool (*FinishAsyncOpen)(BSNullImplGameSound* self);
    /* 00A */ bool (*HandleExternalOpen)(BSNullImplGameSound* self);
    /* 00B */ bool (*Prepare)(BSNullImplGameSound* self);
    /* 00C */ void (*Copy)(BSNullImplGameSound* self, BSGameSound* other, bool updateImpl);
    /* 00D */ void (*UpdateEmitterPosition)(BSNullImplGameSound* self);
    /* 00E */ bool (*Update)(BSNullImplGameSound* self);
    /* 00F */ void (*SetEmitterPositionImpl)(BSNullImplGameSound* self, void* position);
    /* 010 */ void (*GetEmitterPositionImpl)(BSNullImplGameSound* self, void* position);
    /* 011 */ void* SetMinMaxDistance;  // src: LE_MAP
    /* 012 */ void (*SetAttenuationCurve)(BSNullImplGameSound* self, uint16_t val1, uint16_t val2, uint16_t val3, uint16_t val4, uint16_t val5);
    /* 013 */ void (*DoApplyFrequency)(BSNullImplGameSound* self);
    /* 014 */ void (*Seek)(BSNullImplGameSound* self, uint32_t milliseconds);
    /* 015 */ void (*PlayImpl)(BSNullImplGameSound* self);
    /* 016 */ void (*PauseImpl)(BSNullImplGameSound* self);
    /* 017 */ void (*StopImpl)(BSNullImplGameSound* self);
    /* 018 */ void (*SetVolumeImpl)(BSNullImplGameSound* self);
};
static_assert(sizeof(BSNullImplGameSound_vtbl) == 0xC8, "BSNullImplGameSound vtable");

struct BSNullImplGameSound : public BSGameSound {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNullImplGameSound();              // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_140cd6c10
    virtual uint32_t GetCurrentPlaybackPosition() override; // slot 004  retail: sub_140cd6bb0
    virtual bool SyncOpen() override;                   // slot 006  retail: sub_140cd6a80
    virtual bool StartAsyncOpen() override;             // slot 007  retail: sub_140cd6a90
    virtual bool TestAsyncOpenReady() override;         // slot 008  retail: sub_140cd6aa0
    virtual bool FinishAsyncOpen() override;            // slot 009  retail: sub_140cd6ab0
    virtual bool HandleExternalOpen() override;         // slot 00A  retail: sub_140cd6ac0
    virtual void UpdateEmitterPosition() override;      // slot 00D  retail: sub_140cd6ad0
    virtual SKD_METHOD char Update() override;          // slot 00E  sub_140cd6ae0
    virtual void SetEmitterPositionImpl(void* position) override; // slot 00F  retail: sub_140cd6b10
    virtual void GetEmitterPositionImpl(void* position) override; // slot 010  retail: sub_140cd6b40
    virtual void SetMinMaxDistance() override;          // slot 011  retail: sub_140cd6b70
    virtual void SetAttenuationCurve(uint16_t val1, uint16_t val2, uint16_t val3, uint16_t val4, uint16_t val5) override; // slot 012  retail: sub_140cd6b90
    virtual void Seek(uint32_t milliseconds) override;  // slot 014  retail: sub_140cd6ba0
    virtual void PlayImpl() override;                   // slot 015  retail: sub_140cd6bc0
    virtual void PauseImpl() override;                  // slot 016  retail: sub_140cd6be0
    virtual void StopImpl() override;                   // slot 017  retail: sub_140cd6bf0
    virtual void SetVolumeImpl() override;              // slot 018  retail: sub_140cd6c00

    // flat union member was: const BSNullImplGameSound_vtbl* vtbl;         // classhdr: vtable access

    float positionX;                          // C8  // src: FO4_PDB +0xC8 (old: unkC8)
    float positionY;                          // CC  // src: FO4_PDB +0xCC (old: unkCC)
    float positionZ;                          // D0  // src: FO4_PDB +0xD0 (old: unkD0)
    unsigned char _pad_D4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNullImplGameSound* Construct_140cd6a20(Opaque_140cd6180_initArg* initArg /* src: GUESS (low) */);           // sub_140cd6a20
    SKD_METHOD BSNullImplGameSound* DeletingDtor(char freeMemory /* src: GUESS (medium) */);       // sub_140cd6c10
};

static_assert(sizeof(BSNullImplGameSound) == 0xD8, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, requests) == 0x08, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, beamEnd) == 0x20, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, pad2C) == 0x2C, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, soundMessageList) == 0x30, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, resourceID) == 0x40, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, soundID) == 0x4C, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, soundType) == 0x50, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, sourceID) == 0x54, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, unk58) == 0x58, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, flags) == 0x5C, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, durationMilliseconds) == 0x60, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, staticAttenuation) == 0x64, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, reverbAttenuation) == 0x66, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, systemAttenuation) == 0x68, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, distanceAttenuation) == 0x6A, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, faderAttenuation) == 0x6C, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, pad6E) == 0x6E, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, volume) == 0x70, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, maxDistance) == 0x74, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, unk78) == 0x78, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, audioBytes) == 0x7C, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, listenerDistance) == 0x80, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, unk84) == 0x84, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, destroyCallback) == 0x88, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, unk90) == 0x90, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, unk98) == 0x98, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, unkA0) == 0xA0, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, priority) == 0xA8, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, tickCount) == 0xAC, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, category) == 0xB0, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, outputModel) == 0xB8, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, frequency) == 0xC0, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, freqVariance) == 0xC1, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, padC2) == 0xC2, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, positionX) == 0xC8, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, positionY) == 0xCC, "BSNullImplGameSound layout");
static_assert(offsetof(BSNullImplGameSound, positionZ) == 0xD0, "BSNullImplGameSound layout");

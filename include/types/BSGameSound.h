// BSGameSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/BSGameSound/BSGameSound.cpp, src/game/misc/BSGameSound/BSGameSound_p2.cpp, src/game/misc/BSGameSound/BSGameSound_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSISoundCategory;
struct BSISoundOutputModel;
struct BSGameSound;

struct BSGameSound_vtbl {
    /* 000 */ void (*OutputModelChangedImpl)(BSGameSound* self);
    /* 001 */ void* (*__vecDelDtor)(BSGameSound* self, unsigned int flags);
    /* 002 */ bool (*IsSoundFinished)(BSGameSound* self);
    /* 003 */ void (*SetSoundFinished)(BSGameSound* self, bool set);
    /* 004 */ uint32_t (*GetCurrentPlaybackPosition)(BSGameSound* self);
    /* 005 */ bool (*PriorityTest)(BSGameSound* self, BSGameSound* other);
    /* 006 */ bool (*SyncOpen)(BSGameSound* self);
    /* 007 */ bool (*StartAsyncOpen)(BSGameSound* self);
    /* 008 */ bool (*TestAsyncOpenReady)(BSGameSound* self);
    /* 009 */ bool (*FinishAsyncOpen)(BSGameSound* self);
    /* 00A */ bool (*HandleExternalOpen)(BSGameSound* self);
    /* 00B */ bool (*Prepare)(BSGameSound* self);
    /* 00C */ void (*Copy)(BSGameSound* self, BSGameSound* other, bool updateImpl);
    /* 00D */ void (*UpdateEmitterPosition)(BSGameSound* self);
    /* 00E */ bool (*Update)(BSGameSound* self);
    /* 00F */ void (*SetEmitterPositionImpl)(BSGameSound* self, void* position);
    /* 010 */ void (*GetEmitterPositionImpl)(BSGameSound* self, void* position);
    /* 011 */ void* SetMinMaxDistance;  // src: LE_MAP
    /* 012 */ void (*SetAttenuationCurve)(BSGameSound* self, uint16_t val1, uint16_t val2, uint16_t val3, uint16_t val4, uint16_t val5);
    /* 013 */ void (*DoApplyFrequency)(BSGameSound* self);
    /* 014 */ void (*Seek)(BSGameSound* self, uint32_t milliseconds);
    /* 015 */ void (*PlayImpl)(BSGameSound* self);
    /* 016 */ void (*PauseImpl)(BSGameSound* self);
    /* 017 */ void (*StopImpl)(BSGameSound* self);
    /* 018 */ void (*SetVolumeImpl)(BSGameSound* self);
};
static_assert(sizeof(BSGameSound_vtbl) == 0xC8, "BSGameSound vtable");

struct BSXAudio2GameSound;  // classhdr: method type
struct BSGameSound {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSGameSound();                      // slot 000
    virtual void* vecDelDtor_1(unsigned int flags);     // slot 001
    virtual SKD_METHOD bool IsSoundFinished();          // slot 002  sub_140cd5820
    virtual void SetSoundFinished(bool set);            // slot 003
    virtual uint32_t GetCurrentPlaybackPosition();      // slot 004
    virtual bool PriorityTest(BSGameSound* other);      // slot 005
    virtual bool SyncOpen();                            // slot 006
    virtual bool StartAsyncOpen();                      // slot 007
    virtual bool TestAsyncOpenReady();                  // slot 008
    virtual bool FinishAsyncOpen();                     // slot 009
    virtual bool HandleExternalOpen();                  // slot 00A
    virtual bool Prepare();                             // slot 00B
    virtual void Copy(BSGameSound* other, bool updateImpl); // slot 00C
    virtual void UpdateEmitterPosition();               // slot 00D
    virtual SKD_METHOD char Update();                   // slot 00E  sub_140cd5af0
    virtual void SetEmitterPositionImpl(void* position); // slot 00F
    virtual void GetEmitterPositionImpl(void* position); // slot 010
    virtual void SetMinMaxDistance();                   // slot 011  signature unknown
    virtual void SetAttenuationCurve(uint16_t val1, uint16_t val2, uint16_t val3, uint16_t val4, uint16_t val5); // slot 012
    virtual void DoApplyFrequency();                    // slot 013
    virtual void Seek(uint32_t milliseconds);           // slot 014
    virtual void PlayImpl();                            // slot 015
    virtual void PauseImpl();                           // slot 016
    virtual void StopImpl();                            // slot 017
    virtual void SetVolumeImpl();                       // slot 018

    // flat union member was: const BSGameSound_vtbl* vtbl;                 // classhdr: vtable access

    clib::BV_BSGameSound_requests requests;   // 08  BSTSmallArray<BSAudioMonitor::Request, 2> (view: our accesses)
    clib::NiPoint3 beamEnd;                   // 20  NiPoint3
    unsigned char pad2C[4];                   // 2C  std::byte [4]
    clib::SoundMessageList soundMessageList;  // 30  SoundMessageList
    clib::BSResource__ID resourceID;          // 40  BSResource::ID
    uint32_t soundID;                         // 4C  std::uint32_t  // src: FO4_PDB +0x4C (old: unk4C)
    uint32_t soundType;                       // 50  REX::TEnumSet<SoundType, std::uint32_t>
    uint32_t sourceID;                        // 54  std::uint32_t  // src: GUESS (confidence: medium) (GetFromCache matches it against sourceID; sounds are re-resolved by this id)
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t flags;                           // 5C  REX::TEnumSet<Flags, std::uint32_t>
    uint32_t durationMilliseconds;            // 60  std::uint32_t
    uint16_t staticAttenuation;               // 64  std::uint16_t
    uint16_t reverbAttenuation;               // 66  std::uint16_t  // src: FNV_XBOX_PDB
    uint16_t systemAttenuation;               // 68  std::uint16_t
    uint16_t distanceAttenuation;             // 6A  std::uint16_t  // src: FNV_XBOX_PDB
    uint16_t faderAttenuation;                // 6C  std::uint16_t  // src: FNV_XBOX_PDB
    unsigned char pad6E[2];                   // 6E  std::byte [2]
    float volume;                             // 70
    float maxDistance;                        // 74  // src: GUESS (confidence: high) (audible only while the distance is below it; stops the sound beyond it)
    float minDistance;                        // 78  // src: GUESS (confidence: low) (pair of the maximum distance, replaced by the attenuation of the model)
    uint32_t audioBytes;                      // 7C  std::uint32_t  // src: GUESS (confidence: high) +0x7C (old: unk7C)
    float listenerDistance;                   // 80
    uint32_t unk84;                           // 84  std::uint32_t
    uint64_t destroyCallback;                 // 88  std::uint64_t  // src: GUESS (confidence: medium) (function pointer called by DeleteSound when the sound is removed)
    void* completionCallback;                 // 90  UnkCallbackFunc*  // src: GUESS (confidence: medium) (called with the duration before playing, then cleared)
    uint64_t destroyCallbackContext;          // 98  std::uint64_t  // src: GUESS (confidence: medium) (first argument of the destroy callback)
    void* completionCallbackContext;          // A0  // src: GUESS (confidence: medium) (first argument of the completion callback)
    uint32_t priority;                        // A8  std::uint32_t
    uint32_t tickCount;                       // AC  std::uint32_t  // src: GUESS (confidence: medium) +0xAC (old: unkAC)
    BSISoundCategory* category;               // B0
    BSISoundOutputModel* outputModel;         // B8
    uint8_t frequency;                        // C0  std::uint8_t
    uint8_t freqVariance;                     // C1  std::uint8_t
    unsigned char padC2[6];                   // C2  std::byte [6]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Construct(unsigned int* resourceID /* src: GUESS (high) */); // sub_140cd56b0
    SKD_METHOD void Destruct();                         // sub_140cd57b0
    SKD_METHOD void SetOutputModel(BSISoundOutputModel* model /* src: GUESS (medium) */); // sub_140cd5e10
    SKD_METHOD BSGameSound* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140cd5fe0
    SKD_METHOD unsigned short CalcEffectiveVolumeMillibels(); // sub_140cd5550
    SKD_METHOD unsigned char AddToSoundTable();         // sub_140cd35f0
    SKD_METHOD bool Is3DSound();                        // sub_140cd5830
    SKD_METHOD bool Is2DRadiusSound();                  // sub_140cd5880
    SKD_METHOD char Copy_140cd5910(const BSXAudio2GameSound* src /* src: GUESS (high) */); // sub_140cd5910
    SKD_METHOD long long SetVolume(float value /* src: GUESS (medium) */); // sub_140cd5ab0
    SKD_METHOD char* Destruct_140cd5300(char flags /* src: GUESS (medium) */); // sub_140cd5300
    SKD_METHOD unsigned int OpenResult(bool on); // sub_140cd53d0
    SKD_METHOD long long Unattributed_InvokeCallbackThenVirtualUpdate(); // sub_140cd5a40
    SKD_METHOD float GetVolume();                       // sub_140cd5c20
    SKD_METHOD float GetVolume_140cd5c70();             // sub_140cd5c70
};

static_assert(sizeof(BSGameSound) == 0xC8, "BSGameSound layout");
static_assert(offsetof(BSGameSound, requests) == 0x08, "BSGameSound layout");
static_assert(offsetof(BSGameSound, beamEnd) == 0x20, "BSGameSound layout");
static_assert(offsetof(BSGameSound, pad2C) == 0x2C, "BSGameSound layout");
static_assert(offsetof(BSGameSound, soundMessageList) == 0x30, "BSGameSound layout");
static_assert(offsetof(BSGameSound, resourceID) == 0x40, "BSGameSound layout");
static_assert(offsetof(BSGameSound, soundID) == 0x4C, "BSGameSound layout");
static_assert(offsetof(BSGameSound, soundType) == 0x50, "BSGameSound layout");
static_assert(offsetof(BSGameSound, sourceID) == 0x54, "BSGameSound layout");
static_assert(offsetof(BSGameSound, unk58) == 0x58, "BSGameSound layout");
static_assert(offsetof(BSGameSound, flags) == 0x5C, "BSGameSound layout");
static_assert(offsetof(BSGameSound, durationMilliseconds) == 0x60, "BSGameSound layout");
static_assert(offsetof(BSGameSound, staticAttenuation) == 0x64, "BSGameSound layout");
static_assert(offsetof(BSGameSound, reverbAttenuation) == 0x66, "BSGameSound layout");
static_assert(offsetof(BSGameSound, systemAttenuation) == 0x68, "BSGameSound layout");
static_assert(offsetof(BSGameSound, distanceAttenuation) == 0x6A, "BSGameSound layout");
static_assert(offsetof(BSGameSound, faderAttenuation) == 0x6C, "BSGameSound layout");
static_assert(offsetof(BSGameSound, pad6E) == 0x6E, "BSGameSound layout");
static_assert(offsetof(BSGameSound, volume) == 0x70, "BSGameSound layout");
static_assert(offsetof(BSGameSound, maxDistance) == 0x74, "BSGameSound layout");
static_assert(offsetof(BSGameSound, minDistance) == 0x78, "BSGameSound layout");
static_assert(offsetof(BSGameSound, audioBytes) == 0x7C, "BSGameSound layout");
static_assert(offsetof(BSGameSound, listenerDistance) == 0x80, "BSGameSound layout");
static_assert(offsetof(BSGameSound, unk84) == 0x84, "BSGameSound layout");
static_assert(offsetof(BSGameSound, destroyCallback) == 0x88, "BSGameSound layout");
static_assert(offsetof(BSGameSound, completionCallback) == 0x90, "BSGameSound layout");
static_assert(offsetof(BSGameSound, destroyCallbackContext) == 0x98, "BSGameSound layout");
static_assert(offsetof(BSGameSound, completionCallbackContext) == 0xA0, "BSGameSound layout");
static_assert(offsetof(BSGameSound, priority) == 0xA8, "BSGameSound layout");
static_assert(offsetof(BSGameSound, tickCount) == 0xAC, "BSGameSound layout");
static_assert(offsetof(BSGameSound, category) == 0xB0, "BSGameSound layout");
static_assert(offsetof(BSGameSound, outputModel) == 0xB8, "BSGameSound layout");
static_assert(offsetof(BSGameSound, frequency) == 0xC0, "BSGameSound layout");
static_assert(offsetof(BSGameSound, freqVariance) == 0xC1, "BSGameSound layout");
static_assert(offsetof(BSGameSound, padC2) == 0xC2, "BSGameSound layout");

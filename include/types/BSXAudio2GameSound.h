// BSXAudio2GameSound -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSXAudio2GameSound/BSXAudio2GameSound.cpp, src/engine/bsaudio/BSXAudio2GameSound/BSXAudio2GameSound_p2.cpp, src/engine/bsaudio/BSXAudio2GameSound/BSXAudio2GameSound_p4.cpp, src/engine/bsaudio/BSXAudio2GameSound/BSXAudio2GameSound_p3.cpp;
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
struct BSXAudio2DataSrc;
struct BSXAudio2GameSound;

struct BSXAudio2GameSound_vtbl {
    /* 000 */ void (*OutputModelChangedImpl)(BSXAudio2GameSound* self);
    /* 001 */ void* (*__vecDelDtor)(BSXAudio2GameSound* self, unsigned int flags);
    /* 002 */ bool (*IsSoundFinished)(BSXAudio2GameSound* self);
    /* 003 */ void (*SetSoundFinished)(BSXAudio2GameSound* self, bool set);
    /* 004 */ uint32_t (*GetCurrentPlaybackPosition)(BSXAudio2GameSound* self);
    /* 005 */ bool (*PriorityTest)(BSXAudio2GameSound* self, BSGameSound* other);
    /* 006 */ bool (*SyncOpen)(BSXAudio2GameSound* self);
    /* 007 */ bool (*StartAsyncOpen)(BSXAudio2GameSound* self);
    /* 008 */ bool (*TestAsyncOpenReady)(BSXAudio2GameSound* self);
    /* 009 */ bool (*FinishAsyncOpen)(BSXAudio2GameSound* self);
    /* 00A */ bool (*HandleExternalOpen)(BSXAudio2GameSound* self);
    /* 00B */ bool (*Prepare)(BSXAudio2GameSound* self);
    /* 00C */ void (*Copy)(BSXAudio2GameSound* self, BSGameSound* other, bool updateImpl);
    /* 00D */ void (*UpdateEmitterPosition)(BSXAudio2GameSound* self);
    /* 00E */ bool (*Update)(BSXAudio2GameSound* self);
    /* 00F */ void (*SetEmitterPositionImpl)(BSXAudio2GameSound* self, void* position);
    /* 010 */ void (*GetEmitterPositionImpl)(BSXAudio2GameSound* self, void* position);
    /* 011 */ void* SetMinMaxDistance;  // src: LE_MAP
    /* 012 */ void (*SetAttenuationCurve)(BSXAudio2GameSound* self, uint16_t val1, uint16_t val2, uint16_t val3, uint16_t val4, uint16_t val5);
    /* 013 */ void (*DoApplyFrequency)(BSXAudio2GameSound* self);
    /* 014 */ void (*Seek)(BSXAudio2GameSound* self, uint32_t milliseconds);
    /* 015 */ void (*PlayImpl)(BSXAudio2GameSound* self);
    /* 016 */ void (*PauseImpl)(BSXAudio2GameSound* self);
    /* 017 */ void (*StopImpl)(BSXAudio2GameSound* self);
    /* 018 */ void (*SetVolumeImpl)(BSXAudio2GameSound* self);
};
static_assert(sizeof(BSXAudio2GameSound_vtbl) == 0xC8, "BSXAudio2GameSound vtable");

struct BSXAudio2GameSound : public BSGameSound {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSXAudio2GameSound();               // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_140cdb290
    virtual SKD_METHOD uint32_t GetCurrentPlaybackPosition() override; // slot 004  sub_140cda6e0
    virtual bool SyncOpen() override;                   // slot 006  retail: sub_140cd9220
    virtual bool StartAsyncOpen() override;             // slot 007  retail: sub_140cd9380
    virtual SKD_METHOD bool TestAsyncOpenReady() override; // slot 008  sub_140cd94c0
    virtual bool FinishAsyncOpen() override;            // slot 009  retail: sub_140cd9510
    virtual bool HandleExternalOpen() override;         // slot 00A  retail: sub_140cd95f0
    virtual bool Prepare() override;                    // slot 00B  retail: sub_140cd9790
    virtual SKD_METHOD void Copy(BSGameSound* other__p, bool reinit /* src: GUESS (medium) */) override; // slot 00C  sub_140cd9940
    virtual SKD_METHOD void UpdateEmitterPosition() override; // slot 00D  sub_140cd9b60
    virtual char Update() override;                     // slot 00E  retail: sub_140cda120
    virtual void SetEmitterPositionImpl(void* position) override; // slot 00F  retail: sub_140cda2e0
    virtual void GetEmitterPositionImpl(void* position) override; // slot 010  retail: sub_140cda3b0
    virtual void SetMinMaxDistance() override;          // slot 011  retail: sub_140cda3e0
    virtual SKD_METHOD void SetAttenuationCurve(uint16_t val1 /* src: GUESS (high) */, uint16_t val2 /* src: GUESS (high) */, uint16_t val3 /* src: GUESS (high) */, uint16_t val4 /* src: GUESS (high) */, uint16_t val5 /* src: GUESS (high) */) override; // slot 012  sub_140cda4c0
    virtual void DoApplyFrequency() override;           // slot 013  retail: sub_140cda550
    virtual void Seek(uint32_t milliseconds) override;  // slot 014  retail: sub_140cda5a0
    virtual SKD_METHOD void PlayImpl() override;        // slot 015  sub_140cdab70
    virtual SKD_METHOD void PauseImpl() override;       // slot 016  sub_140cdac40
    virtual SKD_METHOD void StopImpl() override;        // slot 017  sub_140cdac90
    virtual void SetVolumeImpl() override;              // slot 018  retail: sub_140cdad60

    // flat union member was: const BSXAudio2GameSound_vtbl* vtbl;          // classhdr: vtable access

    void* __vftable_IXAudio2VoiceCallback_;   // C8
    BSXAudio2DataSrc* src;                    // D0
    uint32_t buffersSubmitted;                // D8  std::uint32_t
    uint16_t buffersQueued;                   // DC  std::uint16_t
    uint16_t packetIndex;                     // DE  std::uint16_t
    unsigned char volumeCurve[0x8];           // E0
    uint32_t curvePointCount;                 // E8  src: GUESS (confidence: low) (the name its methods used for it)
    clib::X3DAUDIO_DISTANCE_CURVE_POINT curvePoints[6]; // EC  X3DAUDIO_DISTANCE_CURVE_POINT [6]
    uint32_t lastUpdateTime;                  // 11C  std::uint32_t
    uint32_t samplesPlayed;                   // 120  std::uint32_t
    uint32_t playbackPosition;                // 124  std::uint32_t
    BSXAudio2GameSound* sourceVoice;          // 128  IXAudio2SourceVoice*  (retail code: BSXAudio2GameSound)
    clib::X3DAUDIO_DSP_SETTINGS dspSettings;  // 130  X3DAUDIO_DSP_SETTINGS
    clib::X3DAUDIO_EMITTER emitter;           // 168  X3DAUDIO_EMITTER
    clib::X3DAUDIO_CONE cone;                 // 1E8  X3DAUDIO_CONE
    uint32_t dataOffset;                      // 208  std::uint32_t
    unsigned char pad20C[4];                  // 20C  std::byte [4]
    void* streamPackets[2];                   // 210  BSXAudio2DataSrc::StreamPacket* [2]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSXAudio2GameSound* Construct_140cd8e00(unsigned* ctorParam /* src: GUESS (low) */);                     // sub_140cd8e00
    SKD_METHOD void Destruct();                         // sub_140cd90c0
    SKD_METHOD unsigned long long SyncOpen_140cd9220(); // sub_140cd9220
    SKD_METHOD unsigned int StartAsyncOpen_140cd9380(); // sub_140cd9380
    SKD_METHOD unsigned long long FinishAsyncOpen_140cd9510(); // sub_140cd9510
    __declspec(noinline) unsigned long long HandleExternalOpen_140cd95f0(); // sub_140cd95f0
    SKD_METHOD unsigned int Prepare_140cd9790();        // sub_140cd9790
    SKD_METHOD unsigned int Update_140cda120();         // sub_140cda120
    SKD_METHOD long long SetEmitterPositionImpl(float* position /* src: GUESS (high) */);           // sub_140cda2e0
    SKD_METHOD long long DoApplyFrequency_140cda550();  // sub_140cda550
    SKD_METHOD void Seek(long long milliseconds /* src: GUESS (medium) */);           // sub_140cda5a0
    SKD_METHOD void SeekInSamples(unsigned int sampleOffset /* src: GUESS (medium) */); // sub_140cda650
    SKD_METHOD __int64 SetVolumeImpl_140cdad60();       // sub_140cdad60
    SKD_METHOD long long OutputModelChangedImpl();      // sub_140cdadb0
    SKD_METHOD void OnBufferEnd(char mask /* src: GUESS (medium) */);         // sub_140cdb170
    SKD_METHOD BSXAudio2GameSound* DeletingDtor(unsigned int flags);       // sub_140cdb290
    SKD_METHOD char InitialSubmit();                    // sub_140cda740
    SKD_METHOD void SubmitStreamPacket(char* packet /* src: GUESS (medium) */);    // sub_140cda9d0
    SKD_METHOD int StartXAudio2Voice();                 // sub_140cdb0d0
    SKD_METHOD float ComputeEffectiveVolume();          // sub_140cd5410
    __declspec(noinline) float ComputeFrequency();                // sub_140cd5cc0
    SKD_METHOD bool IsCategoryEnabled(BSISoundCategory* parentCategory); // sub_140cd5de0
    SKD_METHOD void SetDescriptor(clib::BSTScatterTable* desc /* src: GUESS (low) */); // sub_140cd2ee0
    SKD_METHOD void UnregisterFromTable(unsigned char notifyListeners /* src: GUESS (medium) */); // sub_140cd32d0
    SKD_METHOD uint64_t SetMinMaxDistance_140cda3e0(float current /* src: GUESS (medium) */, float maxValue /* src: GUESS (medium) */); // sub_140cda3e0
};

static_assert(sizeof(BSXAudio2GameSound) == 0x220, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, requests) == 0x08, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, beamEnd) == 0x20, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, pad2C) == 0x2C, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, soundMessageList) == 0x30, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, resourceID) == 0x40, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, soundID) == 0x4C, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, soundType) == 0x50, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, sourceID) == 0x54, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, unk58) == 0x58, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, flags) == 0x5C, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, durationMilliseconds) == 0x60, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, staticAttenuation) == 0x64, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, reverbAttenuation) == 0x66, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, systemAttenuation) == 0x68, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, distanceAttenuation) == 0x6A, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, faderAttenuation) == 0x6C, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, pad6E) == 0x6E, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, volume) == 0x70, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, maxDistance) == 0x74, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, minDistance) == 0x78, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, audioBytes) == 0x7C, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, listenerDistance) == 0x80, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, unk84) == 0x84, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, destroyCallback) == 0x88, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, completionCallback) == 0x90, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, destroyCallbackContext) == 0x98, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, completionCallbackContext) == 0xA0, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, priority) == 0xA8, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, tickCount) == 0xAC, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, category) == 0xB0, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, outputModel) == 0xB8, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, frequency) == 0xC0, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, freqVariance) == 0xC1, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, padC2) == 0xC2, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, __vftable_IXAudio2VoiceCallback_) == 0xC8, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, src) == 0xD0, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, buffersSubmitted) == 0xD8, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, buffersQueued) == 0xDC, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, packetIndex) == 0xDE, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, volumeCurve) == 0xE0, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, curvePoints) == 0xEC, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, lastUpdateTime) == 0x11C, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, samplesPlayed) == 0x120, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, playbackPosition) == 0x124, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, dspSettings) == 0x130, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, emitter) == 0x168, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, cone) == 0x1E8, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, dataOffset) == 0x208, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, pad20C) == 0x20C, "BSXAudio2GameSound layout");
static_assert(offsetof(BSXAudio2GameSound, streamPackets) == 0x210, "BSXAudio2GameSound layout");

// xaudio27.h -- the XAudio2 2.7 voice interfaces the engine calls through
// their vtables, as plain structs of function pointers (vtbl->Method(self, ...) reads like the C++ call and keeps the
// call sequence of the retail code). Slot order and parameters: the public XAudio2 2.7 API (DirectX SDK June 2010,
// xaudio2.h; documented on learn.microsoft.com). The Windows SDK's xaudio2.h is 2.8/2.9 (GetState gained a flags
// parameter, other slots moved) and does not fit this exe, so it is not included.
#pragma once
#include <stdint.h>

struct IXAudio2Voice27;
struct IXAudio2SourceVoice27;

// IXAudio2Voice (slots 0..18), shared by source, submix and mastering voices
#define SKD_XAUDIO2_VOICE_SLOTS(Self)                                                                                       \
    void (*GetVoiceDetails)(Self* self, void* details);                                         /* 00 */                  \
    long (*SetOutputVoices)(Self* self, const void* sendList);                                  /* 08 */                  \
    long (*SetEffectChain)(Self* self, const void* effectChain);                                /* 10 */                  \
    long (*EnableEffect)(Self* self, uint32_t effectIndex, uint32_t operationSet);              /* 18 */                  \
    long (*DisableEffect)(Self* self, uint32_t effectIndex, uint32_t operationSet);             /* 20 */                  \
    void (*GetEffectState)(Self* self, uint32_t effectIndex, int* enabled);                     /* 28 */                  \
    long (*SetEffectParameters)(Self* self, uint32_t effectIndex, const void* parameters, uint32_t byteSize,              \
                                uint32_t operationSet);                                         /* 30 */                  \
    long (*GetEffectParameters)(Self* self, uint32_t effectIndex, void* parameters, uint32_t byteSize); /* 38 */          \
    long (*SetFilterParameters)(Self* self, const void* parameters, uint32_t operationSet);     /* 40 */                  \
    void (*GetFilterParameters)(Self* self, void* parameters);                                  /* 48 */                  \
    long (*SetOutputFilterParameters)(Self* self, IXAudio2Voice27* destination, const void* parameters,                   \
                                      uint32_t operationSet);                                   /* 50 */                  \
    void (*GetOutputFilterParameters)(Self* self, IXAudio2Voice27* destination, void* parameters); /* 58 */               \
    long (*SetVolume)(Self* self, float volume, uint32_t operationSet);                         /* 60 */                  \
    void (*GetVolume)(Self* self, float* volume);                                               /* 68 */                  \
    long (*SetChannelVolumes)(Self* self, uint32_t channels, const float* volumes, uint32_t operationSet); /* 70 */        \
    void (*GetChannelVolumes)(Self* self, uint32_t channels, float* volumes);                   /* 78 */                  \
    long (*SetOutputMatrix)(Self* self, IXAudio2Voice27* destination, uint32_t sourceChannels,                            \
                            uint32_t destinationChannels, const float* levelMatrix, uint32_t operationSet); /* 80 */      \
    void (*GetOutputMatrix)(Self* self, IXAudio2Voice27* destination, uint32_t sourceChannels,                            \
                            uint32_t destinationChannels, float* levelMatrix);                  /* 88 */                  \
    void (*DestroyVoice)(Self* self);                                                           /* 90 */

struct IXAudio2Voice27_vtbl {
    SKD_XAUDIO2_VOICE_SLOTS(IXAudio2Voice27)
};
struct IXAudio2Voice27 {
    const IXAudio2Voice27_vtbl* vtbl;
};

// IXAudio2SourceVoice (2.7): the voice slots, then 19..27
struct IXAudio2SourceVoice27_vtbl {
    SKD_XAUDIO2_VOICE_SLOTS(IXAudio2SourceVoice27)
    long (*Start)(IXAudio2SourceVoice27* self, uint32_t flags, uint32_t operationSet);         // 98
    long (*Stop)(IXAudio2SourceVoice27* self, uint32_t flags, uint32_t operationSet);          // A0
    long (*SubmitSourceBuffer)(IXAudio2SourceVoice27* self, const void* buffer, const void* bufferWMA); // A8
    long (*FlushSourceBuffers)(IXAudio2SourceVoice27* self);                                   // B0
    long (*Discontinuity)(IXAudio2SourceVoice27* self);                                        // B8
    long (*ExitLoop)(IXAudio2SourceVoice27* self, uint32_t operationSet);                      // C0
    void (*GetState)(IXAudio2SourceVoice27* self, void* voiceState);                           // C8  XAUDIO2_VOICE_STATE*
    long (*SetFrequencyRatio)(IXAudio2SourceVoice27* self, float ratio, uint32_t operationSet); // D0
    void (*GetFrequencyRatio)(IXAudio2SourceVoice27* self, float* ratio);                      // D8
};
struct IXAudio2SourceVoice27 {
    const IXAudio2SourceVoice27_vtbl* vtbl;
};
static_assert(sizeof(IXAudio2Voice27_vtbl) == 0x98, "IXAudio2Voice 2.7 slots");
static_assert(sizeof(IXAudio2SourceVoice27_vtbl) == 0xE0, "IXAudio2SourceVoice 2.7 slots");

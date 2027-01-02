// BSXAudio2Audio -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSXAudio2Audio/BSXAudio2Audio.cpp, src/engine/bsaudio/BSXAudio2Audio/BSXAudio2Audio_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSAudio at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSAudio=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSAudio.h"

struct BSAudioListener;
struct BSGameSound;
struct BSXAudio2Audio;

struct BSIReverbType;  // classhdr: method type
struct BSXAudio2Audio_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSXAudio2Audio* self, unsigned int flags);
    /* 001 */ bool (*Init)(BSXAudio2Audio* self, void* wnd);
    /* 002 */ void (*Shutdown)(BSXAudio2Audio* self);
    /* 003 */ BSGameSound* (*GetGameSound)(BSXAudio2Audio* self, void* resourceID);
    /* 004 */ void (*ReleaseGameSound)(BSXAudio2Audio* self, BSGameSound* gameSound);
    /* 005 */ void* (*FixSoundPath)(BSXAudio2Audio* self);
    /* 006 */ void* (*GetSystemName)(BSXAudio2Audio* self);
    /* 007 */ void (*ApplyReverbType)(BSXAudio2Audio* self, void* reverbType, uint32_t tickLength);
    /* 008 */ uint32_t (*CreateMonitor)(BSXAudio2Audio* self);
    /* 009 */ void (*ReleaseMonitor)(BSXAudio2Audio* self, uint32_t monitor);
    /* 00A */ void* GetReceiver;
};
static_assert(sizeof(BSXAudio2Audio_vtbl) == 0x58, "BSXAudio2Audio vtable");

struct BSXAudio2GameSound;  // classhdr: method type
struct BSXAudio2Audio : public BSAudio {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSXAudio2Audio();                   // slot 000
    virtual bool Init(void* wnd) override;              // slot 001  retail: sub_140cd7090
    virtual SKD_METHOD void Shutdown() override;        // slot 002  sub_140cd7470
    virtual BSGameSound* GetGameSound(void* resourceID) override; // slot 003  retail: sub_140cd6f00
    virtual void ReleaseGameSound(BSGameSound* gameSound) override; // slot 004  retail: sub_140cd6fb0
    virtual void* FixSoundPath() override;              // slot 005  retail: sub_140cd7010
    virtual SKD_METHOD void ApplyReverbType(BSIReverbType* reverbType /* src: GUESS (low) */, uint32_t tickLength /* src: GUESS (medium) */) override; // slot 007  sub_140cd7bb0
    virtual SKD_METHOD unsigned CreateMonitor() override; // slot 008  sub_140cd7cc0
    virtual SKD_METHOD void ReleaseMonitor(unsigned monitor /* src: COMMONLIB (vtable slot 0x9 ReleaseMonitor parameter) */) override; // slot 009  sub_140cd8050
    virtual SKD_METHOD void* GetReceiver(void** receiverOut /* src: GUESS (medium) */, unsigned int monitor /* src: GUESS (medium) */) override; // slot 00A  sub_140cd81d0

    // flat union member was: const BSXAudio2Audio_vtbl* vtbl;              // classhdr: vtable access

    unsigned char outputFormat[0x28];         // 18
    uint8_t isInitialized;                    // 40  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_41[0x3];
    uint32_t unk44;                           // 44  std::uint32_t
    uint64_t unk48;                           // 48  std::uint64_t
    void* XAudio;                             // 50  IXAudio2*
    void* masteringVoice;                     // 58  IXAudio2MasteringVoice*
    unsigned char X3DAudioHandle[0x14];                // 60  X3DAUDIO_HANDLE
    uint32_t speakerChannels;                 // 74  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* ReleaseGameSound_140cd6fb0(BSGameSound* gameSound); // sub_140cd6fb0
    SKD_METHOD BSXAudio2Audio* Construct();             // sub_140cd7020
    SKD_METHOD BSXAudio2Audio* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140cd85b0
    SKD_METHOD unsigned long long Init();               // sub_140cd7090
    SKD_METHOD void* ReleaseSourceVoice(BSXAudio2GameSound* sound /* src: GUESS (medium) */); // sub_140cd7a60
    static SKD_METHOD void* InitSDM();                  // sub_140cd8360
};

static_assert(sizeof(BSXAudio2Audio) == 0x78, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, unk08) == 0x08, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, audioListener) == 0x10, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, outputFormat) == 0x18, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, unk44) == 0x44, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, unk48) == 0x48, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, XAudio) == 0x50, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, masteringVoice) == 0x58, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, X3DAudioHandle) == 0x60, "BSXAudio2Audio layout");
static_assert(offsetof(BSXAudio2Audio, speakerChannels) == 0x74, "BSXAudio2Audio layout");

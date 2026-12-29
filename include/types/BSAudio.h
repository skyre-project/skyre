// BSAudio -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsaudio/BSAudio.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSAudioListener;
struct BSGameSound;
struct BSAudio;

struct BSIReverbType;  // classhdr: method type
struct BSAudio_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAudio* self, unsigned int flags);
    /* 001 */ bool (*Init)(BSAudio* self, void* wnd);
    /* 002 */ void (*Shutdown)(BSAudio* self);
    /* 003 */ BSGameSound* (*GetGameSound)(BSAudio* self, void* resourceID);
    /* 004 */ void (*ReleaseGameSound)(BSAudio* self, BSGameSound* gameSound);
    /* 005 */ void* (*FixSoundPath)(BSAudio* self);
    /* 006 */ void* (*GetSystemName)(BSAudio* self);
    /* 007 */ void (*ApplyReverbType)(BSAudio* self, void* reverbType, uint32_t tickLength);
    /* 008 */ uint32_t (*CreateMonitor)(BSAudio* self);
    /* 009 */ void (*ReleaseMonitor)(BSAudio* self, uint32_t monitor);
    /* 00A */ void* GetReceiver;
};
static_assert(sizeof(BSAudio_vtbl) == 0x58, "BSAudio vtable");

struct BSAudio {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAudio();                          // slot 000
    virtual bool Init(void* wnd);                       // slot 001
    virtual void Shutdown();                            // slot 002
    virtual BSGameSound* GetGameSound(void* resourceID); // slot 003
    virtual void ReleaseGameSound(BSGameSound* gameSound); // slot 004
    virtual void* FixSoundPath();                       // slot 005
    virtual void* GetSystemName();                      // slot 006
    virtual void ApplyReverbType(BSIReverbType* reverbType, uint32_t tickLength); // slot 007  signature: slot_sigs.csv (sigunify)
    virtual uint32_t CreateMonitor();                   // slot 008
    virtual void ReleaseMonitor(uint32_t monitor);      // slot 009
    virtual void* GetReceiver(void** receiverOut, unsigned int monitor); // slot 00A  signature: slot_sigs.csv (sigunify)

    // flat union member was: const BSAudio_vtbl* vtbl;                     // classhdr: vtable access

    uint64_t unk08;                           // 08  std::uint64_t
    BSAudioListener* audioListener;           // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAudio* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140cd4be0
    SKD_METHOD void* GetListenerFront_d4b80();            // sub_140cd4b80
};

static_assert(sizeof(BSAudio) == 0x18, "BSAudio layout");
static_assert(offsetof(BSAudio, unk08) == 0x08, "BSAudio layout");
static_assert(offsetof(BSAudio, audioListener) == 0x10, "BSAudio layout");

// BSNullImplAudio -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSNullImplAudio.cpp;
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
struct BSNullImplAudio;

struct BSNullImplGameSound;  // classhdr: method type
struct Opaque_140cd6180_initArg;  // classhdr: method type
struct BSNullImplAudio_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNullImplAudio* self, unsigned int flags);
    /* 001 */ bool (*Init)(BSNullImplAudio* self, void* wnd);
    /* 002 */ void (*Shutdown)(BSNullImplAudio* self);
    /* 003 */ BSGameSound* (*GetGameSound)(BSNullImplAudio* self, void* resourceID);
    /* 004 */ void (*ReleaseGameSound)(BSNullImplAudio* self, BSGameSound* gameSound);
    /* 005 */ void* (*FixSoundPath)(BSNullImplAudio* self);
    /* 006 */ void* (*GetSystemName)(BSNullImplAudio* self);
    /* 007 */ void (*ApplyReverbType)(BSNullImplAudio* self, void* reverbType, uint32_t tickLength);
    /* 008 */ uint32_t (*CreateMonitor)(BSNullImplAudio* self);
    /* 009 */ void (*ReleaseMonitor)(BSNullImplAudio* self, uint32_t monitor);
    /* 00A */ void* GetReceiver;
};
static_assert(sizeof(BSNullImplAudio_vtbl) == 0x58, "BSNullImplAudio vtable");

struct BSNullImplAudio : public BSAudio {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNullImplAudio();                  // slot 000
    virtual bool Init(void* wnd) override;              // slot 001  retail: sub_140cd60c0
    virtual void Shutdown() override;                   // slot 002  retail: sub_140cd6170
    virtual BSGameSound* GetGameSound(void* resourceID) override; // slot 003  retail: sub_140cd6180
    virtual void ReleaseGameSound(BSGameSound* gameSound) override; // slot 004  retail: sub_140cd6230
    virtual void* FixSoundPath() override;              // slot 005  retail: sub_140cd6290

    // flat union member was: const BSNullImplAudio_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Init();                             // sub_140cd60c0
    __declspec(noinline) BSNullImplGameSound* GetGameSound(Opaque_140cd6180_initArg* initArg /* src: GUESS (low) */);  // sub_140cd6180
    SKD_METHOD void* ReleaseGameSound(void* obj /* src: GUESS (low) */); // sub_140cd6230
    SKD_METHOD BSNullImplAudio* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140cd62b0
};

static_assert(sizeof(BSNullImplAudio) == 0x18, "BSNullImplAudio layout");
static_assert(offsetof(BSNullImplAudio, unk08) == 0x08, "BSNullImplAudio layout");
static_assert(offsetof(BSNullImplAudio, audioListener) == 0x10, "BSNullImplAudio layout");

// BGSMoviePlayer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSMoviePlayer/BGSMoviePlayer.cpp, src/shared/tesforms/BGSMoviePlayer/BGSMoviePlayer_p2.cpp;
// keep it in step with the class file.
// REAL BASES: MoviePlayer at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MoviePlayer=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MoviePlayer.h"

struct BGSMoviePlayer;

struct BGSMoviePlayer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BGSMoviePlayer* self, unsigned int flags);
    /* 001 */ void (*MuteAudio)(BGSMoviePlayer* self);
    /* 002 */ void (*UnmuteAudio)(BGSMoviePlayer* self);
    /* 003 */ void (*PauseMusic)(BGSMoviePlayer* self);
    /* 004 */ void (*UnPauseMusic)(BGSMoviePlayer* self);
    /* 005 */ void (*SuspendAudioThread)(BGSMoviePlayer* self);
    /* 006 */ void (*ResumeAudioThread)(BGSMoviePlayer* self);
    /* 007 */ void (*LockRenderer)(BGSMoviePlayer* self);
    /* 008 */ void (*UnlockRenderer)(BGSMoviePlayer* self);
    /* 009 */ float (*GetScreenWidth)(BGSMoviePlayer* self);
    /* 00A */ float (*GetScreenHeight)(BGSMoviePlayer* self);
    /* 00B */ bool (*IsRendererInsideFrame)(BGSMoviePlayer* self);
    /* 00C */ uint64_t (*GetMainThreadID)(BGSMoviePlayer* self);
    /* 00D */ void* CheckContinuePlaying;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(BGSMoviePlayer_vtbl) == 0x70, "BGSMoviePlayer vtable");

struct BGSMoviePlayer : public MoviePlayer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSMoviePlayer();                   // slot 000
    virtual SKD_METHOD void MuteAudio() override;       // slot 001  sub_1406447f0
    virtual SKD_METHOD void UnmuteAudio() override;     // slot 002  sub_140644830
    virtual SKD_METHOD void PauseMusic() override;      // slot 003  sub_140644870
    virtual SKD_METHOD void UnPauseMusic() override;    // slot 004  sub_1406448a0
    virtual void SuspendAudioThread() override;         // slot 005  retail: sub_140645130
    virtual void ResumeAudioThread() override;          // slot 006  retail: sub_140645120
    virtual void LockRenderer() override;               // slot 007  retail: sub_1406448d0
    virtual void UnlockRenderer() override;             // slot 008  retail: sub_1406448f0
    virtual float GetScreenWidth() override;            // slot 009  retail: sub_140644910
    virtual float GetScreenHeight() override;           // slot 00A  retail: sub_140644920
    virtual bool IsRendererInsideFrame() override;      // slot 00B  retail: sub_140644930
    virtual SKD_METHOD unsigned long long GetMainThreadID() override; // slot 00C  sub_140644940
    virtual bool CheckContinuePlaying() override;       // slot 00D  retail: sub_140644960

    // flat union member was: const BGSMoviePlayer_vtbl* vtbl;              // classhdr: vtable access

    void* __vftable_BSTEventSink_;            // 58
    clib::BSTArray<void*> sinks;              // 60  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 78  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 90  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // A8  mutable BSSpinLock
    bool notifying;                           // B0
    uint8_t pad51;                            // B1  std::uint8_t
    uint16_t pad52_B2;                        // B2  std::uint16_t
    uint32_t pad54_B4;                        // B4  std::uint32_t
    uint8_t isActivatePressed;                // B8  std::uint8_t  // src: GUESS (confidence: medium) (set when the activate button goes down, allows skipping the movie)
    uint8_t padB9;                            // B9  std::uint8_t
    uint16_t padBA;                           // BA  std::uint16_t
    uint32_t padBC;                           // BC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_140644690();                       // sub_140644690
    SKD_METHOD void* Destruct();                        // sub_140644780
    SKD_METHOD char CheckContinuePlaying(char forceStop /* src: GUESS (medium) */); // sub_140644960
    SKD_METHOD BSEventNotifyControl ProcessEvent(void** head /* src: GUESS (medium) list head */); // sub_1406449d0
    __declspec(noinline) BGSMoviePlayer* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_140644b20
    SKD_METHOD bool PlayMovie(__int64 movieName /* src: GUESS (low) */, unsigned char a3 /* src: GUESS (low) */, unsigned char a4 /* src: GUESS (low) */, unsigned char a5 /* src: GUESS (low) */, unsigned char a6 /* src: GUESS (low) */, unsigned char a7 /* src: GUESS (low) */, char skipMovieLoad /* src: GUESS (medium) */, char hookPre /* src: GUESS (low) */, char hookPost /* src: GUESS (low) */); // sub_1411b3b50
    static SKD_METHOD void Destroy();                   // sub_140644660
    static SKD_METHOD long long CreateInstance();       // sub_1406444f0
    SKD_METHOD long long ExecutePendingCallback(long long value /* src: GUESS (low) */); // sub_1411b4430
};

static_assert(sizeof(BGSMoviePlayer) == 0xC0, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, movieLoadingThreadHandle) == 0x08, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, sequenceThreadHandle) == 0x10, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, currentMovie) == 0x18, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pausedMovie) == 0x20, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, threadLoadedMovie) == 0x28, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, useThreadLoadedMovie) == 0x30, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, PAL50) == 0x31, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pad32) == 0x32, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pad34) == 0x34, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, threadLoadCallback) == 0x38, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, waitingForSequenceToEnd) == 0x40, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, stopSequence) == 0x41, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, letterBoxedSequence) == 0x42, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, loop) == 0x43, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, currentSequenceThreadPriority) == 0x44, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, openBinkSemaphore) == 0x48, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, binkOpenSignaled) == 0x50, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, streamingInstallComplete) == 0x51, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pad52) == 0x52, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pad54) == 0x54, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, __vftable_BSTEventSink_) == 0x58, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, sinks) == 0x60, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pendingRegisters) == 0x78, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pendingUnregisters) == 0x90, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, lock) == 0xA8, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, notifying) == 0xB0, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pad51) == 0xB1, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pad52_B2) == 0xB2, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, pad54_B4) == 0xB4, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, isActivatePressed) == 0xB8, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, padB9) == 0xB9, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, padBA) == 0xBA, "BGSMoviePlayer layout");
static_assert(offsetof(BGSMoviePlayer, padBC) == 0xBC, "BGSMoviePlayer layout");

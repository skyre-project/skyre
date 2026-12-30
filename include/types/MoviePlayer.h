// MoviePlayer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/interface/MoviePlayer/MoviePlayer.cpp, src/game/interface/MoviePlayer/MoviePlayer_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MoviePlaybackEntry;
struct MoviePlayer;

struct Opaque_1411b27f0_threadParam;  // classhdr: method type
struct Opaque_1411b27f0_ctx;  // classhdr: method type
struct MoviePlayer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MoviePlayer* self, unsigned int flags);
    /* 001 */ void (*MuteAudio)(MoviePlayer* self);
    /* 002 */ void (*UnmuteAudio)(MoviePlayer* self);
    /* 003 */ void (*PauseMusic)(MoviePlayer* self);
    /* 004 */ void (*UnPauseMusic)(MoviePlayer* self);
    /* 005 */ void (*SuspendAudioThread)(MoviePlayer* self);
    /* 006 */ void (*ResumeAudioThread)(MoviePlayer* self);
    /* 007 */ void (*LockRenderer)(MoviePlayer* self);
    /* 008 */ void (*UnlockRenderer)(MoviePlayer* self);
    /* 009 */ float (*GetScreenWidth)(MoviePlayer* self);
    /* 00A */ float (*GetScreenHeight)(MoviePlayer* self);
    /* 00B */ bool (*IsRendererInsideFrame)(MoviePlayer* self);
    /* 00C */ uint64_t (*GetMainThreadID)(MoviePlayer* self);
    /* 00D */ void* CheckContinuePlaying;  // src: LE_MAP
};
static_assert(sizeof(MoviePlayer_vtbl) == 0x70, "MoviePlayer vtable");

struct MoviePlayer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MoviePlayer();                      // slot 000
    virtual void MuteAudio();                           // slot 001
    virtual void UnmuteAudio();                         // slot 002
    virtual void PauseMusic();                          // slot 003
    virtual void UnPauseMusic();                        // slot 004
    virtual void SuspendAudioThread();                  // slot 005
    virtual void ResumeAudioThread();                   // slot 006
    virtual void LockRenderer();                        // slot 007
    virtual void UnlockRenderer();                      // slot 008
    virtual float GetScreenWidth();                     // slot 009
    virtual float GetScreenHeight();                    // slot 00A
    virtual bool IsRendererInsideFrame();               // slot 00B
    virtual uint64_t GetMainThreadID();                 // slot 00C
    virtual SKD_METHOD bool CheckContinuePlaying();     // slot 00D  sub_1411b2870

    // flat union member was: const MoviePlayer_vtbl* vtbl;                 // classhdr: vtable access

    void* movieLoadingThreadHandle;           // 08
    void* sequenceThreadHandle;               // 10
    MoviePlaybackEntry* currentMovie;         // 18  Movie*  (retail code: MoviePlaybackEntry)
    MoviePlaybackEntry* pausedMovie;          // 20  Movie*  (retail code: MoviePlaybackEntry)
    MoviePlaybackEntry* threadLoadedMovie;    // 28  Movie*  (retail code: MoviePlaybackEntry)
    bool useThreadLoadedMovie;                // 30
    uint8_t PAL50;                            // 31  std::uint8_t  // src: FNV_XBOX_PDB
    uint16_t pad32;                           // 32  std::uint16_t
    uint32_t pad34;                           // 34  std::uint32_t
    void* threadLoadCallback;                 // 38
    bool waitingForSequenceToEnd;             // 40
    bool stopSequence;                        // 41
    bool letterBoxedSequence;                 // 42
    bool loop;                                // 43
    int32_t currentSequenceThreadPriority;    // 44  std::int32_t
    clib::BV_MoviePlayer_openBinkSemaphore openBinkSemaphore; // 48  BSSemaphore (view: our accesses)
    bool binkOpenSignaled;                    // 50
    bool streamingInstallComplete;            // 51
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Destruct_1411b2490();                // sub_1411b2490
    SKD_METHOD MoviePlayer* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411b3700
    SKD_METHOD MoviePlayer* Construct();                // sub_1411b39f0
    SKD_METHOD int SetSequenceThreadPriority(int level); // sub_1411b2690
    SKD_METHOD unsigned long ThreadLoadMovie(Opaque_1411b27f0_threadParam* threadParam /* src: GUESS (medium) */, Opaque_1411b27f0_ctx* ctx /* src: GUESS (high) */);         // sub_1411b27f0
    SKD_METHOD bool PlayMovie(const char* str /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */); // sub_1411b3970
    SKD_METHOD unsigned char Open(const char* movieName /* src: GUESS (low) */, bool loopFlag /* src: GUESS (low) */, bool sequenceFlag /* src: GUESS (low) */, bool flag5 /* src: GUESS (low) */);      // sub_1411b3a50
    SKD_METHOD bool PlayBackground(const char* path /* src: GUESS (low) */, bool flag /* src: GUESS (low) */); // sub_1411b3cd0
    SKD_METHOD bool GetPlayingSequence();               // sub_1411b2500
    SKD_METHOD unsigned long WaitForSequenceToEnd();    // sub_1411b2650
    static SKD_METHOD unsigned long long PlaySequenceThread(void* lpThreadParameter); // sub_1411b2540
    SKD_METHOD unsigned long StartSequence(void* threadParam__p, char letterBoxed /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */); // sub_1411b2560
    __declspec(noinline) void Stop() throw(...);                        // sub_1411b3e80
    SKD_METHOD __int64 Pause();                         // sub_1411b3ef0
    SKD_METHOD void WaitForSequenceToBegin();           // sub_1411b42a0
    SKD_METHOD float CalculateScale(unsigned int divisorIfFlag /* src: GUESS (low) */, unsigned int divisorElse /* src: GUESS (low) */, bool useFirstDivisor /* src: GUESS (medium) */); // sub_1411b42e0
    SKD_METHOD long long PlaySequence(const char* movieList /* src: GUESS (medium) */); // sub_1411b3f60
    SKD_METHOD float GetSlotXPosition(float step /* src: GUESS (low) */, int index /* src: GUESS (low) */, bool disabled /* src: GUESS (medium) */); // sub_1411b4330
    SKD_METHOD float GetCenteredYOffset(float spacing /* src: GUESS (low) */, int index /* src: GUESS (low) */, bool isVisible /* src: GUESS (low) */); // sub_1411b4390
};

static_assert(sizeof(MoviePlayer) == 0x58, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, movieLoadingThreadHandle) == 0x08, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, sequenceThreadHandle) == 0x10, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, currentMovie) == 0x18, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, pausedMovie) == 0x20, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, threadLoadedMovie) == 0x28, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, useThreadLoadedMovie) == 0x30, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, PAL50) == 0x31, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, pad32) == 0x32, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, pad34) == 0x34, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, threadLoadCallback) == 0x38, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, waitingForSequenceToEnd) == 0x40, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, stopSequence) == 0x41, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, letterBoxedSequence) == 0x42, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, loop) == 0x43, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, currentSequenceThreadPriority) == 0x44, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, openBinkSemaphore) == 0x48, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, binkOpenSignaled) == 0x50, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, streamingInstallComplete) == 0x51, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, pad52) == 0x52, "MoviePlayer layout");
static_assert(offsetof(MoviePlayer, pad54) == 0x54, "MoviePlayer layout");

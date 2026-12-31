// MoviePlayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MoviePlayer.h
#include <windows.h>
#include "types/MoviePlayer.h"
#include "types/MoviePlaybackEntry.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "mem_tag_ref_rwlock_guards.h"
#include "global_names.h"  // global names
struct BGSMoviePlayer;
extern "C" void MoviePlayer_Stop(BGSMoviePlayer*);  // 1411b3e80
extern "C" char DAT_141abb2d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct MoviePlaybackEntry;
extern "C" unsigned int sub_1411b2460(void* p);
extern "C" void MoviePlaybackEntry_Shutdown(MoviePlaybackEntry* p);  // 1411b22e0
extern "C" void sub_1411b1be0(void* obj, const char* name, int a, bool b, bool c, bool d, bool e, bool f, bool g);
extern "C" __declspec(dllimport) char* __cdecl strtok_s(char*, const char*, char**);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __stdcall BinkPause(void* bink, int pause);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* h, long n, long* prev);
extern "C" unsigned char DAT_1420d3c70;
namespace {
struct BinkPlayer {
    char d[0x30];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) noexcept { operator_delete_sized(p, 0x30); }
    BinkPlayer() { sub_1411b2460(this); }
};
}

// sub_1411b2490  name: MoviePlayer::~MoviePlayer  // src: LE_MAP (??1MoviePlayer@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 11.3)
int MoviePlayer::Destruct_1411b2490() {
    SKD_FN(1411b2490);
    (*(void**)this) = MoviePlayer_vftable;
    while (this->currentMovie)
        MoviePlayer_Stop((BGSMoviePlayer*)this);
    // +0x48 is the openBinkSemaphore slot; the handle is stored there as a raw pointer.
    return CloseHandle(*(HANDLE*)&this->openBinkSemaphore);
}

// sub_1411b2870  name: MoviePlayer::CheckContinuePlaying  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xd of MoviePlayer; LE vtables with another number of slots have it there)
// Pump Win32 messages until the queue is empty; return whether *(a1+0x41) == 0.
bool MoviePlayer::CheckContinuePlaying() {
    SKD_FN(1411b2870);
    MSG msg;
    while (PeekMessageA(&msg, nullptr, 0, 0, 1)) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    return *((char*)(&this->stopSequence)) == 0;
}

// sub_1411b3700  name: MoviePlayer::~MoviePlayer  // src: COMMONLIB (vtable slot 0x0: virtual ~MoviePlayer())
// MoviePlayer::~MoviePlayer (deleting variant): vtable reset, drain loop, CloseHandle, optional delete(this, 0x58).
MoviePlayer* MoviePlayer::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411b3700);
    (*(void**)this) = MoviePlayer_vftable;
    // Drain the Bink movie queue before releasing the semaphore handle.
    // sub_1411b3e80 is MoviePlayer::ResumePausedMovie (per the known-names list).
    while (this->currentMovie != nullptr)
        MoviePlayer_Stop((BGSMoviePlayer*)this);
    // 0x48 is the openBinkSemaphore field, but the code treats it as a HANDLE.
    CloseHandle(this->openBinkSemaphore.unk00);
    // Bit 0 set: free the object. 0x58 is sizeof(MoviePlayer) (last field ends at 0x58).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1411b39f0  name: MoviePlayer::MoviePlayer  // src: FO4_PDB (MoviePlayer::MoviePlayer, Diaphora partial match (Local affinity, ratio 0.866), agrees with candidate rank 1)
// MoviePlayer ctor: init vtable and fields, create semaphore at +0x48, return this.
MoviePlayer* MoviePlayer::Construct() {
    SKD_FN(1411b39f0);
    (*(void**)this) = MoviePlayer_vftable;
    this->movieLoadingThreadHandle = nullptr;
    this->sequenceThreadHandle = nullptr;
    this->currentMovie = nullptr;
    this->pausedMovie = nullptr;
    this->threadLoadedMovie = nullptr;
    // 0x30 is a 16-bit store covering useThreadLoadedMovie and PAL50
    *(unsigned short*)&this->useThreadLoadedMovie = 0;
    this->threadLoadCallback = nullptr;
    // 0x40 is a 16-bit store covering waitingForSequenceToEnd and stopSequence
    *(unsigned short*)&this->waitingForSequenceToEnd = 0;
    *(unsigned char*)&this->letterBoxedSequence = 0;
    this->currentSequenceThreadPriority = 0;
    // semaphore handle lives in the openBinkSemaphore slot (+0x48)
    *(void**)&this->openBinkSemaphore = CreateSemaphoreA(nullptr, 0, 1, nullptr);
    return this;  // src: GUESS (low)
}

// sub_1411b3f60  name: MoviePlayer::PlaySequence  // src: FO4_PDB (order: between 1411b3ef0 and 1411b42a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 575, here 809)
// sub_1411b3f60: bink movie player - play a comma separated list of movie names. Each .bik/.bk2 entry is played
// through a freshly created 0x30-byte player object (the current player is paused and restored afterwards).
// a1 = player manager, a2 = list string. Returns the result of the manager's virtual +0x40.
long long MoviePlayer::PlaySequence(const char* movieList /* src: GUESS (medium) */) {
    SKD_FN(1411b3f60);
    AutoMemContext outer(MC_UI_MOVIE);
    this->LockRenderer();
    size_t listLen = -1;  // src: GUESS (medium)
    do
        ++listLen;
    while (movieList[listLen]);
    char* listCopy = (char*)MMAlloc(listLen + 1);  // src: GUESS (medium)
    {
        char* writePtr = listCopy;  // src: GUESS (medium)
        long long srcToDst = movieList - listCopy;  // src: GUESS (low)
        char ch;  // src: GUESS (low)
        do {
            ch = writePtr[srcToDst];
            *writePtr++ = ch;
        } while (ch);
    }
    char* strtokCtx = 0;  // src: GUESS (medium)
    char* token = strtok_s(listCopy, ",", &strtokCtx);  // src: GUESS (medium)
    this->binkOpenSignaled = 0;
    char* lastPlayer = 0;  // src: GUESS (medium)
    if (token) {
        do {
            if (!this->stopSequence) {
                if (((unsigned char (*)(void*, long long))(*(const MoviePlayer_vtbl**)this)->CheckContinuePlaying)(this, 1)) {
                    size_t tokLen = -1;  // src: GUESS (medium)
                    do
                        ++tokLen;
                    while (token[tokLen]);
                    char* tokEnd = &token[tokLen];  // src: GUESS (medium)
                    if (!_stricmp(tokEnd - 3, "bik") || !_stricmp(tokEnd - 3, "bk2")) {
                        unsigned char globalFlag = bPreloadIntroSequence_General;  // src: GUESS (low)
                        unsigned char prefFlag = this->letterBoxedSequence;  // src: GUESS (low)
                        AutoMemContext inner(MC_UI_MOVIE);
                        void* prevPlayerSlot = this->currentMovie;  // src: GUESS (medium)
                        if (prevPlayerSlot) {
                            BinkPause(*(void**)prevPlayerSlot, 1);
                            this->pausedMovie = this->currentMovie;
                            (*(void**)&this->currentMovie) = lastPlayer;
                        }
                        MoviePlaybackEntry* player;  // src: GUESS (medium)
                        if (this->useThreadLoadedMovie && (player = (MoviePlaybackEntry*)(*(void**)&this->threadLoadedMovie)) != 0) {
                            this->threadLoadedMovie = nullptr;
                            this->useThreadLoadedMovie = 0;
                        } else {
                            player = (MoviePlaybackEntry*)(new BinkPlayer);
                        }
                        (*(void**)&this->currentMovie) = player;
                        sub_1411b1be0(player, token, 1, true, false, globalFlag != 0, prefFlag != 0, true, true);
                        lastPlayer = ((char*)this->currentMovie);
                        if (lastPlayer) {
                            MoviePlaybackEntry_Shutdown((MoviePlaybackEntry*)lastPlayer);
                            operator_delete_sized(lastPlayer, 0x30);
                            lastPlayer = 0;
                            this->currentMovie = nullptr;
                        }
                        void* savedPlayer = this->pausedMovie;  // src: GUESS (medium)
                        if (savedPlayer) {
                            (*(void**)&this->currentMovie) = savedPlayer;
                            (*(char**)&this->pausedMovie) = lastPlayer;
                            BinkPause(*(void**)savedPlayer, 0);
                        }
                    }
                }
            }
            token = strtok_s(0, ",", &strtokCtx);
        } while (token);
    }
    MMFree(listCopy);
    this->stopSequence = 0;
    if (!this->waitingForSequenceToEnd)
        this->sequenceThreadHandle = lastPlayer;
    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (medium)
    if (threadId != ((unsigned int (*)(void*))(*(const MoviePlayer_vtbl**)this)->GetMainThreadID)(this) && !this->binkOpenSignaled) {
        ReleaseSemaphore((*(void**)&this->openBinkSemaphore), 1, 0);
        this->binkOpenSignaled = 1;
    }
    return ((long long (*)(void*))(*(const MoviePlayer_vtbl**)this)->UnlockRenderer)(this);
}

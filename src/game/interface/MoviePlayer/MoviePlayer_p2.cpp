// MoviePlayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MoviePlayer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MoviePlayer.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include "types/MoviePlayer.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/MoviePlaybackEntry.h"
#include "types/BGSMoviePlayer.h"
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_1411b3970_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b3970_this {
    unsigned char _pad_0[0x24];
    int unk24;  // 24
};
static_assert(sizeof(Struct_1411b3970_this) == 0x28, "Struct_1411b3970_this layout");
}

// Opaque_1411b27f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b27f0_ctx;

// Opaque_1411b27f0_threadParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b27f0_threadParam;

// Opaque_1411b3a50_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b3a50_allocated;
extern "C" long long sub_1411b2750(const char* lpThreadParameter);
extern "C" void SetThreadName_aed40(unsigned int tid, void* name);  // 140eaed40
extern "C" char DAT_141abb3c8[];
#include <stdint.h>
extern "C" bool Movie_LoadBink(void* self, const char* s, bool one, unsigned char flag, bool zero);  // 1411b1f30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int sub_1411b2460(char* a);
struct BGSMoviePlayer;
extern "C" __int64 Movie_OpenBink(void* a1, const char* a2, char a3, char a4, char a5);  // 1411b1dc0
extern "C" long long MoviePlayer_Stop(BGSMoviePlayer* self);  // 1411b3e80
extern "C" unsigned int DAT_14369a278;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(dllimport) void BinkPause(void* p, int v);
namespace {
struct TagScope_1411b3cd0 {
    int* p;
    int old;
    explicit TagScope_1411b3cd0(int* q) : p(q), old(*q) { *q = 0x49; }
    ~TagScope_1411b3cd0() { *p = old; }
};
}
struct Opaque_1411b2500_threadHandle;
struct Opaque_1411b2650_handle;
// sub_1411b2540: thread-proc stub; forwards lpThreadParameter with DAT_1433508d0 to sub_1411b3f60, returns 0.
struct BGSMoviePlayer_1411b2540;
extern "C" BGSMoviePlayer_1411b2540* DAT_1433508d0;
extern "C" void MoviePlayer_PlaySequence(void* a, void* b);  // 1411b3f60
// Opaque_1411b2560_threadParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b2560_threadParam;
extern "C" unsigned long long MoviePlayer_PlaySequenceThread(void* lpThreadParameter);  // 1411b2540
extern "C" int DAT_1420d3ca0;
namespace {
struct TagScope_1411b2560 {
    int* p;
    int old;
    TagScope_1411b2560(int* s) : p(s), old(*s) { *s = 0x49; }
    ~TagScope_1411b2560() { *p = old; }
};
}
extern "C" void MoviePlaybackEntry_Shutdown(MoviePlaybackEntry* p);  // 1411b22e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// sub_1411b3ef0: if obj->+0x18 is non-null, BinkPause(*(obj->+0x18), 1), move +0x18 to +0x20, clear +0x18.
namespace {
// Struct_1411b3ef0_binkHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b3ef0_binkHandle {
    void* bink;  // 00  // src: FO4_PDB (confidence: medium) (Movie::pBink)
};
static_assert(sizeof(Struct_1411b3ef0_binkHandle) == 0x8, "Struct_1411b3ef0_binkHandle layout");
}
namespace {
// Struct_1411b3ef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b3ef0_self {
    unsigned char _pad_0[0x18];
    void* currentMovie;                 // 18  // src: FO4_PDB (confidence: high) (MoviePlayer::pCurrentMovie)
    long long pausedMovie;              // 20  // src: FO4_PDB (confidence: medium) (MoviePlayer::pPausedMovie)
};
static_assert(sizeof(Struct_1411b3ef0_self) == 0x28, "Struct_1411b3ef0_self layout");
}
namespace {
// Struct_1411b42a0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b42a0_ref {
    unsigned char _pad_0[0x28];
    char loading;  // 28  // src: FO4_PDB (confidence: medium) (Movie::bLoading)
};
static_assert(sizeof(Struct_1411b42a0_ref) == 0x29, "Struct_1411b42a0_ref layout");
}
namespace {
}
namespace {
// Struct_1411b42e0_vtable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b42e0_vtable {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_1411b42e0_vtable) == 0x58, "Struct_1411b42e0_vtable layout");
}
extern "C" char Movie_Update(MoviePlaybackEntry* obj, void* a2, char a3, int a4);  // 1411b2050
extern "C" __declspec(thread) unsigned tls_tag_768;
namespace {
struct TagScope_1411b3e10 {
    unsigned* slot;
    unsigned old;
    TagScope_1411b3e10() : slot(&tls_tag_768), old(tls_tag_768) { *slot = 0x49; }
    ~TagScope_1411b3e10() { *slot = old; }
};
}
extern "C" float DAT_141b5be14;

// sub_1411b2690  name: MoviePlayer::SetSequenceThreadPriority  // src: FO4_PDB (MoviePlayer::SetSequenceThreadPriority, Diaphora partial match (Same rare KOKA hash, ratio 0.953), agrees with candidate rank 1)
// sub_1411b2690 -- MoviePlayer::SetThreadPriority: store the priority level at +0x44 and map it onto the movie
// thread (+0x10): 0 -> THREAD_PRIORITY_LOWEST, 1 -> BELOW_NORMAL, 3 -> ABOVE_NORMAL, 4 -> HIGHEST,
// 5 -> TIME_CRITICAL, anything else -> NORMAL. Was a skipped stub (the thread kept the default priority).
int MoviePlayer::SetSequenceThreadPriority(int level) {
    SKD_FN(1411b2690);
    switch (level) {
    case 0:
        this->currentSequenceThreadPriority = level;
        return SetThreadPriority(this->sequenceThreadHandle, -2);
    case 1:
        this->currentSequenceThreadPriority = level;
        return SetThreadPriority(this->sequenceThreadHandle, -1);
    case 3:
        this->currentSequenceThreadPriority = level;
        return SetThreadPriority(this->sequenceThreadHandle, 1);
    case 4:
        this->currentSequenceThreadPriority = level;
        return SetThreadPriority(this->sequenceThreadHandle, 2);
    case 5:
        this->currentSequenceThreadPriority = level;
        return SetThreadPriority(this->sequenceThreadHandle, 15);
    default:
        this->currentSequenceThreadPriority = level;
        return SetThreadPriority(this->sequenceThreadHandle, 0);
    }
}

// sub_1411b27f0  name: MoviePlayer::ThreadLoadMovie  // src: LE_MAP (?ThreadLoadMovie@MoviePlayer@@QAEXPBDP6AXXZ@Z, matched by unique string "MovieLoader")
// sub_1411b27f0: store ctx at +0x38, CreateThread(suspended) into +8, name thread "MovieLoader", ResumeThread.
unsigned long MoviePlayer::ThreadLoadMovie(Opaque_1411b27f0_threadParam* threadParam /* src: GUESS (medium) */, Opaque_1411b27f0_ctx* ctx /* src: GUESS (high) */) {
    SKD_FN(1411b27f0);
    DWORD tid;  // src: GUESS (medium)
    this->threadLoadCallback = ctx;
    HANDLE h = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1411b2750, threadParam, 4, &tid);  // src: GUESS (low)
    this->movieLoadingThreadHandle = h;
    SetThreadName_aed40(tid, str_MovieLoader);  // names the thread "MovieLoader" for debuggers
    return ResumeThread(this->movieLoadingThreadHandle);
}

// sub_1411b3970  name: MoviePlayer::PlayMovie  // src: GUESS (confidence: medium) (takes a movie string, sets mode 2 and a flag, delegates to sub_1411b1f30, then clears the flag)
// sub_1411b3970: sets mode=2 and flag at +0x28, calls sub_1411b1f30, clears flag, returns result != 0
bool MoviePlayer::PlayMovie(const char* str /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */) {
    SKD_FN(1411b3970);
    // +0x24 is mid-field inside pausedMovie, and +0x28 is accessed as a byte flag rather than as threadLoadedMovie, so raw offsets stay
    ((Struct_1411b3970_this*)this)->unk24 = 2;
    *((unsigned char*)&this->threadLoadedMovie) = 1;
    bool result = Movie_LoadBink(this, str, true, flag, false);  // src: GUESS (medium)
    *((unsigned char*)&this->threadLoadedMovie) = 0;
    return result;
}

// sub_1411b3a50  name: MoviePlayer::Open  // src: LE_MAP (order: between 1411b39f0 and 1411b3ef0, callees or strings agree)
// sub_1411b3a50: TLS-tagged allocate+init of a 0x30-byte object; restores TLS tag on exit, calls cleanup on failure.
unsigned char MoviePlayer::Open(const char* movieName /* src: GUESS (low) */, bool loopFlag /* src: GUESS (low) */, bool sequenceFlag /* src: GUESS (low) */, bool flag5 /* src: GUESS (low) */) {
    SKD_FN(1411b3a50);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope g /* src: GUESS (low) */ ((int*)&tls->allocTag, 0x49);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1411b3a50_allocated* allocated /* src: GUESS (medium) */ = (Opaque_1411b3a50_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);
    Opaque_1411b3a50_allocated* obj /* src: GUESS (medium) */ = allocated;
    if (allocated)
        sub_1411b2460((char*)obj);
    else
        obj = 0;
    *(void**)&this->currentMovie = obj;
    // OpenVideo: returns nonzero on success
    unsigned char result /* src: GUESS (medium) */ = Movie_OpenBink(obj, movieName, loopFlag, sequenceFlag, flag5);
    // on failure, resume the paused movie (ResumePausedMovie)
    if (!result)
        MoviePlayer_Stop((BGSMoviePlayer*)this);
    return result;
}

// sub_1411b3cd0  name: MoviePlayer::PlayBackground  // src: LE_MAP (?PlayBackground@MoviePlayer@@QAE_NPBD_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool MoviePlayer::PlayBackground(const char* path /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(1411b3cd0);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tls[g_tls_index]->allocTag;  // src: GUESS (medium)
    TagScope_1411b3cd0 tag(tagSlot);  // src: GUESS (medium)
    MoviePlaybackEntry* movie = this->currentMovie;  // src: GUESS (medium)
    if (movie) {
        BinkPause(movie->binkHandle, 1);
        this->pausedMovie = this->currentMovie;
        this->currentMovie = 0;
    }
    MoviePlaybackEntry* node;  // src: GUESS (medium)
    if (this->useThreadLoadedMovie && (node = this->threadLoadedMovie) != 0) {
        this->threadLoadedMovie = 0;
        this->useThreadLoadedMovie = false;
    } else {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        node = (MoviePlaybackEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);
        if (node)
            sub_1411b2460((char*)node);
        else
            node = 0;
    }
    this->currentMovie = node;
    node->handle = 2;
    node->isLoading = 1;
    char ok;  // src: GUESS (high)
    ok = ((char (*)(char* self, const char* a2, char a3, char a4, unsigned char a5))Movie_LoadBink)((char*)node, path, 1, flag, 0);
    node->isLoading = 0;
    bool result;  // src: GUESS (high)
    if (ok) {
        result = true;
    } else {
        result = false;
        MoviePlayer_Stop((BGSMoviePlayer*)this);
    }
    return result;
}

// sub_1411b2500  name: MoviePlayer::GetPlayingSequence  // src: FO4_PDB (order: between 1411b1dc0 and 1411b2560; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 47)
bool MoviePlayer::GetPlayingSequence() {
    SKD_FN(1411b2500);
    BGSMoviePlayer* self = (BGSMoviePlayer*)this;
    Opaque_1411b2500_threadHandle* threadHandle = (Opaque_1411b2500_threadHandle*)(self->sequenceThreadHandle);  // src: GUESS (high)
    if (!threadHandle)
        return false;
    DWORD exitCode;  // src: GUESS (medium)
    GetExitCodeThread(threadHandle, &exitCode);
    return exitCode == STILL_ACTIVE;  // STILL_ACTIVE == 0x103 (src: GUESS (low))
}

// sub_1411b2650  name: MoviePlayer::WaitForSequenceToEnd  // src: FO4_PDB (MoviePlayer::WaitForSequenceToEnd, Diaphora partial match (Local affinity, ratio 0.940), agrees with candidate rank 1)
unsigned long MoviePlayer::WaitForSequenceToEnd() {
    SKD_FN(1411b2650);
    BGSMoviePlayer* self = (BGSMoviePlayer*)this;
    DWORD waitResult;  // src: GUESS (medium) (return value of WaitForSingleObject)
    Opaque_1411b2650_handle* handle = (Opaque_1411b2650_handle*)(self->sequenceThreadHandle);  // src: GUESS (low)
    if (handle) {
        self->waitingForSequenceToEnd = true;  // busy flag while waiting on the thread
        waitResult = WaitForSingleObject(handle, INFINITE);
        self->sequenceThreadHandle = 0;
        self->waitingForSequenceToEnd = false;
    }
    return waitResult;  // src: GUESS (low) (only assigned when a handle was waited on)
}

// sub_1411b2540  name: MoviePlayer::PlaySequenceThread  // src: FO4_PDB (order: between 1411b1dc0 and 1411b2560; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 26)
// sub_1411b2540: thread-proc stub; forwards lpThreadParameter with DAT_1433508d0 to sub_1411b3f60, returns 0.
// static
unsigned long long MoviePlayer::PlaySequenceThread(void* lpThreadParameter) {
    SKD_FN(1411b2540);
    MoviePlayer_PlaySequence(pMoviePlayer, lpThreadParameter);
    return 0;
}

// sub_1411b2560  name: MoviePlayer::StartSequence  // src: LE_MAP (?StartSequence@MoviePlayer@@QAEXPBD_NH@Z, matched by unique string "MoviePlayer"; was: BEC16D0MoviePlayerThread::MoviePlayer_StartSequence (src: FNV_DECOMP))
// sub_1411b2560: spawn MoviePlayer thread, set/restore TLS tag 0x49 around it, wait for it, return wait result.
unsigned long MoviePlayer::StartSequence(void* threadParam__p, char letterBoxed /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1411b2560);
    Opaque_1411b2560_threadParam* threadParam /* src: GUESS (medium) */ = (Opaque_1411b2560_threadParam*)threadParam__p;
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsSlots[g_tls_index]->allocTag;  // src: GUESS (medium)
    TagScope_1411b2560 tagScope(tagSlot);  // src: GUESS (low)
    DWORD threadId;  // src: GUESS (medium)
    // thread is created suspended and resumed after the sequence is configured
    // sub_1411b2540 is BEC16D0MoviePlayerThread::ThreadProc
    this->sequenceThreadHandle = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)MoviePlayer_PlaySequenceThread, threadParam, 4u, &threadId);
    ((void (*)(int tid, const char* name))SetThreadName_aed40)(threadId, "MoviePlayer");
    // raw char store: a bool member would normalise the value and change the code
    *(char*)&this->letterBoxedSequence = letterBoxed;
    unsigned int sequencePriority = (unsigned int)iIntroSequencePriority_General;  // src: GUESS (low)
    if (flags != 0xFFFFFFFFu)
        sequencePriority = flags;
    this->SetSequenceThreadPriority(sequencePriority);
    ResumeThread(this->sequenceThreadHandle);
    threadId = 0;
    return WaitForSingleObject(*(HANDLE*)&this->openBinkSemaphore, 0xFFFFFFFF);
}

// sub_1411b3e80  name: MoviePlayer::Stop  // src: LE_MAP (?Stop@MoviePlayer@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.8)
// sub_1411b3e80: release held handle at +0x18 (free via sub_1415a743c), then pop pending handle from +0x20 and BinkPause it.
long long MoviePlayer::Stop() {
    SKD_FN(1411b3e80);
    BGSMoviePlayer* self = (BGSMoviePlayer*)this;
    MoviePlaybackEntry* movie = self->currentMovie;  // src: GUESS (medium) held Movie handle from +0x18
    s64 pauseResult = 0;  // src: GUESS (medium) returned as 0 when no paused movie
    if (movie) {
        MoviePlaybackEntry_Shutdown(movie);
        operator_delete_sized(movie, 0x30);
        self->currentMovie = 0;
    }
    MoviePlaybackEntry* pausedHandle = self->pausedMovie;  // src: GUESS (medium) pending handle from +0x20
    if (pausedHandle) {
        self->currentMovie = pausedHandle;
        self->pausedMovie = 0;
        return ((long long (*)(long long h, int v))BinkPause)((long long)pausedHandle->binkHandle, 0);
    }
    return pauseResult;  // src: GUESS (low)
}

// sub_1411b3ef0  name: MoviePlayer::Pause  // src: FO4_PDB (MoviePlayer::Pause, Diaphora partial match (Mnemonics and names, ratio 0.944), agrees with candidate rank 1)
// sub_1411b3ef0: if obj->+0x18 is non-null, BinkPause(*(obj->+0x18), 1), move +0x18 to +0x20, clear +0x18.
__int64 MoviePlayer::Pause() {
    SKD_FN(1411b3ef0);
    Struct_1411b3ef0_self* self /* src: GUESS (medium) */ = (Struct_1411b3ef0_self*)this;
    __int64 prevHandle;  // src: GUESS (medium)
    Struct_1411b3ef0_binkHandle* binkHandle = (Struct_1411b3ef0_binkHandle*)self->currentMovie;  // src: GUESS (medium)
    if (binkHandle) {
        BinkPause(binkHandle->bink, 1);
        prevHandle = (long long)self->currentMovie;
        self->pausedMovie = prevHandle;  // keeps the handle for later resume/close
        self->currentMovie = 0;
    }
    return prevHandle;  // src: GUESS (low)
}

// sub_1411b42a0  name: MoviePlayer::WaitForSequenceToBegin  // src: FO4_PDB (MoviePlayer::WaitForSequenceToBegin, Diaphora partial match (Mnemonics and names, ratio 0.955), agrees with candidate rank 1)
void MoviePlayer::WaitForSequenceToBegin() {
    SKD_FN(1411b42a0);
    MoviePlayer* self /* src: GUESS (medium) */ = this;
    while (self->sequenceThreadHandle) {
        Struct_1411b42a0_ref* ref = (Struct_1411b42a0_ref*)self->currentMovie;  // src: GUESS (low) (only the shape is known)
        if (ref && !ref->loading)
            break;
        Sleep(1);
    }
}

// sub_1411b42e0  name: MoviePlayer::CalculateScale  // src: FO4_PDB (MoviePlayer::CalculateScale, exact hash of the masked bytes, unique on both sides)
// sub_1411b42e0: returns float(vcall(self)) / float(a2 or a3), selected by a4 (vtbl +0x48 / +0x50)
float MoviePlayer::CalculateScale(unsigned int divisorIfFlag /* src: GUESS (low) */, unsigned int divisorElse /* src: GUESS (low) */, bool useFirstDivisor /* src: GUESS (medium) */) {
    SKD_FN(1411b42e0);
    BGSMoviePlayer* self = (BGSMoviePlayer*)this;
    Struct_1411b42e0_vtable* vtable = (Struct_1411b42e0_vtable*)*(char**)self;  // src: GUESS (medium)
    unsigned int rawValue;  // src: GUESS (medium)
    float divisor;  // src: GUESS (medium)
    // getter slots return an integer here, so the vtbl struct's float getters are not used
    if (useFirstDivisor) {
        rawValue = ((unsigned int (*)(void*))(*(const BGSMoviePlayer_vtbl**)self)->GetScreenWidth)(self);  // class: RECORDED (memory, call not seen)
        divisor = divisorIfFlag;
    } else {
        rawValue = ((unsigned int (*)(void*))(*(const BGSMoviePlayer_vtbl**)self)->GetScreenHeight)(self);  // class: GUESS (confidence: medium) (read, not recorded)
        divisor = divisorElse;
    }
    return (float)rawValue / divisor;
}

// sub_1411b4330  name: MoviePlayer::GetSlotXPosition  // src: GUESS (confidence: low) (returns 0 when disabled, else screen width minus index*step scaled by a constant)
float MoviePlayer::GetSlotXPosition(float step /* src: GUESS (low) */, int index /* src: GUESS (low) */, bool disabled /* src: GUESS (medium) */) {
    SKD_FN(1411b4330);
    if (disabled)
        return 0.0f;
    // The vtbl slot is cast to an unsigned int return, so the call is left as written.
    unsigned int screenWidth = ((unsigned int (*)(void*))(*(const MoviePlayer_vtbl**)(this))->GetScreenWidth)(this);  // src: GUESS (medium)
    float scaled = (float)screenWidth - (float)index * step;  // src: GUESS (low)
    return scaled * kFloat_0p5_copy3;
}

// sub_1411b4390  name: MoviePlayer::GetCenteredYOffset  // src: GUESS (confidence: low) (returns half of screen height minus index*spacing, zero when not visible; name is a guess)
// sub_1411b4390: if a4 then ((float)(uint)vfunc[0x50](this) - (float)a3*a2) * 0.5f else 0.0f
float MoviePlayer::GetCenteredYOffset(float spacing /* src: GUESS (low) */, int index /* src: GUESS (low) */, bool isVisible /* src: GUESS (low) */) {
    SKD_FN(1411b4390);
    if (!isVisible)
        return 0.0f;
    unsigned int screenHeight = ((unsigned int (*)(void*))(*(const MoviePlayer_vtbl**)(this))->GetScreenHeight)(this);  // src: GUESS (medium)
    float offset = (float)screenHeight - (float)index * spacing;  // src: GUESS (low)
    return offset * 0.5f;
}

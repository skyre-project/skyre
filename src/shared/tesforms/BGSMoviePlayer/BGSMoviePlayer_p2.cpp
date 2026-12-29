// BGSMoviePlayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMoviePlayer.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSMoviePlayer.h"
#include <windows.h>
#include "types/MoviePlaybackEntry.h"
#include "types/MemoryManager.h"
#include <intrin.h>
struct Opaque_1411b2500_threadHandle;
struct Opaque_1411b2650_handle;
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSMoviePlayer;
struct MemoryManager;
extern "C" __declspec(dllimport) int BinkPause(void* h, int pause);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int sub_1411b2460(void* a);
extern "C" unsigned char sub_1411b1be0(void* self, __int64 a2, unsigned char a3, unsigned char a4, unsigned char a5, unsigned char a6, unsigned char a7, char hookPre, char hookPost);
extern "C" long long MoviePlayer_Stop(BGSMoviePlayer* self);  // 1411b3e80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope(int* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 0x49; }
    ~TagScope() { *p = old; }
};
}

// sub_1411b3b50  name: MoviePlayer::Play  // src: LE_MAP (?Play@MoviePlayer@@QAE_NPBD_N1111111@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 12.7)
// sub_1411b3b50: TLS-tagged (0x49) wrapper that releases/refills a[+0x18] handle, then calls sub_1411b1be0 and sub_1411b3e80.
bool BGSMoviePlayer::PlayMovie(__int64 movieName /* src: GUESS (low) */, unsigned char a3 /* src: GUESS (low) */, unsigned char a4 /* src: GUESS (low) */, unsigned char a5 /* src: GUESS (low) */, unsigned char a6 /* src: GUESS (low) */, unsigned char a7 /* src: GUESS (low) */, char skipMovieLoad /* src: GUESS (medium) */, char hookPre /* src: GUESS (low) */, char hookPost /* src: GUESS (low) */) {
    SKD_FN(1411b3b50);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    int* tag = (int*)&tlsBase->allocTag;  // src: GUESS (medium)
    TagScope tagGuard(tag);  // src: GUESS (medium)
    unsigned char ret;  // src: GUESS (low)
    if (!skipMovieLoad) {
        MoviePlaybackEntry* handleRef = this->currentMovie;  // src: GUESS (low)
        if (handleRef) {
            BinkPause(handleRef->binkHandle, 1);
            this->pausedMovie = this->currentMovie;
            this->currentMovie = 0;
        }
        if (this->useThreadLoadedMovie && this->threadLoadedMovie) {
            this->currentMovie = this->threadLoadedMovie;
            this->threadLoadedMovie = 0;
            this->useThreadLoadedMovie = 0;
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* allocated = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
            void* newHandle = allocated;  // src: GUESS (low)
            if (allocated)
                sub_1411b2460(allocated);
            else
                newHandle = nullptr;
            *(void**)&this->currentMovie = newHandle;
        }
    }
    ret = sub_1411b1be0(this->currentMovie, movieName, a3, a4, a5, a6, a7, hookPre, hookPost);  // src: GUESS (low)
    MoviePlayer_Stop(this);
    return ret != 0;
}

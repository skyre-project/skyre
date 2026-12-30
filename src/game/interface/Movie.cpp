// Movie: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Movie.h
#include "types/Movie.h"
#include "types/Struct_1411b1dc0.h"
#include "types/MoviePlayer.h"
#include <stddef.h>
#include "types/BGSMoviePlayer.h"
#include "global_names.h"  // global names
#include "types/Struct_1411b2050.h"
#include "types/MoviePlaybackEntry.h"
namespace {
// Struct_1411b1dc0_statBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b1dc0_statBuf {
    unsigned char _pad_0[0x14];
    int fileSize;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1dc0_statBuf) == 0x18, "Struct_1411b1dc0_statBuf layout");
}
// Opaque_1411b1dc0_bink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b1dc0_bink;
extern "C" char DAT_141abb348[];
extern "C" char DAT_141abb358[];
extern "C" int DAT_1420d3c88;
extern "C" BGSMoviePlayer* DAT_1433508d0;
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" __declspec(dllimport) int _stat64i32(const char* path, void* st);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" __declspec(dllimport) int ReleaseSemaphore(void* h, long count, long* prev);
extern "C" __declspec(dllimport) void* BinkOpen(const char* name, unsigned int flags);
extern "C" void DebugPrint_Stripped_c9850(unsigned int code, const char* fmt, ...);  // 1401c9850
struct BGSMoviePlayer;
namespace {
// Struct_1411b1f30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b1f30_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_1411b1f30_self) == 0x28, "Struct_1411b1f30_self layout");
}
extern "C" char DAT_141abb380[];
extern "C" float MoviePlayer_CalculateScale(void*, unsigned int, unsigned int, unsigned char);  // 1411b42e0
extern "C" float sub_1411b4330(void*, float, unsigned int, unsigned char);
extern "C" float sub_1411b4390(void*, float, unsigned int, unsigned char);
extern "C" char* Open_RAD_3D_image_pow2(unsigned int, unsigned int, int, unsigned int, float, float, float);  // 1411b2990
extern "C" __int64 Movie_OpenBink(Struct_1411b1dc0* self, const char* filename, char suppressError, char useStat, char forceBuffer);
namespace {
// Struct_1411b2050_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b2050_unk00 {
    unsigned char _pad_0[0x8];
    unsigned int frameCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b2050_unk00) == 0xC, "Struct_1411b2050_unk00 layout");
}
namespace {
// Struct_1411b2050_bink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b2050_bink {
    unsigned char _pad_0[0x4];
    unsigned int height;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b2050_bink) == 0x8, "Struct_1411b2050_bink layout");
}
extern "C" __declspec(dllimport) int __stdcall BinkWait(void* bink);
extern "C" __declspec(dllimport) int __stdcall BinkDoFrame(void* bink);
extern "C" __declspec(dllimport) int __stdcall BinkNextFrame(void* bink);
extern "C" __declspec(dllimport) int __stdcall BinkCopyToBufferRect(void* bink, void* dest, int destPitch,
                                                                    unsigned destHeight, unsigned destX,
                                                                    unsigned destY, unsigned srcX, unsigned srcY,
                                                                    unsigned srcW, unsigned srcH, unsigned flags);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" char DAT_1433363a0[];
extern "C" char DAT_143336401[];
extern "C" char DAT_1420d6868[];
extern "C" bool BSGraphics_MapBuffer(void* a1, void* resource, unsigned int mapType, void* mappedResource);  // 14100e410
extern "C" void sub_14100e460(void* a, void* b);
extern "C" void BSGraphics_State_SetCameraViewport(void* a, const void* b);  // 14101cd00
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 141015670
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050
extern "C" long long BSGraphics_Renderer_Begin(void* self, unsigned int slot);  // 141009d30
extern "C" long long BSGraphics_Renderer_End();  // 141009f70
extern "C" void sub_1411b3400(void* a);
namespace {
struct Mapped {  // D3D11_MAPPED_SUBRESOURCE (sub_14100e410 out buffer)
    void* pData;
    unsigned rowPitch;
    unsigned depthPitch;
};
struct Blob16 {
    unsigned long long lo, hi;
};
}
struct MoviePlaybackEntry;
struct MoviePlayer;
namespace {
// Struct_1411b1be0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b1be0_self_2 {
    unsigned char _pad_0[0x18];
    float scale;                        // 18  src: GUESS (medium)
    float offsetX;                        // 1C  src: GUESS (medium)
    float offsetY;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1be0_self_2) == 0x24, "Struct_1411b1be0_self_2 layout");
}
namespace {
// Struct_1411b1be0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1be0_self {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    int unk24;                          // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x3];
};
static_assert(sizeof(Struct_1411b1be0_self) == 0x2C, "Struct_1411b1be0_self layout");
}
extern "C" bool Movie_Update(MoviePlaybackEntry* self, long long a2, char forceContinue, char skipBlit);  // 1411b2050
extern "C" void MoviePlaybackEntry_Shutdown(MoviePlaybackEntry* self);  // 1411b22e0

// sub_1411b1dc0  name: Movie::OpenBink  // src: LE_MAP (?OpenBink@Movie@@QAE_NPBD_N11@Z, matched by unique string "MOVIE: Could not open %s for playback.")
// Opens a Bink video at a path built from the "video" prefix + a2; optional stat-based buffer flag, thread-affine semaphore handoff.
unsigned int Movie::OpenBink(const char* filename /* src: GUESS (medium) */, bool suppressError /* src: GUESS (medium) */, bool useStat /* src: GUESS (medium) */, bool forceBuffer /* src: GUESS (medium) */) {
    SKD_FN(1411b1dc0);
    Struct_1411b1dc0* outHandle /* src: GUESS (low) */ = (Struct_1411b1dc0*)this;
    char path[272];  // src: GUESS (medium)
    char statBuf[0x30];  // src: GUESS (medium)
    size_t prefixIndex = 0;  // src: GUESS (high)
    char ch;  // src: GUESS (high)
    do {
        ch = str_DataVideo[prefixIndex];
        path[prefixIndex++] = ch;
    } while (ch);
    strcat_s(path, 0x104, filename);
    unsigned int flags = 0;  // src: GUESS (medium)
    if ((useStat || forceBuffer) && _stat64i32(path, statBuf) != -1 &&
        (((Struct_1411b1dc0_statBuf*)statBuf)->fileSize <= iPreloadSizeLimit_General || forceBuffer)) {
        flags = 0x2000;
    }
    bool threadMismatch = false;  // src: GUESS (medium)
    unsigned long currentThreadId = GetCurrentThreadId();  // src: GUESS (medium)
    // Bink work must run on the main thread; otherwise hand the semaphore off.
    if (currentThreadId != ((unsigned int (*)(void*))(*(BGSMoviePlayer_vtbl**)pMoviePlayer)->GetMainThreadID)(pMoviePlayer)) {
        threadMismatch = true;
        flags |= 0x8000000u;
    }
    (*(const MoviePlayer_vtbl**)((pMoviePlayer)))->SuspendAudioThread(pMoviePlayer);
    Opaque_1411b1dc0_bink* bink = (Opaque_1411b1dc0_bink*)BinkOpen(path, flags);  // src: GUESS (high)
    outHandle->bink = bink;
    bool opened = true;  // src: GUESS (high)
    if (!bink) {
        if (!suppressError)
            DebugPrint_Stripped_c9850(0x13u, str_MOVIECouldNotOpenSForPlayback, filename);
        outHandle->unk24 = 0;
        opened = false;
    }
    if (threadMismatch) {
        BGSMoviePlayer* player = pMoviePlayer;  // src: GUESS (medium)
        // openBinkSemaphore is the 8-byte semaphore handle at +0x48
        ReleaseSemaphore(*(void**)&*(clib::BV_MoviePlayer_openBinkSemaphore*)&player->openBinkSemaphore.unk00, 1, nullptr);
        player->binkOpenSignaled = true;
    }
    (*(const MoviePlayer_vtbl**)((pMoviePlayer)))->ResumeAudioThread(pMoviePlayer);
    return (bool)(opened);
}

// sub_1411b1f30  name: Movie::LoadBink  // src: FO4_PDB (order: between 1411b1dc0 and 1411b2560; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 251, here 275)
// Lazy-init the 0x24-byte record at a1: fill three float fields via getters, then allocate/build at +8.
char Movie::LoadBink(const char* name /* src: GUESS (medium) */, char quiet /* src: GUESS (low) */, char extra /* src: GUESS (low) */, unsigned char progress_mode /* src: GUESS (low) */) {
    SKD_FN(1411b1f30);
    Struct_1411b1dc0* self = (Struct_1411b1dc0*)this;
    unsigned int junk;
    if (self->bink == 0) {
        if (!Movie_OpenBink(self, name, quiet, extra, 0))
            return 0;
    }
    self->scale = MoviePlayer_CalculateScale(pMoviePlayer, ((unsigned int*)self->bink)[0], ((unsigned int*)self->bink)[1], progress_mode);
    self->unk1C = sub_1411b4330(pMoviePlayer, self->scale, ((unsigned int*)self->bink)[0], progress_mode);
    self->unk20 = sub_1411b4390(pMoviePlayer, self->scale, ((unsigned int*)self->bink)[1], progress_mode);
    unsigned int* words /* src: GUESS (medium) */ = (unsigned int*)self->bink;
    void* result /* src: GUESS (medium) */ = Open_RAD_3D_image_pow2(words[0], words[1], 4, 0x100, self->scale, self->unk1C, self->unk20);
    self->unk08 = result;
    if (result)
        return 1;
    // quiet flag suppresses the failure log
    if (!quiet)
        ((void (*)(unsigned int, const void*, const char*))DebugPrint_Stripped_c9850)(0, str_MOVIECouldNotAllocateTexturesForSPlayback, name);
    self->unk24 = 0;
    return 0;
}

// sub_1411b2050  name: Movie::Update  // src: LE_MAP (?Update@Movie@@QAE_N_N00@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 3.9 above the next one)
// sub_1411b2050: Bink video player per-frame update (intro/logo movies). If the renderer allows
// (vtable +0x68 on DAT_1433508d0) and the player is not paused (+0x31): BinkWait; when a frame is due,
// decode it (BinkDoFrame), blit it tile by tile into mapped D3D11 textures (sub_14100e410 = Map(WRITE_DISCARD),
// BinkCopyToBufferRect, sub_14100e460 = Unmap) and BinkNextFrame; then reset render state and refresh.
// Returns true while the movie should keep playing (a3 forces true).
bool Movie::Update(long long a2 /* src: GUESS (low) */, char forceContinue /* src: GUESS (medium) */, char skipBlit /* src: GUESS (medium) */) {
    SKD_FN(1411b2050);
    MoviePlaybackEntry* movie /* src: GUESS (medium) */ = (MoviePlaybackEntry*)this;
    if (!pMoviePlayer->CheckContinuePlaying()) return false;
    if (!(pMoviePlayer->PAL50)) {
        if (BinkWait(movie->binkHandle)) {
            if (movie->handle != 2) {
                Sleep(1);
                return true;
            }
        } else {
            int copyOk = 1;  // src: GUESS (medium) last BinkCopyToBufferRect result
            Struct_1411b2050* player = (Struct_1411b2050*)((*(long long*)&movie->videoTextures));  // src: GUESS (medium) tile/texture state block
            Struct_1411b2050_bink* bink = (Struct_1411b2050_bink*)movie->binkHandle;  // src: GUESS (medium) Bink handle
            BinkDoFrame(bink);
            for (;;) {
                unsigned tileIdx = player->currentTileIndex;  // src: GUESS (medium) current tile index
                if (tileIdx >= player->unk18) break;
                Mapped mapped;  // src: GUESS (medium) D3D11 mapped subresource
                void** tex = (void**)player->unk38;
                if (!BSGraphics_MapBuffer(BSGraphics_gRenderer, tex[tileIdx], 4, &mapped)) break;
                unsigned tileW = player->unk24;  // src: GUESS (low) tile width
                unsigned cols = (tileW != 0) + player->unk1C;  // src: GUESS (low) column count
                unsigned tileRow = player->currentTileIndex / cols;  // src: GUESS (low) tile row
                unsigned tileCol = player->currentTileIndex % cols;  // src: GUESS (low) tile column
                unsigned tileH = player->unk34;  // src: GUESS (low) tile height
                unsigned srcX = tileCol * tileH;  // src: GUESS (low) source X in video
                unsigned srcY = tileRow * tileH;  // src: GUESS (low) source Y in video
                if (tileCol < player->unk1C) tileW = player->unk34;
                if (tileRow >= player->unk20) tileH = player->unk28;
                ++player->currentTileIndex;
                copyOk = BinkCopyToBufferRect(bink, mapped.pData, mapped.rowPitch, bink->height, 0, 0,
                                              srcX, srcY, tileW, tileH, 0x80003);
                sub_14100e460(BSGraphics_gRenderer, ((void**)player->unk38)[player->currentTileIndex - 1]);
            }
            player->currentTileIndex = 0;
            if (copyOk) ++((*(int*)&movie->copiedFrameCount));
            BinkNextFrame(movie->binkHandle);
            ++((*(int*)&movie->decodedFrameCount));
        }
    }
    if (!skipBlit && g_Main_DrawWorldStandard_flag[0]) {
        Blob16 blob = *(Blob16*)g_Main_vector;  // src: GUESS (medium) clear colour / blob copied for call
        BSGraphics_State_SetCameraViewport(g_BSGraphics_ShadowSampleSet, &blob);
    }
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0, 0, 1);
    int slot = GetDepthStencilTarget_MAIN();  // src: GUESS (medium) depth-stencil slot from getter
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, slot, 0, 0, 0);
    BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
    if (!pMoviePlayer->IsRendererInsideFrame())
        BSGraphics_Renderer_Begin(BSGraphics_gRenderer, 0);
    sub_1411b3400((char*)((*(long long*)&movie->videoTextures)));
    if (movie->handle != 2) BSGraphics_Renderer_End();
    return (unsigned int)((*(int*)&movie->decodedFrameCount)) < ((Struct_1411b2050_unk00*)movie->binkHandle)->frameCount || forceContinue;
}

// sub_1411b1be0  name: Movie::Play  // src: LE_MAP (?Play@Movie@@QAE_NPBD_N111111@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 2.0 above the next one)
// earlier name: ProcessImageTiles  // src: GUESS (confidence: low) (computes float bounds from a1 dims, creates a buffer via sub_1411b2990, then loops over sub_1411b205)
bool Movie::Play(const char* label /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */, unsigned char quiet /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */, unsigned char flagD /* src: GUESS (low) */, bool useAlt /* src: GUESS (low) */, char hookPre /* src: GUESS (medium) */, char hookPost /* src: GUESS (medium) */) {
    SKD_FN(1411b1be0);
    MoviePlaybackEntry* state /* src: GUESS (medium) */ = (MoviePlaybackEntry*)this;
    MoviePlaybackEntry* self = state;
    bool needsInit = (state->binkHandle == nullptr);  // src: GUESS (medium)
    self->handle = 1;
    self->isLoading = 1;
    if (needsInit && !(unsigned char)((__int64 (*)(void* a1, const char* a2, char a3, char a4, char a5))Movie_OpenBink)(state, label, quiet, flagD, 0))
        goto fail;
    {
        float progressRatio = ((float (*)(MoviePlayer* self, unsigned int a2, unsigned int a3, bool a4))MoviePlayer_CalculateScale)(pMoviePlayer, ((unsigned int*)state->binkHandle)[0], ((unsigned int*)state->binkHandle)[1], useAlt);  // src: GUESS (medium)
        (((Struct_1411b1be0_self_2*)self)->scale) = progressRatio;
        float slotX = ((float (*)(MoviePlayer* a1, float a2, int a3, bool a4))sub_1411b4330)(pMoviePlayer, progressRatio, ((unsigned int*)state->binkHandle)[0], useAlt);  // src: GUESS (medium)
        (((Struct_1411b1be0_self_2*)self)->offsetX) = slotX;
        float centeredY = ((float (*)(MoviePlayer* a1, float a2, int a3, bool a4))sub_1411b4390)(pMoviePlayer, (((Struct_1411b1be0_self_2*)self)->scale), ((unsigned int*)state->binkHandle)[1], useAlt);  // src: GUESS (medium)
        (((Struct_1411b1be0_self_2*)self)->offsetY) = centeredY;
        char* atlas = ((char* (*)(unsigned int a1, unsigned int a2, int a3, unsigned int a4, float a5, float a6, float a7))Open_RAD_3D_image_pow2)(((unsigned int*)state->binkHandle)[0], ((unsigned int*)state->binkHandle)[1], 4, 0x100,  // src: GUESS (low)
                                                                                                                                                   (((Struct_1411b1be0_self_2*)self)->scale), (((Struct_1411b1be0_self_2*)self)->offsetX), centeredY);  // src: GUESS (medium)
        *(unsigned int**)&state->videoTextures = (unsigned int*)atlas;
        if (!atlas) {
            if (!quiet)
                ((void (*)(int ecx, const char* fmt, ...))DebugPrint_Stripped_c9850)(0, str_MOVIECouldNotAllocateTexturesForSPlayback, label);
            self->handle = 0;
            goto fail;
        }
    }
    self->isLoading = 0;
    if (hookPre) {
        void* o = pMoviePlayer;
        ((BGSMoviePlayer*)o)->MuteAudio();
    }
    if (hookPost) {
        void* o = pMoviePlayer;
        ((BGSMoviePlayer*)o)->PauseMusic();
    }
    while (Movie_Update(state, mode, flagC, useAlt));
    bool reachedEnd = self->decodedFrameCount >= ((unsigned int*)state->binkHandle)[2];  // src: GUESS (low)
    MoviePlaybackEntry_Shutdown(state);
    if (hookPre) {
        void* o = pMoviePlayer;
        ((BGSMoviePlayer*)o)->UnmuteAudio();
    }
    if (hookPost) {
        void* o = pMoviePlayer;
        ((BGSMoviePlayer*)o)->UnPauseMusic();
    }
    return reachedEnd;  // src: GUESS (low)
fail:
    self->isLoading = 0;
    return false;
}

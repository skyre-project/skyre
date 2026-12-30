// name: GFxMovieRoot::Advance  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.290, 4 matched callees agree; declared float GFxMovieRoot::Advance(float,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d43d60 -- GFx movie root Advance(deltaSeconds, frameCatchup): applies the pending state update from
// the movie, steps the timeline(s) the needed number of frames, runs the per-frame callbacks (vfunc +0xf8 with the
// frame fraction) and returns the time until the next advance is due (0.05 if the movie is paused/locked).
#include "types/GFxStateBagImpl.h"
#include "types/GFxMovieRoot__MemoryContextImpl.h"
#include "types/GFxSprite.h"
#include "types/Struct_140d5f1e0.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot.h"
#include <math.h>
#include <string.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d43d60_movieDefinition: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d43d60_movieDefinition {
    unsigned char _pad_0[0x38];
    char* movieData;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_dropRef_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_dropRef_a0 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140d43d60_v18: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d43d60_v18 {
    unsigned char _pad_0[0x18];
    unsigned int actionFlags;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_GFxMovieRoot_unk70: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_GFxMovieRoot_unk70 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    char* unk30;  // 30
};
}

namespace {
// Struct_140d43d60_x38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d43d60_x38 {
    unsigned char _pad_0[0xEC];
    unsigned int unkEC;  // EC
};
}

namespace {
// Struct_140d43d60_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d43d60_a0 {
    unsigned char _pad_0[0x50];
    unsigned long long nextInvokeTime;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x10];
    unsigned char isActive;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140d43d60_intervalTimers: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d43d60_intervalTimers {
    char* timer;                        // 00  src: GUESS (medium)
    unsigned char followingTimers[0x8];           // 08  src: GUESS (low)
};
}

namespace {
// Struct_140d43d60_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d43d60_unk40_el {
    unsigned char _pad_0[0x8];
    char* sprite;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d43d60_unk40_el) == 0x10, "Struct_140d43d60_unk40_el layout");
}

namespace {
// Struct_140d43d60_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d43d60_unk40 {
    unsigned char _pad_0[0x8];
    unsigned char sprite[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d43d60_unk40) == 0x10, "Struct_140d43d60_unk40 layout");
}

namespace {
// Struct_140d43d60_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d43d60_a1 {
    unsigned char _pad_0[0x34];
    unsigned char lastCollectionFrame[0x4];  // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d43d60_a1) == 0x38, "Struct_140d43d60_a1 layout");
}

namespace {
// Struct_140d43d60_v69: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d43d60_v69 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d43d60_v69) == 0x14, "Struct_140d43d60_v69 layout");
}

namespace {
// Struct_140d43d60_v100: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d43d60_v100 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8E];
    unsigned char displayFlags;  // 96  src: GUESS (low)
    unsigned char _pad_97[0x29];
    void* nextOptimized;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x20];
    unsigned int stateFlags;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d43d60_v100) == 0xF0, "Struct_140d43d60_v100 layout");
}

namespace {
// Struct_140d43d60_v67: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d43d60_v67 {
    void* function;                        // 00  src: GUESS (medium)
    void* localFrame;                        // 08  src: GUESS (medium)
    unsigned char functionFlags;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
    void* targetObject;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
    Struct_140d43d60_v69* methodName;        // 28  src: GUESS (medium)
    unsigned char arguments[0x30];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* characterHandle;                        // 60  src: GUESS (medium)
    unsigned char isActive;                // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140d43d60_v67) == 0x70, "Struct_140d43d60_v67 layout");
}

namespace {
// Struct_140d43d60_v88: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d43d60_v88 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8E];
    unsigned char displayFlags;  // 96  src: GUESS (low)
    unsigned char _pad_97[0x19];
    void* nextInPlayList;  // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x8];
    unsigned long long nextOptimized;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x20];
    unsigned int stateFlags;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d43d60_v88) == 0xF0, "Struct_140d43d60_v88 layout");
}

namespace {
// Struct_140d43d60_v92: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d43d60_v92 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8E];
    unsigned char displayFlags;  // 96  src: GUESS (low)
    unsigned char _pad_97[0x29];
    void* nextOptimized;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d43d60_v92) == 0xC8, "Struct_140d43d60_v92 layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270: menufix 11-10: the slot-array release (+0x9e8) is the non-atomic one
extern "C" unsigned char GFxFontManagerStates_CheckStateChange(char* self, long long a, long long b, long long c, long long d);  // 140dfaed0
// GFxMovieRoot::Advance's static state-type query: {UserEventHandler 7, FSCommandHandler 8, ExternalInterface 9,
// ActionControl 6, Log 4, FontLib 0x13, FontMap 0x15, FontProvider 0x14, Translator 3, RenderConfig 1}.
extern "C" char DAT_141a2b130[];
extern "C" long long Scaleform_GFx_FontManager_CleanCache(char* self);  // 140dfafd0
extern "C" long long GFxSprite_ExecuteFrame0Events(char* sprite);  // 140d5df40
extern "C" long long GFxMovieRoot_DoActions(char* movieRoot);  // 140d46b60
extern "C" long long GFxMovieRoot_ProcessUnloadQueue(GFxMovieRoot* self);  // 140d4f680
extern "C" void GFxMovieRoot_ProcessLoadQueue(GFxMovieRoot* self);  // 140d4ea30
extern "C" unsigned long long GTimer_GetProfileTicks();  // 140df0ed0
extern "C" char GFxMovieRoot_ProcessInput(GFxMovieRoot* self);  // 140d4d8f0
extern "C" void GArrayDataBase_Reserve_50380(Struct_140d5f1e0* self, char* pheapAddr, unsigned long long newCapacity);  // 140d50380
extern "C" unsigned int GASRefCountCollector_AdvanceFrame(unsigned int* self, unsigned int* movieFrameCount, unsigned int* movieLastCollectionFrame);  // 140d1deb0
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(char* self);  // 140d3f180
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* self);  // 140cf6c80
extern "C" long long GArrayBase_GArrayData_GFxASCharacter_Clear(unsigned long long* dataBlock);  // 140d452f0
extern "C" int GFxSprite_GetLoadingFrame(GFxSprite* a);  // 140d612b0
extern "C" void GASIntervalTimer_Invoke(void* a, GFxMovieRoot* b, float c);  // 140d77130
extern "C" void GFxASCharacter_AddToOptimizedPlayList(void* a, GFxMovieRoot* b);  // 140d310b0
extern "C" GMemoryHeap* DAT_143275ae0;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
#define Q64(p, o) (*(unsigned long long*)((char*)(p) + (o)))
#define U32(p, o) (*(unsigned*)((char*)(p) + (o)))
#define U8(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define PTR(p, o) (*(char**)((char*)(p) + (o)))
#define FL(p, o) (*(float*)((char*)(p) + (o)))

namespace {
inline void freeBlock(void* p) {
    ((void (*)(void*, void*))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, p);
}
inline void dropRef(char* c) {
    if (c) {
        unsigned n = *(unsigned*)&((Struct_dropRef_a0*)c)->unk10;
        if (n & 0x3ffffff) {
            *(unsigned*)&((Struct_dropRef_a0*)c)->unk10 = n - 1;
            GRefCountBaseGC_323_ReleaseInternal(c);
        }
    }
}
typedef void (*FrameCb)(void*, int, float);
// walk the pending-dirty list at +0x2b68 style: used by the three variants below
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140d43d60(GFxMovieRoot* self, float deltaT, int frameCatchUpCount) {
    int* flagsRef = (int*)&self->Flags;
    if (*flagsRef & 0x100000) return 0.05f;
    if (!self->MovieLevels_Size) {
        char* level0Def = (char*)self->pLevel0Def;
        if (level0Def) return 1.0f / ((float (*)(void*))VT(level0Def, 0x48))(level0Def);
        return 0.0f;
    }
    *flagsRef |= 0x200;
    char* unk10 = (char*)&self->pStateBag->unk10;
    float clampedDelta = (0.0f > deltaT) ? 0.0f : deltaT;
    unsigned long long r[10];
    for (int i = 0; i < 10; ++i) r[i] = 0;
    float result = 0.0f;
    // (fix 2026-10-27: was the string literal "\a" -- Hex-Rays rendered &DAT_141a2b130 (first int 7) as "\a" -- so
    // GetStatesAddRef read state types {7, 0, garbage}: no font lib / font map / translator reached the font manager,
    // every "$Everywhere..." font lookup failed and all menu text used an empty placeholder font.)
    ((void (*)(void*, void*, const char*, int))VT(unk10, 0x20))(unk10, r, DAT_141a2b130, 0xA);

    char* userEventHandler = (char*)self->pUserEventHandler;
    if (userEventHandler) RefCountImpl_Release(userEventHandler);
    *(unsigned long long*)&self->pUserEventHandler = r[0];
    userEventHandler = (char*)self->pFSCommandHandler;
    if (userEventHandler) RefCountImpl_Release(userEventHandler);
    *(unsigned long long*)&self->pFSCommandHandler = r[1];
    userEventHandler = (char*)self->pExtIntfHandler;
    if (userEventHandler) RefCountImpl_Release(userEventHandler);
    char* stateRec = (char*)r[3];
    *(unsigned long long*)&self->pExtIntfHandler = r[2];
    userEventHandler = (char*)self->pCachedLog;
    if (userEventHandler) RefCountImpl_Release(userEventHandler);
    *(unsigned long long*)&self->pCachedLog = r[4];
    unsigned long long renderConfigNew = r[9];
    if ((unsigned long long)self->pRenderConfig != renderConfigNew) {
        unsigned index = 0;
        if (self->MovieLevels_Size) {
            unsigned long long idx = 0;
            do {
                char* unk08 = ((Struct_140d43d60_unk40_el*)self->MovieLevels)[idx].sprite;
                ((void (*)(void*))VT(unk08, 0x180))(unk08);
                idx = ++index;
            } while ((unsigned long long)index < self->MovieLevels_Size);
            renderConfigNew = r[9];
        }
    }
    char* renderConfig = (char*)self->pRenderConfig;
    if (renderConfig) RefCountImpl_Release(renderConfig);
    char* fontLib = (char*)r[5];
    char* translator = (char*)r[7];
    char* fontTable = (char*)r[8];
    long long fontMap = r[6];
    *(unsigned long long*)&self->pRenderConfig = renderConfigNew;
    unsigned char changedProviders = GFxFontManagerStates_CheckStateChange((char*)self->pFontManagerStates, (long long)fontLib, fontMap, (long long)translator, (long long)fontTable);
    if (fontTable) RefCountImpl_Release(fontTable);
    if (translator) RefCountImpl_Release(translator);
    if (fontMap) RefCountImpl_Release((void*)fontMap);
    if (fontLib) RefCountImpl_Release(fontLib);
    unsigned dirtyFlags = *flagsRef | 2;
    *flagsRef = dirtyFlags;
    unsigned finalFlags;
    if (stateRec) {
        unsigned verboseFlags = (*(unsigned char*)&((Struct_140d43d60_v18*)stateRec)->actionFlags & 1) ? (dirtyFlags | 4) : (dirtyFlags & 0xFFFFFFFB);
        self->Flags = verboseFlags;
        unsigned actionFlags = ((*(unsigned*)&((Struct_140d43d60_v18*)stateRec)->actionFlags >> 1) & 1) ? (verboseFlags | 0x40) : (verboseFlags & 0xFFFFFFBF);
        *flagsRef = actionFlags;
        unsigned errorFlags = ((*(unsigned*)&((Struct_140d43d60_v18*)stateRec)->actionFlags >> 2) & 1) ? (actionFlags | 8) : (actionFlags & 0xFFFFFFF7);
        *flagsRef = errorFlags;
        unsigned fileNameFlags = ((*(unsigned*)&((Struct_140d43d60_v18*)stateRec)->actionFlags >> 4) & 1) ? (errorFlags | 0x20) : (errorFlags & 0xFFFFFFDF);
        *flagsRef = fileNameFlags;
        finalFlags = ((*(unsigned*)&((Struct_140d43d60_v18*)stateRec)->actionFlags >> 3) & 1) ? (fileNameFlags | 0x10) : (fileNameFlags & 0xFFFFFFEF);
    } else {
        finalFlags = dirtyFlags & 0xFFFFFF83;
    }
    *flagsRef = finalFlags;
    for (char* i = (char*)self->firstMovieDefNode; i != (char*)&self->RootMovieDefNodes; i = ((Struct_GFxMovieRoot_unk70*)i)->unk08) {
        if (!((Struct_GFxMovieRoot_unk70*)i)->unk28) {
            char* movieDefinition = ((Struct_GFxMovieRoot_unk70*)i)->unk18;
            *(unsigned*)&((Struct_GFxMovieRoot_unk70*)i)->unk24 = *(unsigned*)&((Struct_140d43d60_x38*)(((Struct_140d43d60_movieDefinition*)movieDefinition)->movieData))->unkEC;
            *(unsigned*)&((Struct_GFxMovieRoot_unk70*)i)->unk20 = ((unsigned (*)(void*))VT(movieDefinition, 0x28))(movieDefinition);
        }
        if (changedProviders) Scaleform_GFx_FontManager_CleanCache(((Struct_GFxMovieRoot_unk70*)i)->unk30);
    }
    if (changedProviders) {
        unsigned index = 0;
        if (self->MovieLevels_Size) {
            unsigned long long idx = 0;
            do {
                char* unk08 = ((Struct_140d43d60_unk40_el*)self->MovieLevels)[idx].sprite;
                ((void (*)(void*, unsigned))VT(unk08, 0x170))(unk08, changedProviders);
                idx = ++index;
            } while ((unsigned long long)index < self->MovieLevels_Size);
        }
    }
    int loadingFrame = GFxSprite_GetLoadingFrame(self->pLevel0Movie);
    unsigned flags = self->Flags;
    if (!loadingFrame) {
        self->Flags = flags & 0xFFFFFFFD;
    } else {
        if ((flags & 0x100) != 0 && GFxSprite_GetLoadingFrame(self->pLevel0Movie)) {
            *flagsRef &= ~0x100u;
            long long remaining = *(int*)&self->MovieLevels_Size;
            if (remaining > 0) {
                long long position = 0x10 * remaining - 0x10;
                do {
                    GFxSprite_ExecuteFrame0Events(*(char**)(position + (char*)((Struct_140d43d60_unk40*)self->MovieLevels)->sprite));
                    --remaining;
                    position -= 0x10;
                } while (remaining > 0);
            }
            GFxMovieRoot_DoActions((char*)self);
            GFxMovieRoot_ProcessUnloadQueue(self);
            GFxMovieRoot_ProcessLoadQueue(self);
        }
        unsigned long long elapsedMilliseconds = clampedDelta * 1000.0f;
        self->TimeRemainder = clampedDelta + self->TimeRemainder;
        self->TimeElapsed += elapsedMilliseconds;
        unsigned long long profileTicks = GTimer_GetProfileTicks();
        unsigned long long unk2630 = self->IntervalTimers_Size;
        unsigned index = 0;
        float frameTime = self->FrameTime;
        bool doRemove = false;
        if (unk2630) {
            unsigned long long* intervalTimers = (unsigned long long*)&self->IntervalTimers;
            int innerIndex = 0;
            for (unsigned long long j = 0; j < unk2630; ++j) {
                char* timerRec = ((char**)(*intervalTimers))[j];
                if (timerRec && ((Struct_140d43d60_a0*)timerRec)->isActive) {
                    GASIntervalTimer_Invoke(timerRec, self, self->FrameTime);
                    unsigned long long timeLeft = ((Struct_140d43d60_a0*)(((char**)(*intervalTimers))[j]))->nextInvokeTime - self->TimeElapsed;
                    float timeLeftF = timeLeft;
                    float q = timeLeftF / 1000.0f;
                    frameTime = (q < frameTime) ? q : frameTime;
                } else {
                    ++innerIndex;
                }
            }
            doRemove = (innerIndex != 0);
        }
        if (doRemove) {
            unsigned long long* intervalTimers = (unsigned long long*)&self->IntervalTimers;
            unsigned long long remaining = self->IntervalTimers_Size;
            if (remaining) {
                for (;;) {
                    Struct_140d43d60_v67* expiredTimer = (Struct_140d43d60_v67*)((Struct_140d43d60_intervalTimers*)(&((unsigned long long*)(*intervalTimers))[index]))->timer;
                    bool destroy = false;
                    if (expiredTimer) {
                        if (!expiredTimer->isActive)
                            destroy = true;
                        else
                            ++index;
                    }
                    if (!expiredTimer || destroy) {
                        if (destroy) {
                            int* unk60 = (int*)expiredTimer->characterHandle;
                            if (unk60) {
                                if (--*unk60 <= 0) {
                                    GFxCharacterHandle_dtor((char*)unk60);
                                    freeBlock(unk60);
                                }
                            }
                            GArray_GASValue_2_GArrayDefaultPolicy_dtor((char*)&expiredTimer->arguments);
                            Struct_140d43d60_v69* unk28 = expiredTimer->methodName;
                            if (--unk28->refCount == 0) GASStringNode_ReleaseNode(unk28);
                            int* unk20 = (int*)expiredTimer->unk20;
                            if (unk20) {
                                if ((*unk20)-- == 1) freeBlock(unk20);
                            }
                            dropRef((char*)expiredTimer->targetObject);
                            unsigned char functionFlags = expiredTimer->functionFlags;
                            if (!(functionFlags & 2)) dropRef((char*)expiredTimer->function);
                            expiredTimer->function = 0;
                            if (!(expiredTimer->functionFlags & 1)) dropRef((char*)expiredTimer->localFrame);
                            expiredTimer->localFrame = 0;
                            freeBlock(expiredTimer);
                        }
                        // LABEL_98
                        unsigned long long timerCount = self->IntervalTimers_Size;
                        if (timerCount == 1) {
                            GArrayBase_GArrayData_GFxASCharacter_Clear(intervalTimers);
                        } else {
                            memmove((void*)&((Struct_140d43d60_intervalTimers*)(&((unsigned long long*)(*intervalTimers))[index]))->timer, (const void*)&((Struct_140d43d60_intervalTimers*)(&((unsigned long long*)(*intervalTimers))[index]))->followingTimers[0], 8 * (timerCount - index) - 8);
                            --self->IntervalTimers_Size;
                        }
                    }
                    if (!--remaining) {
                        index = 0;
                        break;
                    }
                }
            }
        }
        // LABEL_104
        GFxMovieRoot_ProcessInput(self);
        float elapsed = self->TimeRemainder;
        float ft = self->FrameTime;
        bool goto146 = false;
        if (elapsed < ft) {
            float frac = elapsed / ft;
            unsigned currentFlags = *flagsRef;
            if (currentFlags & 0x80000) {
                Struct_140d43d60_v88* playListHead = (Struct_140d43d60_v88*)self->pPlayListHead;
                self->pPlayListOptHead = 0;
                *flagsRef = currentFlags & 0xFFF7FFFF;
                while (playListHead) {
                    unsigned char unk96 = playListHead->displayFlags;
                    playListHead->stateFlags &= ~0x80000u;
                    char* unkB0 = (char*)playListHead->nextInPlayList;
                    playListHead->nextOptimized = 0;
                    if (((unk96 >> 6) & 1) == 0) {
                        if (((unsigned (*)(void*, int))VT(playListHead, 0x248))(playListHead, 0) == 1) GFxASCharacter_AddToOptimizedPlayList(playListHead, self);
                        if ((playListHead->stateFlags >> 18) & 1) ((void (*)(void*, int, float))VT(playListHead, 0xF8))(playListHead, 0, frac);
                    }
                    playListHead = (Struct_140d43d60_v88*)unkB0;
                }
            } else {
                Struct_140d43d60_v100* playListOptHead = (Struct_140d43d60_v100*)self->pPlayListOptHead;
                while (playListOptHead) {
                    char* unkC0 = (char*)playListOptHead->nextOptimized;
                    if (((playListOptHead->displayFlags >> 6) & 1) == 0 && ((playListOptHead->stateFlags >> 18) & 1))
                        ((void (*)(void*, int, float))VT(playListOptHead, 0xF8))(playListOptHead, 0, frac);
                    playListOptHead = (Struct_140d43d60_v100*)unkC0;
                }
            }
            self->TimeRemainder = fmod(self->TimeRemainder, self->FrameTime);
            GFxMovieRoot_DoActions((char*)self);
            GFxMovieRoot_ProcessUnloadQueue(self);
            GFxMovieRoot_ProcessLoadQueue(self);
            goto146 = true;
        } else {
            GFxMovieRoot_DoActions((char*)self);
            bool isSet = frameCatchUpCount || self->ForceFrameCatchUp;
            for (;;) {
                float timeRemainder = self->TimeRemainder;
                float reloadedFrameTime = self->FrameTime;
                float newRemainder = isSet ? (timeRemainder - reloadedFrameTime) : (float)fmod(timeRemainder, reloadedFrameTime);
                self->TimeRemainder = newRemainder;
                float frac = (newRemainder < reloadedFrameTime) ? (newRemainder / reloadedFrameTime) : 0.0f;
                unsigned currentFlags = *flagsRef;
                if (currentFlags & 0x80000) {
                    Struct_140d43d60_v88* playListHead = (Struct_140d43d60_v88*)self->pPlayListHead;
                    self->pPlayListOptHead = 0;
                    *flagsRef = currentFlags & 0xFFF7FFFF;
                    while (playListHead) {
                        unsigned char unk96 = playListHead->displayFlags;
                        playListHead->stateFlags &= ~0x80000u;
                        char* unkB0 = (char*)playListHead->nextInPlayList;
                        playListHead->nextOptimized = 0;
                        if (((unk96 >> 6) & 1) == 0) {
                            if (((unsigned (*)(void*, int))VT(playListHead, 0x248))(playListHead, 0) == 1) GFxASCharacter_AddToOptimizedPlayList(playListHead, self);
                            ((void (*)(void*, int, float))VT(playListHead, 0xF8))(playListHead, 1, frac);
                        }
                        playListHead = (Struct_140d43d60_v88*)unkB0;
                    }
                } else {
                    Struct_140d43d60_v92* playListOptHead = (Struct_140d43d60_v92*)self->pPlayListOptHead;
                    while (playListOptHead) {
                        char* unkC0 = (char*)playListOptHead->nextOptimized;
                        if (((playListOptHead->displayFlags >> 6) & 1) == 0) ((void (*)(void*, int, float))VT(playListOptHead, 0xF8))(playListOptHead, 1, frac);
                        playListOptHead = (Struct_140d43d60_v92*)unkC0;
                    }
                }
                GFxMovieRoot_DoActions((char*)self);
                GFxMovieRoot_ProcessUnloadQueue(self);
                GFxMovieRoot_ProcessLoadQueue(self);
                unsigned forceFrameCatchUp = self->ForceFrameCatchUp;
                if (forceFrameCatchUp) self->ForceFrameCatchUp = --forceFrameCatchUp;
                int framesLeft = frameCatchUpCount--;
                if ((!framesLeft || self->TimeRemainder < self->FrameTime) && !forceFrameCatchUp) {
                    *flagsRef |= 0x80;
                    GASRefCountCollector_AdvanceFrame((unsigned int*)self->MemContext->ASGC, (unsigned*)&self->NumAdvancesSinceCollection, (unsigned*)((Struct_140d43d60_a1*)self)->lastCollectionFrame);
                    goto146 = true;
                    break;
                }
            }
        }
        if (goto146) {
            // LABEL_146
            if (self->FocusGroupsCnt) {
                do {
                    unsigned long long playerOffset = 0x50ULL * index;
                    if (U8(self, playerOffset + 0x2648) & 1) {
                        Struct_140d5f1e0* object = (Struct_140d5f1e0*)((char*)self + playerOffset + 0x2650);
                        unsigned long long unk08 = object->count;
                        if (unk08) {
                            unsigned long long* cursor = &((unsigned long long*)object->characters)[(unk08 - 1)];
                            do {
                                if (*cursor) GRefCountNTSImpl_Release((void*)*cursor);
                                cursor -= 1;
                                --unk08;
                            } while (unk08);
                            if ((object->capacity & 0xFFFFFFFFFFFFFFFEULL) != 0) {
                                if (object->characters) {
                                    freeBlock(object->characters);
                                    object->characters = 0;
                                }
                                object->capacity = 0;
                            }
                        } else if (!object->capacity) {
                            GArrayDataBase_Reserve_50380(object, (char*)object->heapAddress, 0);
                        }
                        object->count = 0;
                        U8(self, playerOffset + 0x2648) = 0;
                    }
                    ++index;
                } while (index < self->FocusGroupsCnt);
            }
            *flagsRef &= ~2u;
            unsigned long long elapsedTicks = GTimer_GetProfileTicks() - profileTicks;
            float elapsedTicksF = elapsedTicks;
            float t = frameTime - (elapsedTicksF / 1000000.0f);
            float m = (result > t) ? result : t;
            float lim = self->FrameTime - self->TimeRemainder;
            result = (m < lim) ? m : lim;
        }
    }
    if (stateRec) RefCountImpl_Release(stateRec);
    return result;
}

// FaderMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FaderMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FaderMenu.cpp.
#include "types/GFxMovieView.h"
#include "polymorphic_object.h"
#include "types/FaderMenu.h"
#include "types/FaderData.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/BSTMessageQueue.h"
#include "types/UIMessageQueue.h"
#include "types/IFadeDoneCallback.h"
#include "types/MemoryManager.h"
#include "types/FxDelegateArgs.h"
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stdint.h>

namespace {
// Struct_14092c240_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092c240_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092c240_newRef) == 0xC, "Struct_14092c240_newRef layout");
}

namespace {
// Struct_14092c240_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092c240_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14092c240_oldRef) == 0x10, "Struct_14092c240_oldRef layout");
}
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" char UI_UpdateMenuMode(void* a, void* b, bool c);  // 14116b5f0
extern "C" char str_141974c70[];
extern "C" void* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct Val {
    void* p;
    unsigned int t;
    unsigned int pad;
    union {
        unsigned long long q;
        unsigned char b;
        double d;
    };
};

struct ArrGuard {
    Val v[4];
    __forceinline ArrGuard() { EHVectorConstructorIterator(v, 0x18, 4, GFxValue_ctor_75550, GFxValue_Release); }
    __forceinline ~ArrGuard() { CRT_EHVectorDestructorIterator(v, 0x18, 4, GFxValue_Release); }
};
}
namespace {
// Struct_14092c020_recordPool_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092c020_recordPool_el {
    unsigned char menuName[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14092c020_recordPool_el) == 0x20, "Struct_14092c020_recordPool_el layout");
}
namespace {
// Struct_14092c020_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092c020_slot {
    unsigned char _pad_0[0x8];
    int messageType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long payload;                    // 10  src: GUESS (medium)
    signed char isPooled;                  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092c020_slot) == 0x20, "Struct_14092c020_slot layout");
}
namespace {
// Struct_14092c020_recordPool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092c020_recordPool {
    unsigned char _pad_0[0x8];
    char* messageQueue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092c020_recordPool) == 0x10, "Struct_14092c020_recordPool layout");
}
namespace {
// Struct_14092c020_subobj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092c020_subobj {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    char unk38;                         // 38
    char unk39;                         // 39
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_14092c020_subobj) == 0x40, "Struct_14092c020_subobj layout");
}
extern "C" char* DAT_1421a05c0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219e548;
extern "C" char DAT_14219e540[];
extern "C" char DAT_141b58020[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);
extern "C" void BSFixedString_Release(clib::BSFixedString* str);
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);
extern "C" void operator_delete_sized(void* block, unsigned int size);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);

// sub_14092c240  name: FaderMenu::InitFade  // src: LE_MAP (?InitFade@FaderMenu@@IAEXABUFaderData@@_N@Z, matched by unique string "mc_FaderMenu.initFade")
// Fills a 4-slot variant array, invokes mc_FaderMenu.initFade via vtable+0xB8, updates fader flags and refcounted ptr.
void FaderMenu::InitFade(FaderData* arFaderData /* name src: FO4_PDB */, bool abOnCreate /* name src: FO4_PDB */) {
    SKD_FN(14092c240);
    if (this->uiMovie) {
        ArrGuard g;  // src: GUESS (medium)
        char fadingOut = arFaderData->isFadingOut;  // src: GUESS (medium)
        if (g.v[0].t & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(g.v[0].p, &g.v[0].p, (int*)g.v[0].q);
            g.v[0].p = 0;
        }
        g.v[0].t = 2;
        g.v[0].b = fadingOut;
        char black = arFaderData->isBlack;  // src: GUESS (medium)
        if (g.v[1].t & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(g.v[1].p, &g.v[1].p, (int*)g.v[1].q);
            g.v[1].p = 0;
        }
        g.v[1].t = 2;
        g.v[1].b = black;
        double fadeDur = arFaderData->fadeDuration;  // src: GUESS (medium)
        if (g.v[2].t & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(g.v[2].p, &g.v[2].p, (int*)g.v[2].q);
            g.v[2].p = 0;
        }
        g.v[2].t = 3;
        g.v[2].d = fadeDur;
        double minDur = arFaderData->minDuration;  // src: GUESS (medium)
        if (g.v[3].t & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(g.v[3].p, &g.v[3].p, (int*)g.v[3].q);
            g.v[3].p = 0;
        }
        g.v[3].t = 3;
        g.v[3].d = minDur;
        void* faderMenu = this->uiMovie;  // src: GUESS (medium)
        ((GFxMovieView*)faderMenu)->vtbl->Invoke((GFxMovieView*)faderMenu, str_McFaderMenuInitFade, nullptr, g.v, 4);
        bool fadeOutFlag = !arFaderData->isFadingOut && arFaderData->remainVisible;  // src: GUESS (medium)
        this->remainVisible = fadeOutFlag;
        this->depthPriority = arFaderData->faderDepth;
        if (abOnCreate) {
            if (arFaderData->pausesGame)
                this->menuFlags |= 1u;
            else
                this->menuFlags &= ~1u;
        } else {
            bool pauseGame = arFaderData->pausesGame ? true : false;  // src: GUESS (medium)
            UI_UpdateMenuMode(UI_pInstance, &g_pInterfaceStrings->faderMenu, pauseGame);
        }
        this->isActive = !(0.0f >= arFaderData->fadeDuration);
        Struct_14092c240_newRef* newRef = (Struct_14092c240_newRef*)*(char**)&arFaderData->callback;  // src: GUESS (medium)
        Struct_14092c240_oldRef* oldRef = (Struct_14092c240_oldRef*)*(char**)&this->fadeCallback;  // src: GUESS (medium)
        if ((char*)newRef != (char*)oldRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->refCount);
            this->fadeCallback = newRef;
            if (oldRef) {
                if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                    ((PolymorphicObject*)oldRef)->DeletingDtor(1);
            }
        }
    }
}

// sub_14092c020  name: FaderMenu::FadeDone  // src: EXE (FxDelegate callback "FadeDone" registered by sub_14092bfb0, vtable slot of that class)
// Per-thread record slot acquire (lazy TLS-guarded init) with refcounted release of a cached object.
void FaderMenu::FadeDone() {
    SKD_FN(14092c020);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    FaderMenu* subobj = (FaderMenu*)*(char**)&self->_handler;  // src: GUESS (low)
    // Only build a new record when the subobject's flag at +0x39 is clear.
    if (!subobj->remainVisible) {
        InterfaceStrings* cfgA = g_pInterfaceStrings;  // src: GUESS (low)
        Struct_14092c020_recordPool* recordPool = (Struct_14092c020_recordPool*)g_pUIMessageQueue;  // src: GUESS (medium)
        unsigned long long count = ((UIMessageQueue*)recordPool)->poolUsed;  // src: GUESS (medium)
        if (count < 0x40) {
            // Fast path: pool still has free inline record slots.
            Struct_14092c020_slot* slot = (Struct_14092c020_slot*)((Struct_14092c020_recordPool_el*)recordPool)[count + 0x1c].menuName;  // src: GUESS (medium)
            BSFixedString_assign_b11e0((char**)slot, (char**)&cfgA->faderMenu);
            slot->messageType = 3;
            slot->payload = 0;
            slot->isPooled = 1;
            char* slotPtr = (char*)((Struct_14092c020_recordPool_el*)recordPool)[((unsigned long long)((UIMessageQueue*)recordPool)->poolUsed + 0x1c)].menuName;  // src: GUESS (medium)
            ((BSTMessageQueue*)&recordPool->messageQueue)->Push(&slotPtr);
            ++((UIMessageQueue*)recordPool)->poolUsed;
        } else {
            // Slow path: allocate a fresh record and bind it under the init guard.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14092c020_slot* slot = (Struct_14092c020_slot*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
            char* slotPtr = (char*)slot;  // src: GUESS (medium)
            if (slot) {
                ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
                if (PathFollowerStatePlayIdle_LoadGame_guard > threadBlock->initThreadEpoch) {
                    crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
                    if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                        BSFixedString_ctor_b0f90((char**)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                        crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                        crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
                    }
                }
                BSFixedString_ctor_b1040((void**)slot, (void* const*)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
                slot->messageType = 0xe;
                slot->payload = 0;
                slot->isPooled = 1;
            } else {
                slot = 0;
            }
            char* slotTmp = (char*)slot;  // src: GUESS (medium)
            BSFixedString_assign_b11e0((char**)slot, (char**)&cfgA->faderMenu);
            slot->messageType = 3;
            slot->payload = 0;
            slot->isPooled = 0;
            if (!((BSTMessageQueue*)&recordPool->messageQueue)->Push(&slotTmp)) {
                // Insert failed: release the record we allocated.
                slot = (Struct_14092c020_slot*)slotTmp;
                if (slot) {
                    BSFixedString_Release((clib::BSFixedString*)slot);
                    operator_delete_sized(slot, 0x20);
                }
            }
        }
    }
    subobj->isActive = 0;
    IFadeDoneCallback* cached = (IFadeDoneCallback*)subobj->fadeCallback;  // src: GUESS (medium)
    if (cached) {
        ((void (*)(void*))(*(const IFadeDoneCallback_vtbl**)cached)->OnFadeComplete)(cached);
        IFadeDoneCallback* cachedRef = (IFadeDoneCallback*)subobj->fadeCallback;  // src: GUESS (medium)
        if (cachedRef) {
            subobj->fadeCallback = 0;
            // Refcount at +8; drop the last reference and destroy.
            if (_InterlockedExchangeAdd((volatile long*)&cachedRef->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(const IFadeDoneCallback_vtbl**)cachedRef)->vf0)(cachedRef, 1);
        }
    }
}

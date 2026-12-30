// name: `anonymous namespace'::FastTravelConfirmCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14099f5b0: state dispatch on a2 (TLS-tagged fade/fast-travel path or direct tail call).
#include "module_tls.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MapLookHandler.h"
#include "types/MemoryManager.h"
#include "types/MapMenu.h"
#include "types/PlayerCharacter.h"
#include "types/FastTravelConfirmCallback.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14099f5b0_eventBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14099f5b0_eventBuf {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int mapMarker;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14099f5b0_eventBuf) == 0x18, "Struct_14099f5b0_eventBuf layout");
}

extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" long long HUDMenu_ShowAutoLoadDoorText(bool ecx, const char* rdx);  // 1409350b0
extern "C" long long BGSWaterAudio_SetUnderWater(long long self, char begin);  // 140524080
extern "C" void StartLoadingScreenFadeIn(float a1, void* refcounted, float a3);  // 14098ddd0

extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_14219e5c0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" __int64 DAT_143203fe0;
extern "C" float DAT_1420bc530;
extern "C" char DAT_1419873f8[];

namespace {
// Saves the per-thread tag at TLS+0x768 and restores it on scope exit.
struct TagScope {
    char* p;  // src: GUESS (medium) TLS block pointer
    unsigned int old;  // src: GUESS (medium) previous tag value
    TagScope(char* tls /* src: GUESS (medium) */) : p(tls) {
        old = ((ModuleTls*)tls)->memContext;
        ((ModuleTls*)tls)->memContext = 0x46;
    }
    ~TagScope() {
        ((ModuleTls*)p)->memContext = old;
    }
};
}

extern "C" __int64 sub_14099f5b0(FastTravelConfirmCallback* callback /* src: GUESS (medium) */, char state /* src: GUESS (medium) */) {
    FastTravelConfirmCallback* const self = callback;  // src: GUESS (high) alias of the callback object
    if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mapMenu)) {
        if (state == 1 && (g_pPlayer)) {
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread block
            TagScope tag((char*)tlsBlock);  // src: GUESS (medium) RAII restore of TLS tag
            UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuOK.data);
            *(unsigned char*)&self->mapMenu->fastTravelConfirmed = 1;
            int mapValue = self->mapMenu->mapMarker;  // src: GUESS (low)
            if (!g_pPlayer->GetCanTravelToDestByFlyingMount((unsigned*)&mapValue)) {
                HUDMenu_ShowAutoLoadDoorText(0, str_Empty_19);
                BGSWaterAudio_SetUnderWater(BGSWaterAudio_pInstance, 0);
                g_pPlayer->boolFlags &= 0x7fffffffu;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14099f5b0_eventBuf* eventBuf = (Struct_14099f5b0_eventBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
            if (eventBuf) {
                eventBuf->refCount = 0;
                eventBuf->vtbl = FadeThenFastTravelCallback_vftable;
                eventBuf->mapMarker = self->mapMenu->mapMarker;
            } else {
                eventBuf = 0;
            }
            StartLoadingScreenFadeIn(fFastTravelFadeSecs_General, eventBuf, 0.0f);
        } else {
            self->mapMenu->RegisterHandlers(1, 7);
            self->mapMenu->controlsReady = 1;
            if (state == 3) {
                UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuOK.data);
                return self->mapMenu->PlacePlayerSetMarker((*(float*)&callback->cursorPosX), (*(float*)&callback->cursorPosY));
            } else {
                UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuCancel.data);
                return 0;
            }
        }
    }
    return 0;
}

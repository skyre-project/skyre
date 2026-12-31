// MapMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapMenu.h
#include "mem_context.h"
#include "mem_context.h"
#include "types/MenuControls.h"
#include "types/MenuEventHandler.h"
#include "types/UIMessageQueue.h"
#include "types/MapLookHandler.h"
#include "types/MapMenu.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiCamera.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "types/GFxMovieView.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct MenuControls;
extern "C" void MenuControls_RegisterHandler(void* a, void* b);  // 14095f4b0
extern "C" MenuControls* DAT_1431dfd78;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" unsigned DAT_14369a278;
namespace {
struct TagRestore {
    unsigned* p;
    unsigned old;
    __forceinline ~TagRestore() { *p = old; }
};
}
extern "C" SceneGraph* DAT_143230740;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
extern "C" __int64 MapMenu_ExecutePick(MapMenu* self);  // 14099ea50
extern "C" char DAT_143258d50[];
extern "C" int DAT_143258d84;
extern "C" void LocalMapMenu_SetRenderLocalMap(char* self, char isEnabled);  // 1409933a0
extern "C" void BSTimer_Disable(void* p);  // 140ce3ab0
extern "C" void BSTimer_Enable(void* p);  // 140ce3a50
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() : p((int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(*(int*)&g_tls_index) * 8) + 0x768)), old(*p) {
        *p = 0x46;
    }
    ~TagScope() { *p = old; }
};
}

// sub_14099bbf0  name: MapMenu::RegisterHandlers  // src: LE_MAP (?RegisterHandlers@MapMenu@@QAEX_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 7.0)
MapLookHandler* MapMenu::RegisterHandlers(char enable /* src: GUESS (medium) */, int mask /* src: GUESS (medium) */) {
    SKD_FN(14099bbf0);
    void* handlers[3];  // src: GUESS (medium) zoom, look, move handlers
    handlers[0] = this->zoomHandler;
    handlers[1] = this->lookHandler;
    handlers[2] = this->moveHandler;
    unsigned bit = 1;  // src: GUESS (medium) per-handler mask bit
    int remaining = 3;  // src: GUESS (medium) loop counter
    if (enable) {
        void** cursor = handlers;  // src: GUESS (low)
        do {
            if (!((MenuEventHandler*)(*cursor))->registered && (bit & (unsigned)mask) != 0)
                MenuControls_RegisterHandler(g_pMenuControls, *cursor);  // src: GUESS (low)
            bit = _rotl(bit, 1);
            ++cursor;
            --remaining;
        } while (remaining);
    } else {
        void** cursor = handlers;  // src: GUESS (low)
        do {
            if ((bit & (unsigned)mask) != 0) {
                MenuEventHandler* handler = (MenuEventHandler*)*cursor;  // src: GUESS (medium)
                g_pMenuControls->UnregisterHandler(handler);
                handler->registered = 0;
            }
            bit = _rotl(bit, 1);
            ++cursor;
            --remaining;
        } while (remaining);
    }
    MapLookHandler* lookHandler = this->lookHandler;
    lookHandler->isLookModeHeld = 0;
    if (enable) {
        unsigned* tagSlot = &tls_memContext;  // src: GUESS (low) thread-local tag slot
        TagRestore tagGuard;  // src: GUESS (medium) restores the tag slot on scope exit
        tagGuard.p = tagSlot;
        tagGuard.old = *tagSlot;
        *tagSlot = MC_UI_SYSTEM;
        this->menuFlags |= 4u;
        ((GFxMovieView*)this->uiMovie)->vtbl->SetMouseCursorCount((GFxMovieView*)this->uiMovie, 1);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->cursorMenu, 1, 0);
    }
    return lookHandler;
}

// sub_14099d780  name: MapMenu::PlacePlayerSetMarker  // src: LE_MAP (?PlacePlayerSetMarker@MapMenu@@QAEXMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 8.8 above the next one)
// sub_14099d780: if state at +0x30580 is 0, call sub_140ef0050 on the object at qword_143230740+0x128, set state=5, tail-call sub_14099ea50.
__int64 MapMenu::PlacePlayerSetMarker(float mouseX /* src: GUESS (low) */, float mouseY /* src: GUESS (low) */) {
    SKD_FN(14099d780);
    s64 result;
    if (*(int*)&this->markerPickCountdown == 0) {
        NiCamera* camera = Main_spWorldRoot->camera;  // src: GUESS (medium)
        if (camera)
            camera->WindowPointToRay(mouseX, mouseY, (float*)&this->cameraPickOrigin, (float*)&this->cameraPickDirection, (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33, (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34);
        *(int*)&this->markerPickCountdown = 5;
        return MapMenu_ExecutePick(this);
    }
    return result;
}

// sub_14099e640  name: MapMenu::SetRenderLocalMap  // src: LE_MAP (?SetRenderLocalMap@MapMenu@@IAEX_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// Sets/clears location-enabled state on a1, updates tagged TLS word, calls SetCurrentLocationEnabled and tail-calls sub_14099bbf0.
MapLookHandler* MapMenu::SetRenderLocalMap(char enabled /* src: GUESS (medium) */) {
    SKD_FN(14099e640);
    LocalMapMenu_SetRenderLocalMap((char*)&this->localMapMenu, enabled);
    {
        TagScope g;  // src: GUESS (low)
        this->menuFlags |= 4;
        GFxMovieView* vt = (GFxMovieView*)this->uiMovie;  // src: COMMONLIB (IMenu::uiMovie, GPtr<GFxMovieView>)
        ((void (*)(void*, int))vt->vtbl->SetMouseCursorCount)(vt, 1);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->cursorMenu, 1, 0);
    }
    int flagsBefore = this->menuFlags;  // src: GUESS (medium)
    unsigned int flagsAfter;  // src: GUESS (medium)
    if (enabled)
        flagsAfter = flagsBefore | 0x20;
    else
        flagsAfter = flagsBefore & 0xFFFFFFDF;
    this->menuFlags = flagsAfter;
    *(char*)&this->controlsReady = enabled ^ 1;
    if (enabled) {
        if (!g_MapMenu_SetRenderLocalMap_int)
            BSTimer_Disable(g_MapMenu_SetRenderLocalMap_data);
    } else if (g_MapMenu_SetRenderLocalMap_int) {
        BSTimer_Enable(g_MapMenu_SetRenderLocalMap_data);
    }
    int locState = this->mapMovie.type & 0x8F;  // src: GUESS (medium)
    if ((unsigned int)(locState - 6) <= 2) {
        bool enableFlag = enabled || this->hasPlayerMapPosition;  // src: GUESS (medium)
        // splitlocal_fix: retail stack record rsp+0x48..0x54 {v11 +0x0, v12 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_record[0x8 + 0x18];  // src: GUESS (low)
        using slf_record_t0 = long long;  // src: GUESS (low)
        slf_record_t0& recordHead = *reinterpret_cast<slf_record_t0*>(slf_record + 0x8 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_record_t0) <= 0x8, "splitlocal_fix: recordHead overruns its retail slot");
        using slf_record_t1 = int;  // src: GUESS (low)
        slf_record_t1& recordFlags = *reinterpret_cast<slf_record_t1*>(slf_record + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_record_t1) <= 0x4, "splitlocal_fix: recordFlags overruns its retail slot");
        recordHead = 0;
        recordFlags = 2;
        // GFxValue member +0x10 (retail keeps it in the record; as a separate local the callee read garbage and wrote past the record)
        u64& argBits = *reinterpret_cast<u64*>(slf_record + 0x8 + 0x10);  // src: GUESS (low) (GFxValue value bits: a bool here)
        argBits = 0;
        *(char*)&argBits = enableFlag;
        GFxValue_ObjectInterface_Invoke(
            (void**)this->mapMovie.objectInterface,
            (char*)this->mapMovie.value,
            0,
            "SetCurrentLocationEnabled",
            (char*)&recordHead,
            1,
            locState == 8);
        if ((recordFlags & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease((void*)recordHead, (char*)&recordHead, (int*)argBits);
    }
    return this->RegisterHandlers(enabled ^ 1, 3);
}

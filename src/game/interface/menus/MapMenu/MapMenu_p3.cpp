// MapMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MapMenu.cpp.
#include "types/MenuControls.h"
#include "types/GFxMovieView.h"
#include "types/MapMenu.h"
#include <stddef.h>
#include "types/MenuEventHandler.h"
#include "types/MapLookHandler.h"
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14099ec70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099ec70_this {
    unsigned char _pad_0[0x30300];
    unsigned char localMapCamera[0x8];  // 30300  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099ec70_this) == 0x30308, "Struct_14099ec70_this layout");
}

namespace {
// Struct_14099ee30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099ee30_this {
    unsigned char _pad_0[0x30585];
    unsigned char unk30585;  // 30585
};
static_assert(sizeof(Struct_14099ee30_this) == 0x30586, "Struct_14099ee30_this layout");
}

namespace {
// Struct_14099ee30_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099ee30_DAT_14219e5c0 {
    unsigned char _pad_0[0x1C1];
    unsigned char closingAllMenus[0x7];  // 1C1  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_14099ee30_DAT_14219e5c0) == 0x1C8, "Struct_14099ee30_DAT_14219e5c0 layout");
}
struct MenuControls;

// Opaque_14099ed70_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14099ed70_unused;
extern "C" bool sub_140996a00(char* a);
extern "C" void LocalMapCamera_Reset(char* a);  // 1402480e0
extern "C" void MapCamera_TransitionToTarget(char* a, char* b, float c);  // 140997010
extern "C" float DAT_1420bc548;
struct Provider;
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char DAT_14196f560[];
extern "C" void ctor_140575550(void*);
extern "C" void dtor_140575960(void*);
namespace {
// FxResponseArgs<0> as retail lays it out on the stack (rsp+38h): vtable +0, GFxValue[1] +8, count +0x20.
// One object: sub_14117a9d0 reads the array and count through its address.
struct FxArgs0 {
    void* vt;
    char d[0x18];
    int f;
    FxArgs0() {
        vt = FxResponseArgs_0_vftable;
        EHVectorConstructorIterator(d, 0x18, 1, ctor_140575550, dtor_140575960);
        f = 1;
    }
    ~FxArgs0() { CRT_EHVectorDestructorIterator(d, 0x18, 1, dtor_140575960); }
};
static_assert(offsetof(FxArgs0, d) == 0x8 && offsetof(FxArgs0, f) == 0x20 && sizeof(FxArgs0) == 0x28,
              "FxResponseArgs<0> layout");
}
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" void* DAT_14219e5c0;
extern "C" float DAT_1420bc378;
extern "C" unsigned char DAT_143258c10;
extern "C" unsigned int DAT_14369a278;
extern "C" void MapCamera_ResetCamera(char* a);  // 140996a20
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void MapMenu_RefreshMarkers(MapMenu* self);  // 14099dac0
extern "C" long long ShowFaderMenu(char a1, char a2, float a3, char a4, float a5);  // 14098dd00
extern "C" void* WorldCameraMode_ReturnAllToNormal(unsigned char a1);  // 1409a0020
namespace {
struct TagScope {
    char* tls;  // src: GUESS (medium)
    unsigned int old;  // src: GUESS (medium)
    TagScope(char* t /* src: GUESS (medium) */, unsigned int v /* src: GUESS (medium) */) : tls(t) {
        old = *(unsigned int*)(t + 0x768);
        *(unsigned int*)(t + 0x768) = v;
    }
    ~TagScope() { *(unsigned int*)(tls + 0x768) = old; }
};
}

// sub_14099ec70  name: MapMenu::ShowCurrentLocation  // src: LE_MAP (?ShowCurrentLocation@MapMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 5.5)
// sub_14099ec70: flag-gated dispatch on this+0x3058c/0x3045c/0x3058d; returns success bool.
char MapMenu::ShowCurrentLocation() {
    SKD_FN(14099ec70);
    if (!((char*)this)[0x3058f])
        return 0;
    if (!sub_140996a00((char*)&this->camera))
        return 0;
    if (!this->controlsReady) {
        if (!this->localMapMenu.unk303FC)
            return 0;
        goto LABEL_7;
    }
    if (this->localMapMenu.unk303FC) {
    LABEL_7:
        LocalMapCamera_Reset((char*)((Struct_14099ec70_this*)this)->localMapCamera);
        return 1;
    }
    if (!this->hasPlayerMapPosition)
        return 0;
    MapCamera_TransitionToTarget((char*)&this->camera, (char*)&this->playerMarkerPosition, fMapWorldTargetTransitionTime);
    return 1;
}

// sub_14099ed70  name: MapMenu::ClickMap  // src: LE_MAP (?ClickMap@MapMenu@@IAEXXZ, matched by unique string "ClickSelectedMarker")
// sub_14099ed70: if byte +0x3058C set: (dword +0x30558 < 0 ? sub_14099e7f0 : build 0x18-byte array guard, call sub_14117a9d0 "ClickSelectedMarker").
void MapMenu::ClickMap() {
    SKD_FN(14099ed70);
    if (this->controlsReady) {
        if (this->selectedMarker < 0) {
            this->PlaceMarker();
        } else {
            FxArgs0 fxArgs;  // src: GUESS (medium) ClickSelectedMarker argument block
            Opaque_14099ed70_unused* unused;  // src: GUESS (low) passed uninitialised to sub_14117a9d0
            FxValue_AssignAndInvokeCall(this->uiMovie, "ClickSelectedMarker", (Provider*)&fxArgs, unused);
        }
    }
}

// sub_14099ee30  name: MapMenu::ResetState  // src: GUESS (confidence: medium) (gated reset of actor/AI state, TLS tag scope, handler cleanup)
// sub_14099ee30: gated reset of actor/AI state with TLS tag save/restore and a deferred cleanup pass.
char MapMenu::ResetState() {
    SKD_FN(14099ee30);
    MapMenu* const menu = this;  // src: GUESS (medium)
    char result = sub_140996a00((char*)&this->camera);  // src: GUESS (medium)
    if (result) {
        UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuCancel.data);
        MapCamera_ResetCamera((char*)&this->camera);
        ((Struct_14099ee30_this*)this)->unk30585 = 0;
        MapMenu_bPrevLocalMap = this->localMapMenu.unk303FC;
        menu->SetRenderLocalMap(0);
        MapMenu_RefreshMarkers(menu);
        char* tlsBase = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        menu->menuFlags &= ~4u;
        void* movie = menu->uiMovie;  // src: GUESS (medium)
        ((GFxMovieView*)movie)->vtbl->SetMouseCursorCount((GFxMovieView*)movie, 0);
        {
            // Tag the TLS slot while the message is queued, then restore it.
            TagScope tag(tlsBase, 0x46);  // src: GUESS (medium)
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->cursorMenu, 3, 0);
        }
        menu->controlsReady = false;
        void* handlers[3];  // src: GUESS (high) (zoom, look, move handlers copied in order)
        handlers[0] = menu->zoomHandler;
        handlers[1] = menu->lookHandler;
        handlers[2] = menu->moveHandler;
        unsigned int bitMask = 1;  // src: GUESS (low)
        void** handlerPtr = handlers;  // src: GUESS (low)
        int remaining = 3;  // src: GUESS (high)
        do {
            if ((bitMask & 7) != 0) {
                MenuEventHandler* handler = (MenuEventHandler*)*handlerPtr;  // src: GUESS (medium)
                g_pMenuControls->UnregisterHandler(handler);
                handler->registered = 0;
            }
            bitMask = _rotl(bitMask, 1);
            ++handlerPtr;
            --remaining;
        } while (remaining);
        menu->lookHandler->isLookModeHeld = 0;
        if (!*((unsigned char*)((Struct_14099ee30_DAT_14219e5c0*)UI_pInstance)->closingAllMenus))
            result = ShowFaderMenu(true, true, fMapTransitionSpeed_MapMenu * 0.5f, true, 0.0f);
        if (MapMenu_bPrevLocalMap) {
            WorldCameraMode_ReturnAllToNormal(0);
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->mapMenu, 3, 0);
        }
    }
    return result;
}

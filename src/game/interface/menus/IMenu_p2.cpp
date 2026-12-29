// IMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with IMenu.cpp.
#include "types/GFxMovieView.h"
#include "types/UIMessageQueue.h"
#include "types/IMenu.h"
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) : saved(cellaudit_tls768) { cellaudit_tls768 = v; }
    ~TagScope() { cellaudit_tls768 = saved; }
};
}
namespace {
struct Elem {  // 24-byte GFxValue (retail array element: object ptr, type/flags, value)
    char* a;
    unsigned flags;
    unsigned pad;
    union {
        double d;
        void* b;
    } u;
};
}
extern "C" char* DAT_143204b30;
extern "C" char* DAT_14219e5c0;
extern "C" char DAT_141a9a238[];
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" bool BSInputManager_QUsingGamepad(void* self);  // 140cf97b0
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void GFxMovieView_InvokeNoReturn(void* self, const char* name, void* args, int count);  // 140d00380
extern "C" long long UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count,
                                                    void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));

// sub_14099d220  name: IMenu::SetVisible  // src: GUESS (confidence: medium) (toggles menu flag bit 4, calls movie vtable +0x1c0 with show/hide, posts UI message type 1 or 3)
// Sets a TLS tag word around a flag toggle + vcall on self->+0x10 and a dispatch to sub_1401b47f0.
void IMenu::SetVisible(char show /* src: GUESS (medium) */) {
    SKD_FN(14099d220);
    TagScope tag(0x46);
    int msgType;  // src: GUESS (low)
    if (show) {
        this->menuFlags |= 4u;
        void* movie = this->uiMovie;  // src: GUESS (medium)
        (*(void (**)(void*, int))(*(char**)movie + 0x1c0))(movie, 1);
        msgType = 1;
    } else {
        this->menuFlags &= 0xfffffffbu;
        void* movie = this->uiMovie;  // src: GUESS (medium)
        (*(void (**)(void*, int))(*(char**)movie + 0x1c0))(movie, 0);
        msgType = 3;
    }
    // Notify the UI message queue with the type code chosen above.
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->cursorMenu, msgType, 0);
}

// sub_14116ef00  name: IMenu::SetControllerTypeOnMovie  // src: LE_MAP (?SetControllerTypeOnMovie@IMenu@@QAEXPAVGFxMovieView@@@Z, matched by unique string "_root.SetPlatform")
// sub_14116ef00: interface (HUD-menu platform) update. Queries a flag (sub_140cf97b0 on DAT_143204b30), and if the
// Scaleform movie a2 supports the call, invokes _root.SetPlatform(flag, false) with a 2-element GFxValue array;
// then adjusts a1's flag word at +0x1C (bit 2) and notifies the interface controller (sub_1401b47f0).
long long IMenu::SetControllerTypeOnMovie(char* movie /* src: GUESS (medium) */) {
    SKD_FN(14116ef00);
    bool platformFlag = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);  // src: GUESS (medium) - platform flag queried from the global
    // Only push _root.SetPlatform if the movie exposes the invoke vtable slot.
    if (movie && ((GFxMovieView*)movie)->vtbl->IsAvailable((GFxMovieView*)movie, str_RootSetPlatform)) {
        Elem args[2];  // src: GUESS (medium) - GFxValue argument array
        EHVectorConstructorIterator(args, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
        if ((args[0].flags & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(args[0].a, &args[0], args[0].u.b);
            args[0].a = 0;
        }
        args[0].flags = 3;
        args[0].u.d = (double)(unsigned)platformFlag;
        if ((args[1].flags & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(args[1].a, &args[1], args[1].u.b);
            args[1].a = 0;
        }
        args[1].flags = 2;
        *(unsigned char*)&args[1].u.b = 0;
        GFxMovieView_InvokeNoReturn(movie, str_RootSetPlatform, args, 2);
        CRT_EHVectorDestructorIterator(args, 0x18, 2, GFxValue_Release);
    }
    unsigned int flagWord = this->menuFlags;  // src: GUESS (medium) - flag word at +0x1C
    if ((flagWord & 0x400) != 0) {
        if (platformFlag || this->inputContext == 0xF) {
            this->menuFlags = flagWord & 0xFFFFFFFBu;
            if (platformFlag) goto L15;
        } else {
            this->menuFlags = flagWord | 4u;
        }
        if (this->inputContext != 0xF) {
            bool checkResult = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->cursorMenu);  // src: GUESS (low) - status query
            return UIMessageQueue_AddMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->cursorMenu, !checkResult, 0);
        }
    L15:
        return UIMessageQueue_AddMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->cursorMenu, 3, 0);
    }
    return flagWord;
}

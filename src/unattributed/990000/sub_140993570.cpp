// name: MapMenu::SetMovieView  // src: GUESS (confidence: medium) (swaps the stored GFx view at self+0x303e8, sets WorldMap.LocalMapMenu, calls InitMap and SetTitle; c)
// Reconstructs sub_140993570: initializes LocalMapMenu GFxMovieView, IconDisplay, MarkerData, and SetTitle.
#include "types/TESObjectCELL.h"
#include "types/TESFullName.h"
#include "types/BGSKeywordForm.h"
#include <stddef.h>
#include "types/TESWorldSpace.h"
#include "types/BGSLocation.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <new>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140993570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140993570_a1 {
    unsigned char _pad_0[0x18];
    unsigned char markerData[0x303A0];       // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char menuObject[0x18];       // 303B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char iconDisplay[0x18];       // 303D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char movieView[0x8];        // 303E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140993570_a1) == 0x303F0, "Struct_140993570_a1 layout");
}

namespace {
// Struct_140993570_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140993570_a2 {
    void* movieView;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140993570_a2) == 0x8, "Struct_140993570_a2 layout");
}

namespace {
struct VObj;
}

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" BGSLocation* TESObjectCELL_GetLocation(long long self);  // 1402bb180
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" __int64 GFxValue_SetString(char* self, char* a2);  // 14093cf80
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" char* DAT_1420ad3a0;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;

namespace {

struct GFxVal {
    void** ctx;
    unsigned int type;
    unsigned int pad;
    VObj* val;

    __forceinline GFxVal() : ctx(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(ctx, reinterpret_cast<char*>(this), reinterpret_cast<int*>(val));
        }
    }
};

struct TitleArg {
    char data[0x18];
    TitleArg() { GFxValue_ctor_75550(data); }
    ~TitleArg() { GFxValue_Release(data); }
};

union BufUnion {
    struct {
        unsigned int w0;
        unsigned int h0;
        uint64_t z0;
        unsigned int w1;
        unsigned int h1;
        uint64_t z1;
        uint64_t z2;
        uint32_t f0;
        uint32_t f1[2];  // +0x2c: retail stores the qword {1.0f, 0} here
    } vp;
    TitleArg args[2];
    __forceinline BufUnion() {}
    __forceinline ~BufUnion() {}
};

struct TitleArgsGuard {
    TitleArg* p;
    __forceinline TitleArgsGuard(TitleArg* a) : p(a) {
        new (p) TitleArg[2];
    }
    __forceinline ~TitleArgsGuard() {
        for (int i = 1; i >= 0; --i) {
            p[i].~TitleArg();
        }
    }
};

}  // namespace

extern "C" void sub_140993570(Struct_140993570_a1* mapState /* src: GUESS (low) */, Struct_140993570_a2* viewHolder /* src: GUESS (low) */) {
    if (viewHolder->movieView) {
        RefCountImpl_AddRef((char*)viewHolder->movieView);
    }

    char* oldView = *(char**)&mapState->movieView;
    if (oldView) {
        (*reinterpret_cast<void (**)(char*)>(*reinterpret_cast<uintptr_t*>(oldView) + 0x228))(oldView);
    }

    char* newView = (char*)viewHolder->movieView;
    *(char**)&mapState->movieView = newView;
    if (!newView) {
        return;
    }

    GFxVal* menu = reinterpret_cast<GFxVal*>((char*)&mapState->menuObject);
    (*reinterpret_cast<void (**)(char*, GFxVal*, const char*)>(*reinterpret_cast<uintptr_t*>(newView) + 0x88))(
        newView, menu, "WorldMap.LocalMapMenu");

    unsigned int viewWidth = g_BSGraphics_Renderer_Init_07b70_int_33;  // src: GUESS (medium) (read from DAT_1433363c4, used as SWF width)
    unsigned int viewHeight = g_BSGraphics_Renderer_Init_07b70_int_34;  // src: GUESS (medium) (read from DAT_1433363c8, used as SWF height)
    char* view = *(char**)&mapState->movieView;

    BufUnion u;
    u.vp.w0 = viewWidth;
    u.vp.h0 = viewHeight;
    u.vp.z0 = 0;
    u.vp.w1 = viewWidth;
    u.vp.h1 = viewHeight;
    u.vp.f1[0] = 0x3f800000u;
    u.vp.f1[1] = 0;
    u.vp.z2 = 0;
    u.vp.z1 = 0;
    u.vp.f0 = 0x3f800000U;

    (*reinterpret_cast<void (**)(char*, void*)>(*reinterpret_cast<uintptr_t*>(view) + 0xc8))(view, &u.vp);

    unsigned int menuKind = menu->type & 0x8f;  // src: GUESS (low) (masked GFxValue type, compared against 6..8)
    if (menuKind - 6 > 2) {
        return;
    }

    GFxValue_ObjectInterface_GetMember(menu->ctx, menu->val, "IconDisplay", (char*)&mapState->iconDisplay, menuKind == 8);
    GFxValue_ObjectInterface_Invoke(menu->ctx, reinterpret_cast<char*>(menu->val), 0, "InitMap", nullptr, 0, (menu->type & 0x8f) == 8);

    char* view2 = *(char**)&mapState->movieView;
    (*reinterpret_cast<void (**)(char*, char*)>(*reinterpret_cast<uintptr_t*>(view2) + 0x70))(view2, (char*)&mapState->markerData);

    GFxVal iconDisplay;
    if (GFxValue_ObjectInterface_GetMember(menu->ctx, menu->val, "IconDisplay", reinterpret_cast<char*>(&iconDisplay), (menu->type & 0x8f) == 8)) {
        unsigned int iconKind = iconDisplay.type & 0x8f;  // src: GUESS (low) (masked GFxValue type of IconDisplay)
        if (iconKind - 6 <= 2) {
            GFxValue_ObjectInterface_SetMember(iconDisplay.ctx, reinterpret_cast<char*>(iconDisplay.val), "MarkerData", &mapState->markerData, iconKind == 8);
        }
    }

    TitleArgsGuard guard(u.args);

    TESObjectCELL* cell = (TESObjectCELL*)*reinterpret_cast<char**>((char*)&g_pPlayer->parentCell);
    if (cell) {
        BGSLocation* loc = TESObjectCELL_GetLocation(reinterpret_cast<long long>(cell));
        char* name;
        if (*(unsigned char*)&cell->cellFlags & 1) {
            name = ((char* (*)(char*))(*(const TESFullName_vtbl**)((char*)&static_cast<TESFullName&>(*cell)))->GetFullName)((char*)&static_cast<TESFullName&>(*cell));  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            if (!loc) {
                if (TESObjectREFR_GetWorldSpace(reinterpret_cast<void**>(g_pPlayer))) {
                    TESWorldSpace* ws = TESObjectREFR_GetWorldSpace(reinterpret_cast<void**>(g_pPlayer));
                    char* wsName = ((char* (*)(char*))(*(const TESFullName_vtbl**)((char*)&static_cast<TESFullName&>(*ws)))->GetFullName)((char*)&static_cast<TESFullName&>(*ws));  // class: GUESS (confidence: medium) (read, not recorded)
                    GFxValue_SetString(u.args[0].data, wsName);
                }
                goto set_title;
            }
            name = ((char* (*)(char*))(*(const TESFullName_vtbl**)((char*)&static_cast<TESFullName&>(*loc)))->GetFullName)((char*)&static_cast<TESFullName&>(*loc));  // class: GUESS (confidence: medium) (read, not recorded)
        }
        GFxValue_SetString(u.args[0].data, name);
        if (loc) {
            TESForm* kw = BGSDefaultObjectManager_GetDefaultObject(0xd5);
            if (kw &&
                ((bool (*)(char*, void*))(*(const BGSKeywordForm_vtbl**)((char*)&static_cast<BGSKeywordForm&>(*loc)))->HasKeyword)((char*)&static_cast<BGSKeywordForm&>(*loc), kw) &&  // class: GUESS (confidence: medium) (read, not recorded)
                (unsigned char)loc->everCleared != 0) {
                GFxValue_SetString(u.args[1].data, sCleared);
            }
        }
    }

set_title:
    GFxValue_ObjectInterface_Invoke(menu->ctx, reinterpret_cast<char*>(menu->val), 0, "SetTitle", u.args[0].data, 2, (menu->type & 0x8f) == 8);
}

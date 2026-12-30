// MapLookHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapLookHandler.h
#include "types/Struct_140998db0.h"
#include "types/UserEvents.h"
#include "types/MapMenu.h"
#include "types/MapLookHandler.h"
#include <stdint.h>
#include <windows.h>
#include "types/ButtonEvent.h"
#include "types/InputEvent.h"
#include "global_names.h"  // global names

namespace {
// Struct_140998db0_menu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140998db0_menu {
    unsigned char _pad_0[0x304A0];
    unsigned char camera[0x8];  // 304A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140998db0_menu) == 0x304A8, "Struct_140998db0_menu layout");
}
struct PlayerControls;
extern "C" UserEvents* DAT_1432048d0;
namespace {
// Reads the key (first qword) of the object returned by vtable slot 2.
__forceinline unsigned long long KeyOf(char* obj /* src: GUESS (medium) */) {
    void* r = ((InputEvent*)obj)->QUserEvent();  // class: GUESS (confidence: medium) (read, not recorded)
    return *(unsigned long long*)r;
}
}
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void TESCamera_AddTranslationInput(char* a, float b, float c, float d);  // 140558d80
extern "C" void Menu_CenterCursorAndHide(void* p);  // 14117a120
extern "C" void* DAT_143210e38;
extern "C" float DAT_1420bc480;
namespace {
__forceinline char* vcall(float* o /* src: GUESS (low) */) {
    return (char*)((InputEvent*)o)->QUserEvent();  // class: GUESS (confidence: medium) (read, not recorded)
}
struct Guard {
    char* p;  // src: GUESS (low) (cleanup target)
    explicit Guard(char* q /* src: GUESS (low) */) : p(q) {}
    ~Guard() {
        if (p) RefCountImpl_Release(p);
    }
};
}
extern "C" void PlayerControls_ProcessLookInput(void* a, float* b);  // 1407aeba0
extern "C" float TESCamera_AddRotationInput(char* a, float b, float c);  // 140558d60
extern "C" PlayerControls* DAT_1431a5698;
extern "C" float DAT_1420bc438;
namespace {
struct Guard_140998db0 {
    char* p;
    __forceinline Guard_140998db0(char* q) : p(q) {
        if (p) RefCountImpl_AddRef(p);
    }
    __forceinline ~Guard_140998db0() {
        if (p) RefCountImpl_Release(p);
    }
};
}
extern "C" float DAT_1420bc450;
extern "C" char DAT_1418f02e0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140998af0  name: MapLookHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: virtual bool CanProcess(InputEvent* a_event) = 0)
bool MapLookHandler::CanProcess(InputEvent* a_event__p /* src: GUESS (high) */) {
    SKD_FN(140998af0);
    InputEvent* a_event = a_event__p;
    // Global settings block; each slot is compared against the event key.
    UserEvents* base = g_pUserEvents;  // src: GUESS (low)
    if ((unsigned long long)base->mapLookMode.data == KeyOf((char*)a_event)) return true;
    base = g_pUserEvents;
    if ((unsigned long long)base->look.data == KeyOf((char*)a_event)) return true;
    if (this->isLookModeHeld) {
        base = g_pUserEvents;
        if ((unsigned long long)base->cursor.data == KeyOf((char*)a_event)) return true;
    }
    base = g_pUserEvents;
    if ((unsigned long long)base->up.data == KeyOf((char*)a_event)) return true;
    base = g_pUserEvents;
    if ((unsigned long long)base->down.data == KeyOf((char*)a_event)) return true;
    base = g_pUserEvents;
    if ((unsigned long long)base->left.data == KeyOf((char*)a_event)) return true;
    base = g_pUserEvents;
    if ((unsigned long long)base->right.data == KeyOf((char*)a_event)) return true;
    return false;
}

// sub_140998c10  name: MapLookHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// sub_140998c10: computes a per-frame direction/offset for a float-vector helper, then conditionally calls sub_140cf3250 cleanup.
long long MapLookHandler::ProcessButton(float* vec /* src: GUESS (medium) */) {
    SKD_FN(140998c10);
    MapMenu* menu = this->mapMenu;  // src: GUESS (medium) (raw MapMenu bytes, offset arithmetic used)
    float dx, dy;  // src: GUESS (medium) (per-frame pan direction components)
    UserEvents* state;  // src: GUESS (low) (global state pointer)
    unsigned char handled;  // src: GUESS (medium) (return flag)
    float stickX;  // src: GUESS (low) (vec[10])
    if (menu)
        RefCountImpl_AddRef(menu);
    handled = 0;
    Guard g((char*)menu);  // src: GUESS (medium) (RAII cleanup of menu on return)
    if (menu) {
        state = g_pUserEvents;
        if ((long long)state->mapLookMode.data == *(long long*)vcall(vec)) {
            stickX = vec[10];
            if (stickX == 0.0f)
                goto L9;
            if (vec[11] == 0.0f) {
                this->isLookModeHeld = 1;
                Menu_CenterCursorAndHide(g_UIManager_ctor_pMenuCursorState);
                goto L22;
            }
            if (stickX == 0.0f) {
            L9:
                if (vec[11] >= 0.0f)
                    this->isLookModeHeld = 0;
            }
            Menu_CenterCursorAndHide(g_UIManager_ctor_pMenuCursorState);
            goto L22;
        }
        state = g_pUserEvents;
        if ((long long)state->up.data == *(long long*)vcall(vec)) {
            dx = fMapMoveKeyboardSpeed_MapMenu;
            dy = 0.0f;
        } else {
            state = g_pUserEvents;
            if ((long long)state->down.data == *(long long*)vcall(vec)) {
                dx = -fMapMoveKeyboardSpeed_MapMenu;
                dy = 0.0f;
            } else {
                state = g_pUserEvents;
                if ((long long)state->left.data == *(long long*)vcall(vec)) {
                    dy = -fMapMoveKeyboardSpeed_MapMenu;
                } else {
                    state = g_pUserEvents;
                    if ((long long)state->right.data != *(long long*)vcall(vec))
                        goto L23;
                    dy = fMapMoveKeyboardSpeed_MapMenu;
                }
                dx = 0.0f;
            }
        }
        TESCamera_AddTranslationInput((char*)&menu->camera, dy, dx, 0.0f);
    L22:
        handled = 1;
    }
L23:
    return handled;  // src: GUESS (low)
}

// sub_140998db0  name: MapLookHandler::ProcessMouseMove  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of MenuEventHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_140998db0: acquire/release guard on a1->+0x10; scales a2's (x,y) ints and calls sub_140558d60; returns 1.
char MapLookHandler::ProcessMouseMove(Struct_140998db0* pos /* src: GUESS (low) */) {
    SKD_FN(140998db0);
    Guard_140998db0 menuGuard((char*)this->mapMenu);  // holds mapMenu alive for the call (src: GUESS (low))
    Struct_140998db0_menu* menu = (Struct_140998db0_menu*)menuGuard.p;  // src: GUESS (medium)
    if (menu) {
        float moved[2] = {(float)pos->unk28, (float)pos->unk2C};  // x, y
        PlayerControls_ProcessLookInput(PlayerControls_pInstance, moved);  // the player's settings for looking (inverted, for example)
        TESCamera_AddRotationInput((char*)&menu->camera, moved[1] * fMapLookMouseSpeed_MapMenu, moved[0] * fMapLookMouseSpeed_MapMenu);
    }
    return 1;
}

// sub_140998e70  name: MapLookHandler::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_140998e70: if a1->+0x10 is non-null, refresh it, scale a2's (x,y) by a global factor, and apply the result via sub_140558d60; always returns 1.
bool MapLookHandler::ProcessThumbstick(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(140998e70);
    try {
        MapMenu* mapMenu = this->mapMenu;
        if (mapMenu)
            RefCountImpl_AddRef(mapMenu);
        if (mapMenu) {
            float xy[2] = {event->value};  // sub_1407aeba0 reads/writes +4 (src: GUESS (low))
            float& x = xy[0];  // src: GUESS (medium)
            float y = event->heldDownSecs;  // src: GUESS (medium)
            PlayerControls_ProcessLookInput(PlayerControls_pInstance, xy);  // src: GUESS (low)
            x = x * fMapLookGamepadSpeed_MapMenu;
            y = y * fMapLookGamepadSpeed_MapMenu;
            TESCamera_AddRotationInput((char*)&mapMenu->camera, -y, x);
            RefCountImpl_Release(mapMenu);
        }
    } catch (...) {
        throw;
    }
    return 1;
}

// sub_14099f920  name: MapLookHandler::~MapLookHandler  // src: COMMONLIB (vtable slot 0x0: ~MapLookHandler() override)
// MenuEventHandler scalar deleting destructor: set vtable; if (flags & 1) sized-delete(this, 0x20); return this.
MapLookHandler* MapLookHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14099f920);
    *(void**)this = MenuEventHandler_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// LocalMapMenu__InputHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocalMapMenu__InputHandler.h
#include "types/Struct_140994bd0.h"
#include "types/InputEvent.h"
#include "types/ButtonEvent.h"
#include "types/LocalMapMenu__InputHandler.h"
#include <windows.h>
#include <stdint.h>
#include "types/UserEvents.h"
#include "global_names.h"  // global names
#include <math.h>
#include "types/ThumbstickEvent.h"

namespace {
// Struct_1409948a0_localMapMenu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409948a0_localMapMenu {
    unsigned char _pad_0[0x303FD];
    char isDragging;  // 303FD  src: GUESS (low)
};
static_assert(sizeof(Struct_1409948a0_localMapMenu) == 0x303FE, "Struct_1409948a0_localMapMenu layout");
}

namespace {
// Struct_140994a30_DAT_143210e38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140994a30_DAT_143210e38 {
    unsigned char _pad_0[0x4];
    float cursorX;                        // 04  src: GUESS (medium)
    float cursorY;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140994a30_DAT_143210e38) == 0xC, "Struct_140994a30_DAT_143210e38 layout");
}

namespace {
// Struct_140994a30_localMapMenu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140994a30_localMapMenu {
    unsigned char _pad_0[0x302A0];
    unsigned char camera[0x8];  // 302A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140994a30_localMapMenu) == 0x302A8, "Struct_140994a30_localMapMenu layout");
}

namespace {
// Struct_1409948a0_menu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409948a0_menu {
    unsigned char _pad_0[0x303FC];
    char isEnabled;  // 303FC  src: GUESS (low)
    unsigned char _pad_303FD[0x1];
    char isShowing;  // 303FE  src: GUESS (low)
};
static_assert(sizeof(Struct_1409948a0_menu) == 0x303FF, "Struct_1409948a0_menu layout");
}

namespace {
// Struct_140994a30_localMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140994a30_localMap {
    unsigned char _pad_0[0x30];
    float minX;                        // 30  src: GUESS (medium)
    float minY;                        // 34  src: GUESS (medium)
    float maxX;                        // 38  src: GUESS (medium)
    float maxY;                        // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x303BD];
    unsigned char isDragging[0x3];  // 303FD  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140994a30_localMap) == 0x30400, "Struct_140994a30_localMap layout");
}

namespace {
// Struct_1409948a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409948a0_obj {
    void* eventName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409948a0_obj) == 0x8, "Struct_1409948a0_obj layout");
}
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" unsigned int LocalMapMenu_InputHandler_CanProcess(LocalMapMenu__InputHandler*, int* a2);  // 1409948a0
extern "C" void TESCamera_AddZoomInput(char* a, float b);  // 140558db0
extern "C" char* DAT_143210e38;
extern "C" float DAT_1420bc2f8;
extern "C" float DAT_1420bc2e0;
extern "C" void TESCamera_AddTranslationInput(char* a, float b, float c, float d);  // 140558d80
extern "C" float DAT_1420bc328;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418f02e0[];
extern "C" float DAT_1420bc310;
// speed of the map at full deflection
namespace {
// the part of LocalMapMenu this function uses; src: SHAPE (unk<offset>)
struct Struct_1409949d0_localMap {
    unsigned char _pad_0[0x302A0];
    char camera[0x8];  // 302A0  // src: GUESS (confidence: medium) (embedded object, gets the translation input; address only)
};
static_assert(sizeof(Struct_1409949d0_localMap) == 0x302A8, "Struct_1409949d0_localMap layout");

__forceinline float SquaredKeepingSign(float value) { return fabsf(value) * value; }
}

// sub_1409948a0  name: LocalMapMenu::InputHandler::CanProcess  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of MenuEventHandler; 15 of 15 other functions with a known name in this slot have it)
// sub_1409948a0: checks a2's vtable-returned object against global type/class pointers at +0x330/+0x30/+0x1e8/+0x1f0; returns bool.
unsigned int LocalMapMenu__InputHandler::IsEventTargetValid(int* target /* src: GUESS (low) event target object */) {
    SKD_FN(1409948a0);
    Struct_1409948a0_menu* menu = (Struct_1409948a0_menu*)this->localMapMenu;  // src: GUESS (low)
    if (!menu->isEnabled || !menu->isShowing)
        return 0;
    UserEvents* globals = g_pUserEvents;  // src: GUESS (low) global singleton block
    Struct_1409948a0_obj* obj = (Struct_1409948a0_obj*)((InputEvent*)target)->QUserEvent();  // src: GUESS (low) object from target's vtable slot 2
    bool matched = obj->eventName == (void*)globals->localMapMoveMode.data;  // src: GUESS (medium) type/class match result
    if ((*(void**)((InputEvent*)target)->QUserEvent()) == ((void*)g_pUserEvents->look.data) && target[3] == 3) {
        matched = 1;
    }
    if (((Struct_1409948a0_localMapMenu*)this->localMapMenu)->isDragging && target[3] == 1)
        matched = 1;
    UserEvents* globals2 = g_pUserEvents;  // src: GUESS (low) global singleton block
    if (((*(void**)((InputEvent*)target)->QUserEvent()) == (void*)globals2->zoomIn.data || ((*(void**)((InputEvent*)target)->QUserEvent()) == ((void*)g_pUserEvents->zoomOut.data))) && (!target[3] || target[2] == 1)) {
        return (unsigned int)(bool)(matched | 1);
    } else {
        return (unsigned int)(bool)(matched);
    }
}

// sub_140994a30  name: LocalMapMenu::InputHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed: vtable-identity dispatch, bounds check + flag set, else scaled speed push via sub_140558db0.
char LocalMapMenu__InputHandler::ProcessInputEvent(ButtonEvent* event__p /* src: GUESS (low) */) {
    ButtonEvent* event = event__p;
    SKD_FN(140994a30);
    // Early branches: the event's vtable-reported type is compared against two UI-singleton slots.
    UserEvents* ui = g_pUserEvents;  // src: GUESS (medium) global UI singleton
    if (*(void**)(event->QUserEvent()) != (void*)ui->zoomIn.data) {
        UserEvents* zoomOutEvents = g_pUserEvents;  // src: GUESS (medium) global UI singleton
        if (*(void**)(event->QUserEvent()) != (void*)zoomOutEvents->zoomOut.data) {
            UserEvents* moveModeEvents = g_pUserEvents;  // src: GUESS (medium) global UI singleton
            if (*(void**)(event->QUserEvent()) == (void*)moveModeEvents->localMapMoveMode.data) {
                Struct_140994a30_localMap* localMap = (Struct_140994a30_localMap*)this->localMapMenu;  // src: GUESS (low)
                float mouseX = ((Struct_140994a30_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorX;  // src: GUESS (medium) cursor X
                // Cursor inside the map rectangle: update the map flag from the event's scroll values.
                if (mouseX >= localMap->minX && mouseX <= localMap->maxX) {
                    float mouseY = ((Struct_140994a30_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorY;  // src: GUESS (medium) cursor Y
                    if (mouseY >= localMap->minY && mouseY <= localMap->maxY) {
                        if (event->value == 0.0f || event->heldDownSecs < 0.0f) {
                            *(char*)&localMap->isDragging = 0;
                            return 1;
                        } else {
                            *(char*)&localMap->isDragging = 1;
                            return 1;
                        }
                    }
                }
                if (event->value == 0.0f && event->heldDownSecs >= 0.0f)
                    *(char*)&localMap->isDragging = 0;
            }
            return 0;
        }
    }
    // Remaining path: scale the raw speed by event sub-type and push it to the map.
    int dirType = event->device;  // src: GUESS (low) event sub-type
    float speed = event->value;  // src: GUESS (low) raw speed
    if (dirType == 1) {
        speed = speed * fMapLocalMouseZoomSpeed_MapMenu;
    } else if (dirType == 2) {
        speed = speed * fMapLocalGamepadZoomSpeed_MapMenu;
    }
    UserEvents* scrollEvents = g_pUserEvents;  // src: GUESS (medium) global UI singleton
    if ((*(void**)(event->QUserEvent())) == (void*)scrollEvents->zoomOut.data)
        speed = -speed;
    TESCamera_AddZoomInput((char*)((Struct_140994a30_localMapMenu*)this->localMapMenu)->camera, speed);
    return 1;
}

// sub_140994bd0  name: LocalMapMenu::InputHandler::ProcessMouseMove  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of MenuEventHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_140994bd0: scale a2's +0x28/+0x2c ints by a global float and call sub_140558d80 on a1's sub-object; returns 1
char LocalMapMenu__InputHandler::HandleMapDrag(Struct_140994bd0* inputDelta /* src: GUESS (low) (only shape known: ints at +0x28/+0x2C) */) {
    SKD_FN(140994bd0);
    int neg = -inputDelta->unk28;  // src: GUESS (medium) (negated first component)
    int pos = inputDelta->unk2C;  // src: GUESS (medium) (second component)
    TESCamera_AddTranslationInput((char*)((Struct_140994a30_localMapMenu*)this->localMapMenu)->camera, (float)neg * fMapLocalMousePanSpeed_MapMenu, (float)pos * fMapLocalMousePanSpeed_MapMenu, 0.0f);
    return 1;
}

// sub_140995ea0  name: LocalMapMenu::InputHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MenuEventHandler; 22 of 22 other sourced functions in this slot have the name)
// MenuEventHandler scalar deleting dtor: set vptr; if (flags & 1) free(this, 0x18); return this.
LocalMapMenu__InputHandler* LocalMapMenu__InputHandler::Destruct_140995ea0(char flags /* src: GUESS (medium) */) {
    SKD_FN(140995ea0);
    *(void**)this = MenuEventHandler_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1409949d0  name: LocalMapMenu::InputHandler::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_1409949d0: pans the camera of the local map with the thumbstick. The speed grows with the square of the deflection.
bool LocalMapMenu__InputHandler::ProcessThumbstick_1409949d0(ThumbstickEvent* event) {
    SKD_FN(1409949d0);
    auto* localMap = (Struct_1409949d0_localMap*)this->localMapMenu;
    ((void (*)(void* camera, float x, float y, float z))TESCamera_AddTranslationInput)(localMap->camera, SquaredKeepingSign(event->xValue) * fMapLocalGamepadPanSpeed_MapMenu, SquaredKeepingSign(event->yValue) * fMapLocalGamepadPanSpeed_MapMenu, 0.0f);
    return true;
}

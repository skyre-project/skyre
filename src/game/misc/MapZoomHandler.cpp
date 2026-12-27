// MapZoomHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapZoomHandler.h
#include "types/ButtonEvent.h"
#include "types/UserEvents.h"
#include "types/MapMenu.h"
#include "types/InputEvent.h"
#include "types/MapZoomHandler.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" UserEvents* DAT_1432048d0;
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void TESCamera_AddZoomInput(char* a, float b);  // 140558db0
extern "C" float DAT_1420bc468;
extern "C" float DAT_14327560c;
extern "C" char DAT_141b5c730[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_1418f02e0[];

// sub_140998f80  name: MapZoomHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_140998f80: returns true if *vcall16(a2) equals qword at DAT_1432048d0+0x1e8 or +0x1f0.
bool MapZoomHandler::CanProcess(InputEvent* event__p /* src: GUESS (high) */) {
    SKD_FN(140998f80);
    InputEvent* event = event__p;
    (void)((void*)this);
    UserEvents* singleton = g_pUserEvents;  // src: GUESS (low) global singleton base
    bool result = true;  // src: GUESS (high) returned unless both compares fail
    if ((long long)singleton->zoomIn.data !=
        *(long long*)event->QUserEvent()) {
        UserEvents* singleton2 = g_pUserEvents;  // src: GUESS (low) reloaded global base
        if ((long long)singleton2->zoomOut.data !=
            *(long long*)event->QUserEvent())
            return false;
    }
    return result;
}

// sub_140998ff0  name: MapZoomHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// sub_140998ff0: scale a2->0x28 by constant (sign-flipped per vcall/type check) and apply to a1->0x10 component; returns 1.
char MapZoomHandler::ProcessButton_140998ff0(ButtonEvent* src__p /* src: GUESS (medium) */) {
    ButtonEvent* src = src__p;
    SKD_FN(140998ff0);
    try {
        MapMenu* component = this->mapMenu;  // src: GUESS (medium)
        if (component) {
            RefCountImpl_AddRef(component);
            float scaled;  // src: GUESS (medium)
            if ((int)src->device == 1)
                scaled = (fMapZoomMouseSpeed_MapMenu * src->value) * g_TweenMenuCameraState_Update_float;
            else
                scaled = g_TweenMenuCameraState_Update_float * src->value;
            UserEvents* state = g_pUserEvents;  // src: GUESS (medium)
            s64* vcallResult = (s64*)src->QUserEvent();  // src: GUESS (low)
            // flip sign when the vcall result matches the state's stored id
            if ((long long)state->zoomOut.data == *vcallResult)
                scaled = -scaled;
            TESCamera_AddZoomInput((char*)&component->camera, scaled);
        }
        if (this->mapMenu)
            RefCountImpl_Release(this->mapMenu);
        return 1;
    } catch (...) {
        throw;
    }
}

// sub_14099f9f0  name: MapZoomHandler::~MapZoomHandler  // src: COMMONLIB (vtable slot 0x0: ~MapZoomHandler() override)
// MenuEventHandler scalar deleting dtor: set vtable, free if flags&1, return this.
MapZoomHandler* MapZoomHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14099f9f0);
    *((void**)this) = MenuEventHandler_vftable;
    if (flags & 1)
        operator_delete_sized((void**)this, 0x18);
    return this;
}

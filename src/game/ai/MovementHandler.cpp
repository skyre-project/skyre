// MovementHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandler.h
#include "types/ButtonEvent.h"
#include "types/InputEvent.h"
#include "types/Struct_1407b37c0.h"
#include "types/UserEvents.h"
#include "types/MovementHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418ecbc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" UserEvents* DAT_1432048d0;
namespace {
__forceinline long long* vcall_ref(void* o) {
    return (long long*)(char*)((InputEvent*)o)->QUserEvent();  // class: GUESS (confidence: medium) (read, not recorded)
}
}

// sub_1407b1c10  name: MovementHandler::~MovementHandler  // src: COMMONLIB (vtable slot 0x0: ~MovementHandler() override)
// PlayerInputHandler scalar deleting destructor: set vtable, optionally sized-free (size 0x10).
MovementHandler* MovementHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407b1c10);
    *(void**)this = PlayerInputHandler_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1407b37c0  name: MovementHandler::HandleEvent  // src: LE_MAP (?HandleEvent@MovementHandler@@UAEXPBVButtonEvent@@AAUPlayerControlsData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: MovementHandler::ProcessButton)
void MovementHandler::HandleEvent(float* obj /* src: GUESS (low) */, Struct_1407b37c0* out /* src: GUESS (low) */) {
    SKD_FN(1407b37c0);
    // Only proceed when obj[0xA] is nonzero and obj[0xB] is non-negative.
    if (((ButtonEvent*)obj)->value != 0.0f && ((ButtonEvent*)obj)->heldDownSecs >= 0.0f) {
        UserEvents* table0 = g_pUserEvents;  // src: GUESS (low)
        if (*(long long*)((InputEvent*)obj)->QUserEvent() == (long long)table0->forward.data) {
            out->unk04 = 0x3F800000u;  // +1.0f
            out->unk24 = 0;
        } else {
            UserEvents* table1 = g_pUserEvents;  // src: GUESS (low)
            if (*(long long*)((InputEvent*)obj)->QUserEvent() == (long long)table1->back.data) {
                out->unk04 = 0xBF800000u;  // -1.0f
                out->unk24 = 0;
            } else {
                UserEvents* table2 = g_pUserEvents;  // src: GUESS (low)
                if (*(long long*)((InputEvent*)obj)->QUserEvent() == (long long)table2->strafeLeft.data) {
                    out->unk00 = 0xBF800000u;  // -1.0f
                } else {
                    UserEvents* table3 = g_pUserEvents;  // src: GUESS (low)
                    if (*(long long*)((InputEvent*)obj)->QUserEvent() == (long long)table3->strafeRight.data)
                        out->unk00 = 0x3F800000u;  // +1.0f
                }
            }
        }
    }
}

// sub_1407b4fb0  name: MovementHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
bool MovementHandler::CanProcess(InputEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1407b4fb0);
    UserEvents* table = g_pUserEvents;  // src: GUESS (medium) (global table of compared key values)
    if (*vcall_ref(event) == (long long)table->forward.data) return true;
    table = g_pUserEvents;
    if (*vcall_ref(event) == (long long)table->back.data) return true;
    table = g_pUserEvents;
    if (*vcall_ref(event) == (long long)table->strafeLeft.data) return true;
    table = g_pUserEvents;
    if (*vcall_ref(event) == (long long)table->strafeRight.data) return true;
    table = g_pUserEvents;
    if (*vcall_ref(event) == (long long)table->move.data) return true;
    return false;
}

// ConsoleOpenHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConsoleOpenHandler.h
#include "types/Struct_1407b5140.h"
#include "types/ButtonEvent.h"
#include "types/InputEvent.h"
#include "types/ConsoleOpenHandler.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418f02e0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_14090a820();
extern "C" char DAT_1432048d0[];

// sub_140960b50  name: ConsoleOpenHandler::~ConsoleOpenHandler  // src: COMMONLIB (vtable slot 0x0: ~ConsoleOpenHandler() override)
// MenuEventHandler scalar deleting dtor: set vptr; if (flags & 1) free(this, 0x10); return this
ConsoleOpenHandler* ConsoleOpenHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140960b50);
    *((void**)this) = MenuEventHandler_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140960e20  name: ConsoleOpenHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// sub_140960e20: returns 1 after calling sub_14090a820 when a2->+0x28 != 0 and a2->+0x2c == 0, else 0.
char ConsoleOpenHandler::ProcessButton_140960e20(ButtonEvent* obj__p /* src: GUESS (low) */) {
    ButtonEvent* obj = obj__p;
    SKD_FN(140960e20);
    if (obj->value == 0.0f || obj->heldDownSecs != 0.0f)
        return 0;
    sub_14090a820();
    return 1;
}

// sub_140962030  name: ConsoleOpenHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_140962030: calls a2->vtbl[+0x10](a2) and returns whether *result == DAT_1432048d0->[+0x108].
bool ConsoleOpenHandler::CanProcess(InputEvent* a_event /* src: GUESS (high) */) {
    SKD_FN(140962030);
    Struct_1407b5140* handler = (Struct_1407b5140*)*(char**)&g_pUserEvents;  // src: GUESS (medium) global singleton pointer
    s64* eventInfo = (s64*)a_event->QUserEvent();  // src: GUESS (low)
    return *eventInfo == (long long)handler->unk108;
}

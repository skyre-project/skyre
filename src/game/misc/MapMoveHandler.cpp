// MapMoveHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapMoveHandler.h
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/MapMoveHandler.h"
#include "global_names.h"  // global names

namespace {
// Struct_140998f30_eventSource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140998f30_eventSource {
    void* eventName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140998f30_eventSource) == 0x8, "Struct_140998f30_eventSource layout");
}
extern "C" UserEvents* DAT_1432048d0;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1418f02e0[];

// sub_140998f30  name: MapMoveHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_140998f30: vfunc(+0x10) on arg2 yields obj; return (*(DAT_1432048d0+0x180) == *(void**)obj)
bool MapMoveHandler::CanProcess(InputEvent* event__p /* src: GUESS (medium) */) {
    SKD_FN(140998f30);
    InputEvent* event = event__p;
    UserEvents* globalBase = g_pUserEvents;  // src: GUESS (medium) global base pointer
    Struct_140998f30_eventSource* eventSource = (Struct_140998f30_eventSource*)event->QUserEvent();  // src: GUESS (medium) object returned by event vfunc
    return (void*)globalBase->cursor.data == eventSource->eventName;
}

// sub_14099f9c0  name: MapMoveHandler::~MapMoveHandler  // src: COMMONLIB (vtable slot 0x0: ~MapMoveHandler() override)
// sub_14099f9c0: MenuEventHandler scalar deleting destructor (sets vtable; frees 0x20 bytes if a2&1).
MapMoveHandler* MapMoveHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14099f9c0);
    *(void**)this = MenuEventHandler_vftable;
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(this, 0x20);
    return this;  // src: GUESS (low)
}

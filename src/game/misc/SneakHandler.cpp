// SneakHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SneakHandler.h
#include "types/PlayerControls.h"
#include "types/NiRefObject.h"
#include "types/UserEvents.h"
#include "types/Struct_1407b5140.h"
#include "types/SneakHandler.h"
#include "types/ButtonEvent.h"
#include <intrin.h>
#include <windows.h>
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407b3a80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b3a80_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b3a80_unk20) == 0x10, "Struct_1407b3a80_unk20 layout");
}
struct PlayerControls;
struct UserEvents;

namespace {
// Struct_1407b3a80_fetched: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b3a80_fetched {
    unsigned char _pad_0[0x20];
    Struct_1407b3a80_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b3a80_fetched) == 0x30, "Struct_1407b3a80_fetched layout");
}

extern "C" char DAT_1418ecbc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void sub_14075dc50(void* a, void* b);
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" PlayerControls* DAT_1431a5698;
extern "C" UserEvents* DAT_1432048d0;

// sub_1407b1d80  name: SneakHandler::~SneakHandler  // src: COMMONLIB (vtable slot 0x0: ~SneakHandler() override)
// PlayerInputHandler scalar deleting destructor: set vtable, optionally free (size 0x10), return this.
SneakHandler* SneakHandler::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(1407b1d80);
    *((void**)this) = PlayerInputHandler_vftable;
    // bit 0 set: scalar deleting destructor frees the 0x10-byte object
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1407b3a80  name: SneakHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of PlayerInputHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
long long SneakHandler::ProcessButton(ButtonEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1407b3a80);
    long long remainingRefs;  // src: GUESS (medium) (holds the refcount result, returned on fallthrough)
    try {
        // Only act on a held-down event with a non-zero value.
        if (event->value != 0.0f && event->heldDownSecs == 0.0f) {
            if (((PlayerCharacter*)g_pPlayer)->playerFlags.dragonRideTargetLocked & 4) {
                unsigned handle = g_pPlayer->lockedTargetHandle;  // src: GUESS (medium)
                Struct_1407b3a80_fetched* fetched = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &fetched);
                Struct_1407b3a80_fetched* held = fetched;  // src: GUESS (medium)
                sub_14075dc50(g_pPlayer, fetched);
                if (held) {
                    // Drop one reference; release the owned object when the low bits hit zero.
                    remainingRefs = (unsigned)(_InterlockedExchangeAdd((volatile long*)&held->refCount, -1) - 1);
                    if ((remainingRefs & 0x3ff) == 0)
                        return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&held->handleRefObject)->DeleteThis)(&held->handleRefObject);
                }
            } else {
                g_pPlayer->ResetAIProcessFlags();
                return PlayerControls_pInstance->DoAction(0x3b, 2);
            }
        }
        return remainingRefs;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1407b5140  name: SneakHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// Reads a_event's vtable slot 2, then returns whether that value equals DAT_1432048d0->field_0x90 (qword compare).
bool SneakHandler::CanProcess(InputEvent* a_event /* src: GUESS (high) */) {
    SKD_FN(1407b5140);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (low)
    (void)((void*)this);
    s64* data = (s64*)a_event->QUserEvent();  // src: GUESS (low)
    return *data == (long long)globals->sneak.data;
}

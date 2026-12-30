// name: Papyrus_Game_GetPlayersLastRiddenHorse  // src: EXE (Papyrus native registration "Game"."GetPlayersLastRiddenHorse")
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a24e70_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a24e70_resolved {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a24e70_resolved) == 0x2C, "Struct_140a24e70_resolved layout");
}
// sub_140a24e70: fetch handle via vtbl+0x8a0, resolve, release refcount at +0x28, return slot.
extern "C" PlayerCharacter* DAT_143230778;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1402676c0

extern "C" void* sub_140a24e70() {
    char handleBuf[8];  // src: GUESS (low) scratch buffer passed to the vtbl+0x8a0 getter
    Struct_140a24e70_resolved* resolved = 0;  // src: GUESS (medium) out-slot filled by BSPointerHandle::get
    try {
        unsigned* handle = (unsigned*)g_pPlayer->QLastRiddenMount(handleBuf);  // src: GUESS (medium) handle returned by the getter
        resolved = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &resolved);
        if (resolved) {
            char* refObj = (char*)&resolved->handleRef;  // src: GUESS (low) embedded object at +0x20
            // refcount at +0x28; mask 0x3ff tests for the last reference
            if (((_InterlockedExchangeAdd((volatile long*)&resolved->refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)refObj)->DeleteThis();
        }
        return resolved;
    } catch (...) {
        throw;
    }
}

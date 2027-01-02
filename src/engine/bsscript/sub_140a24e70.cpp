// name: Papyrus_Game_GetPlayersLastRiddenHorse  // src: EXE (Papyrus native registration "Game"."GetPlayersLastRiddenHorse")
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// sub_140a24e70: fetch handle via vtbl+0x8a0, resolve, release refcount at +0x28, return slot.
extern "C" PlayerCharacter* DAT_143230778;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1402676c0

extern "C" void* sub_140a24e70() throw(...) {
    char handleBuf[8];  // src: GUESS (low) scratch buffer passed to the vtbl+0x8a0 getter
    TESObjectREFR* resolved = 0;  // src: GUESS (medium) out-slot filled by BSPointerHandle::get
    {
        unsigned* handle = (unsigned*)g_pPlayer->QLastRiddenMount(handleBuf);  // src: GUESS (medium) handle returned by the getter
        resolved = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &resolved);
        if (resolved) {
            char* refObj = (char*)&static_cast<BSHandleRefObject&>(*resolved);  // src: GUESS (low) embedded object at +0x20
            // refcount at +0x28; mask 0x3ff tests for the last reference
            if (((_InterlockedExchangeAdd((volatile long*)&resolved->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)refObj)->DeleteThis();
        }
        return resolved;
    }
}

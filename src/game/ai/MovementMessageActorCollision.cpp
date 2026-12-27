// MovementMessageActorCollision: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageActorCollision.h
#include "types/MovementMessageActorCollision.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "placeholder_slots.h"
struct MovementMessage;
extern "C" void MovementMessage_dtor(MovementMessage* a);  // 141236d50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141930f50[];
extern "C" int DAT_14369a278;
extern "C" int DAT_14324fdf8;
extern "C" int DAT_14324fdfc;
extern "C" char DAT_141930f80[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_1407a6de0  name: MovementMessageActorCollision::`scalar deleting destructor'  // src: LE_MAP (??_GMovementMessageActorCollision@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementMessageActorCollision)
// sub_1407a6de0: MovementMessageActorCollision scalar deleting destructor (vtbl store, base dtor, optional delete of 0x18 bytes)
MovementMessageActorCollision* MovementMessageActorCollision::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407a6de0);
    *((void**)this) = MovementMessageActorCollision_vftable;
    MovementMessage_dtor(this);  // src: GUESS (low)
    // bit 0 set: free the 0x18-byte object after the base destructor runs
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1407a6b20  name: MovementMessageActorCollision::GetType  // src: LE_MAP (?GetType@MovementMessageActorCollision@@UBEIXZ, matched by vtable slot 0x1 of MovementMessageActorCollision)
int MovementMessageActorCollision::GetType_1407a6b20() {
    SKD_FN(1407a6b20);
    // Fast path: guard value is at or below this thread's per-slot counter, so the cached result is valid.
    if (MovementMessageActorCollision_GetType_a6b20_guard <= *(int*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x2A08))
        return MovementMessageActorCollision_GetType_a6b20_static_data;
    crt_Init_thread_header(&MovementMessageActorCollision_GetType_a6b20_guard);
    // Another thread already initialised the value while we waited on the guard.
    if (MovementMessageActorCollision_GetType_a6b20_guard != -1)
        return MovementMessageActorCollision_GetType_a6b20_static_data;
    MovementMessageActorCollision_GetType_a6b20_static_data = BSCRC32_GenerateCRC_e2240(&MovementMessageActorCollision_GetType_a6b20_static_data, str_MovementMessageActorCollision, 0);
    crt_Init_thread_footer(&MovementMessageActorCollision_GetType_a6b20_guard);
    return MovementMessageActorCollision_GetType_a6b20_static_data;
}

// sub_1407a6ad0  name: MovementMessageActorCollision::MovementMessageActorCollision  // src: FO4_PDB (MovementMessageActorCollision::MovementMessageActorCollision; confidence: high; stands at the same place in 1 paired function; size 1.0)
char* MovementMessageActorCollision::Construct_1407a6ad0(char* b) {
    SKD_FN(1407a6ad0);
    char* a = (char*)this;
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141930f50;
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x10) = t1;
    return a;
}

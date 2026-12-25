// ActorRelativeToPlayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorRelativeToPlayer.h
#include "types/ActorRelativeToPlayer.h"
#include "module_tls.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <new>
#include <string.h>
#include <windows.h>
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include "field_vcall_dyn_cast.h"
#include "types/PlayerCharacter.h"
#include <xmmintrin.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "counted_handle_ref_guard.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/Struct_14077e2f0_DAT_14324e5a0_el.h"
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" void crt_Init_thread_footer(int* guard);
extern "C" void crt_Init_thread_header(int* guard);
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
extern "C" int crt_atexit(void (*func)(void));
extern "C" int DAT_14324ea58;
extern "C" char DAT_14324ea30[];
extern "C" char DAT_14324e5a0[];
extern "C" int DAT_143245504;
extern "C" unsigned DAT_143245508[];
extern "C" void sub_14179d890(void);
extern "C" void* crt_memmove(void* d, const void* s, size_t n);
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
namespace {
struct CSGuard {
    CRITICAL_SECTION* cs;
    CSGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    ~CSGuard() { LeaveCriticalSection(cs); }
};
}

// sub_1407895f0  name: ActorRelativeToPlayer::Add  // src: LE_MAP (?Add@ActorRelativeToPlayer@@YAXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ActorRelativeToPlayer::Add() {
    SKD_FN(1407895f0);
    Actor* self = (Actor*)this;
    Actor* refHandle /* src: GUESS (low) */ = self;
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
    if (ActorRelativeToPlayer_Add_guard > threadData->initThreadEpoch) {
        crt_Init_thread_header(&ActorRelativeToPlayer_Add_guard);
        if (ActorRelativeToPlayer_Add_guard == -1) {
            InitializeCriticalSection((CRITICAL_SECTION*)GetActorCriticalSection_static_pCRITICAL_SECTION);
            crt_atexit(sub_14179d890);
            crt_Init_thread_footer(&ActorRelativeToPlayer_Add_guard);
        }
    }
    CSGuard lock((CRITICAL_SECTION*)GetActorCriticalSection_static_pCRITICAL_SECTION);  // src: GUESS (low)
    unsigned count = ActorRelativeToPlayer_uiCount[1 - ActorRelativeToPlayer_uiFront];  // src: GUESS (high) table entry count, capped at 0x40
    if (refHandle && (char*)refHandle != (char*)g_pPlayer && count < 0x40) {
        float key;  // src: GUESS (medium) float sort key (distance squared to the player)
        float* slot;  // src: GUESS (medium) insertion cursor into the table
        unsigned index;  // src: GUESS (medium) insertion index
        unsigned moveBytes;  // src: GUESS (medium) bytes of entries shifted up
        unsigned outHandle;  // src: GUESS (low) out param for sub_140687400
        key = refHandle->GetDistanceSqFromReference(g_pPlayer, false, false);
        slot = (float*)&((Struct_14077e2f0_DAT_14324e5a0_el*)ActorRelativeToPlayer_ActorsA)[(size_t)(unsigned)(1 - ActorRelativeToPlayer_uiFront)];
        index = 0;
        if (count < 4) goto lab11;
        while (key >= slot[1]) {
            slot += 2;
            if (key < slot[1]) {
                ++index;
                break;
            }
            slot += 2;
            if (key < slot[1]) {
                index += 2;
                break;
            }
            slot += 2;
            if (key < slot[1]) {
                index += 3;
                break;
            }
            slot += 2;
            index += 4;
            if (index >= count - 3) goto lab11;
        }
        goto afterLoop;
    lab11:
        if (index >= count) goto lab23;
        while (key >= slot[1]) {
            slot += 2;
            if (++index >= count) goto lab23;
        }
    afterLoop:
        if (index < count) {
            moveBytes = 8 * (count - index);
            if (moveBytes) {
                if (slot + 2 == nullptr) {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                } else {
                    crt_memmove(slot + 2, slot, moveBytes);
                }
            }
        }
    lab23:
        *(unsigned*)slot = *((Actor*)refHandle)->GetActorHandle(&outHandle);
        slot[1] = key;
        ++ActorRelativeToPlayer_uiCount[1 - ActorRelativeToPlayer_uiFront];
    }
}

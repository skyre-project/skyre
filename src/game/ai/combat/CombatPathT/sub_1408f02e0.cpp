// name: CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestRotatePath@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestRotatePath@@VCombatPathDestinationLocation@@)
// Magic-static accessor: type key = hash("CombatPathRequestRotatePath") ^ sub_1408f0830() ^ hash("CombatPathT"), nested init guards.
#include "types/CombatPathT.h"
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432559e4;
extern "C" unsigned DAT_1432559e0;
extern "C" int DAT_143255974;
extern "C" unsigned DAT_143255970;

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_1408f02e0(void) {
    try {
        int* tlsGuardId = &_Init_thread_epoch;  // src: GUESS (medium) thread-local id compared against init guards
        if (CombatPathT_GetObjectType_f02e0_guard_2 <= *tlsGuardId)
            return g_CombatPathT_GetObjectType_f02e0_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_f02e0_guard_2);
        if (CombatPathT_GetObjectType_f02e0_guard_2 != -1)
            return g_CombatPathT_GetObjectType_f02e0_int;
        if (CombatPathT_GetObjectType_f02e0_guard > *tlsGuardId) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_f02e0_guard);
            if (CombatPathT_GetObjectType_f02e0_guard == -1) {
                // Cache the hash of the request name once, under its own guard.
                CombatPathT_GetObjectType_f02e0_static_int = BSCRC32_Hash("CombatPathRequestRotatePath");
                crt_Init_thread_footer(&CombatPathT_GetObjectType_f02e0_guard);
            }
        }
        unsigned requestNameHash = CombatPathT_GetObjectType_f02e0_static_int;  // src: GUESS (medium) hash of "CombatPathRequestRotatePath"
        unsigned classNameHash = BSCRC32_Hash("CombatPathT");  // src: GUESS (medium) hash of "CombatPathT"
        g_CombatPathT_GetObjectType_f02e0_int = requestNameHash ^ CombatPathT::GetDestinationLocationHash() ^ classNameHash;
        crt_Init_thread_footer(&CombatPathT_GetObjectType_f02e0_guard_2);
        return g_CombatPathT_GetObjectType_f02e0_int;
    } catch (...) {
        throw;
    }
}

// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// Lazy-initialises the CombatPath hash cache under per-thread once-guards and returns it.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50: BSCRC32_Hash
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130: CombatPathingSearchPolicyStandard_GetTypeId
extern "C" int CombatPathingGoalPolicyReturnToCombatArea_GetClassType();  // 1408c22c0: GetReturnToCombatAreaPolicyId
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143255578;
extern "C" int DAT_143255574;
extern "C" int DAT_143255588;
extern "C" int DAT_143255584;
extern "C" int DAT_143255080;
extern "C" int DAT_14325507c;

extern "C" unsigned sub_1408c1f10(void) {
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (low)
        char* threadBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        int* threadGen = (int*)(*(char**)(threadBlock + (size_t)tlsSlot * 8) + 0x2a08);  // src: GUESS (low)
        if (CombatPathT_GetObjectType_c1f10_guard > *threadGen) {
            crt_Init_thread_header(&CombatPathT_GetObjectType_c1f10_guard);
            if (CombatPathT_GetObjectType_c1f10_guard == -1) {
                if (CombatPathT_GetObjectType_c1f10_guard_2 > *threadGen) {
                    crt_Init_thread_header(&CombatPathT_GetObjectType_c1f10_guard_2);
                    if (CombatPathT_GetObjectType_c1f10_guard_2 == -1) {
                        unsigned hoverSeed = BSCRC32_Hash("CombatPathRequestHover");  // src: GUESS (low)
                        unsigned hoverMix = hoverSeed ^ (unsigned)CombatPathingGoalPolicyReturnToCombatArea_GetClassType();  // src: GUESS (low)
                        CombatPathT_GetObjectType_c1f10_static_int = CombatNavmeshSearch_GetSearchPolicy() ^ hoverMix;
                        crt_Init_thread_footer(&CombatPathT_GetObjectType_c1f10_guard_2);
                    }
                }
                int hoverHash = CombatPathT_GetObjectType_c1f10_static_int;  // src: GUESS (low)
                if (CombatPathT_GetDestinationLocationHash_guard > *threadGen) {
                    crt_Init_thread_header(&CombatPathT_GetDestinationLocationHash_guard);
                    if (CombatPathT_GetDestinationLocationHash_guard == -1) {
                        CombatPathT_GetDestinationLocationHash_static_int = BSCRC32_Hash("CombatPathDestinationLocation");
                        crt_Init_thread_footer(&CombatPathT_GetDestinationLocationHash_guard);
                    }
                }
                unsigned destHash = CombatPathT_GetDestinationLocationHash_static_int;  // src: GUESS (low)
                g_CombatPathT_GetObjectType_c1f10_int = (unsigned)hoverHash ^ destHash ^ BSCRC32_Hash("CombatPathT");
                crt_Init_thread_footer(&CombatPathT_GetObjectType_c1f10_guard);
            }
        }
        return g_CombatPathT_GetObjectType_c1f10_int;
    } catch (...) {
        throw;
    }
}

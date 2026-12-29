// name: bhkCharacterController::InitSDM  // src: LE_MAP (?InitSDM@bhkCharacterController@@SAXXZ, matched by unique string "CharacterBumper")
// Lazy per-thread-slot static init for "CharacterBumper" string, then tail-call into sub_140ce2240.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417b3e00(void);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143337728;
extern "C" char* DAT_143337720;
extern "C" char DAT_1433376c8[];

extern "C" int sub_141063de0() {
    if (bhkCharacterController_InitSDM_guard > *(int*)(((char*)((void**)__readgsqword(0x58))[g_tls_index]) + 0x2a08)) {
        crt_Init_thread_header(&bhkCharacterController_InitSDM_guard);
        if (bhkCharacterController_InitSDM_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&g_strCharacterBumper, "CharacterBumper");
                crt_atexit(dtor_1417b3e00);
                crt_Init_thread_footer(&bhkCharacterController_InitSDM_guard);
            } catch (...) {
                throw;
            }
        }
    }
    return BSCRC32_GenerateCRC_e2240((unsigned*)g_bhkCollisionFilter_isCollisionEnabled_7c720_data, g_strCharacterBumper, 1);
}

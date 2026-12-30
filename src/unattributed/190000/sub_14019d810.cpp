// name: GetMagicStaticSingleton_14219e5a0  // src: GUESS (confidence: medium) (thread-safe static init pattern, atexit dtor)
// sub_14019d810 -- thread-safe magic-static accessor: returns &DAT_14219e5a0, constructing it on first use
// (sub_140664910 init, atexit dtor_14173e920), guard DAT_14219e5b4 checked against the TLS init epoch.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" int* MemoryLevelManager_ctor(void* rec);  // 140664910
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14173e920(void);

extern "C" char DAT_14219e5a0[];
extern "C" int DAT_14219e5b4;

extern "C" void* sub_14019d810() {
    try {
        if (PlayerCharacter_PositionPlayerExterior_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&PlayerCharacter_PositionPlayerExterior_guard);
            if (PlayerCharacter_PositionPlayerExterior_guard == -1) {
                MemoryLevelManager_ctor(PlayerCharacter_PositionPlayerExterior_static_data);
                crt_atexit(dtor_14173e920);
                crt_Init_thread_footer(&PlayerCharacter_PositionPlayerExterior_guard);
            }
        }
        return PlayerCharacter_PositionPlayerExterior_static_data;
    } catch (...) {
        throw;
    }
}

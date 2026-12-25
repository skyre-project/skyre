// name: IngredientItem::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// Thread-safe static-local guard (TLS epoch check, init, atexit), returns cached qword if flag byte set.
#include "types/BGSKeyword.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219de00;
extern "C" long long DAT_14219d7a0;
extern "C" unsigned int DAT_14369a278;

extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);

extern "C" BGSKeyword* /* src: LE_MAP */ sub_14014ee70() {
    try {
        if (Papyrus_ObjectReference_Say_guard > *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2a08)) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                crt_atexit(dtor_14173c080);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
    } catch (...) {
        throw;
    }
    long long result = 0;
    if (DAT_14219de00)
        result = DAT_14219d7a0;
    return (BGSKeyword*)result;
}

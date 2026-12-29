// TESAmmo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAmmo.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESAmmo.cpp.
#include "types/TESAmmo.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSDefaultObjectManager;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219ddfd;
extern "C" long long DAT_14219d788;
extern "C" char DAT_14219d180[];
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void DestroyDefaultObjectManagerAtExit(void);  // 14173c080

// sub_140269230  name: TESAmmo::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// sub_140269230: thread-safe static init guard (TLS-indexed), returns cached qword if flag set
long long TESAmmo::GetDefaultKeyword_140269230() {
    SKD_FN(140269230);
    if (Papyrus_ObjectReference_Say_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            try {
                BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                crt_atexit(DestroyDefaultObjectManagerAtExit);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            } catch (...) {
                throw;
            }
        }
    }
    s64 result = 0;
    if (g_TESAmmo_GetDefaultKeyword_flag)
        return g_TESAmmo_GetDefaultKeyword_qword;
    return result;
}

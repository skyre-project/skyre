// name: Setting_bResetGameAfterStreamingInstall_StreamInstall_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5960 is the setting "bResetGameAfterStreamingInstall:StreamInstall")
// sub_14009bf90: registry static-init thunk; sets TLS tag 0x66 around registration call, then atexit(sub_141795330).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bResetGameAfterStreamingInstall_StreamInstall_AtExit();  // 141795330
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5960[];

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009bf90() {
    {
        int* slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        TagScope t(slot);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting(DAT_1420b5960);
    }
    return crt_atexit(Setting_bResetGameAfterStreamingInstall_StreamInstall_AtExit);
}

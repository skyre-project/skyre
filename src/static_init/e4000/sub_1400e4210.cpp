// name: Setting_sControlsRemapFile_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ccd28 is the setting "sControlsRemapFile")
// sub_1400e4210: TLS-tagged registry static-init thunk; registers desc with sub_14019d780 then atexit(sub_1417b1260 dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char desc_1420ccd28[];
extern "C" void Setting_sControlsRemapFile_AtExit(void);  // 1417b1260
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* s) : p(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e4210(void) {
    unsigned* v1 = (unsigned*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x768);
    {
        TagScope g(v1);
        INISettingCollection* v3 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v3->InsertSetting((void*)desc_1420ccd28);
    }
    return crt_atexit(Setting_sControlsRemapFile_AtExit);
}

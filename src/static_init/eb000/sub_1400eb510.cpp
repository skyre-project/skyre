// name: Setting_bFootPlacementOn_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d80 is the setting "bFootPlacementOn:FootIK")
// sub_1400eb510: TLS-tag-guarded vtable call on sub_14019d780(), then atexit(sub_1415a7930) on sub_1417b4010.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bFootPlacementOn_FootIK_AtExit(void);  // 1417b4010
extern "C" char DAT_1420d1d80[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* p, unsigned v) : slot(p) { old = *p; *p = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400eb510() {
    {
        unsigned* slot = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        TagScope g(slot, 0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d1d80);
    }
    return crt_atexit(Setting_bFootPlacementOn_FootIK_AtExit);
}

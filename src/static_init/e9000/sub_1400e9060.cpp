// name: Setting_iAutoViewHiFrameRate_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cfa38 is the setting "iAutoViewHiFrameRate:Display")
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400e9060: TLS tag-scope guard around vtable call on sub_14019d780(), then atexit(sub_1417b29d0)
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iAutoViewHiFrameRate_Display_AtExit(void);  // 1417b29d0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420cfa38[];
extern "C" char DAT_1417b29d0[];

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e9060(void) {
    {
        TagScope s;
        s.slot = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        s.old = *s.slot;
        *s.slot = 0x66;
        INISettingCollection* v3 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v3->InsertSetting((void*)DAT_1420cfa38);
    }
    return crt_atexit(Setting_iAutoViewHiFrameRate_Display_AtExit);
}

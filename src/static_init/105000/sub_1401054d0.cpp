// name: Setting_bToggleSparkles_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8878 is the setting "bToggleSparkles:Display")
// sub_1401054d0: set TLS tag 0x66, call obj->vfunc1(&off_1420d8878), restore tag, atexit(sub_1417c4750).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bToggleSparkles_Display_AtExit(void);  // 1417c4750
extern "C" char DAT_1420d8878[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope() {
        p = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768);
        old = *p;
        *p = 0x66;
    }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1401054d0() {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8878);
    }
    return crt_atexit(Setting_bToggleSparkles_Display_AtExit);
}

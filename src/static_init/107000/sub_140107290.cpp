// name: Setting_fProjectedUVNormalDetailTilingScale_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8dd0 is the setting "fProjectedUVNormalDetailTilingScale:Display")
// sub_140107290: static-init thunk; TLS tag scope around virtual init call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fProjectedUVNormalDetailTilingScale_Display_AtExit(void);  // 1417c59d0
extern "C" char DAT_1420d8dd0[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140107290() {
    {
        TagScope g(&core1_tlsAllocTag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d8dd0);
    }
    return crt_atexit(Setting_fProjectedUVNormalDetailTilingScale_Display_AtExit);
}

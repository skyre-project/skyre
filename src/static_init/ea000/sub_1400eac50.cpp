// name: Setting_iHWThread4_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1850 is the setting "iHWThread4:General")
// sub_1400eac50: registry static-init thunk; sets TLS tag 0x66, calls vfunc+8 on sub_14019d780() result, restores tag, atexit(sub_1417b3a50).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iHWThread4_General_AtExit(void);  // 1417b3a50
extern "C" char DAT_1420d1850[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400eac50() {
    {
        TagScope g(&core1_tlsAllocTag);
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->InsertSetting(DAT_1420d1850);
    }
    return crt_atexit(Setting_iHWThread4_General_AtExit);
}

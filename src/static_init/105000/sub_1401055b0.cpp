// name: Setting_fDOFCenterWeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8a28 is the setting "fDOFCenterWeight:Display")
// sub_1401055b0: TLS-tagged scope around vfunc+8 call on sub_14019d780() result, then tail-call atexit(sub_1417c47f0).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d8a28[];
extern "C" void Setting_fDOFCenterWeight_Display_AtExit(void);  // 1417c47f0

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned saved;
    TagScope() : saved(g_tlsTag) { g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = saved; }
};
}

extern "C" int sub_1401055b0(void) {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8a28);
    }
    return crt_atexit(Setting_fDOFCenterWeight_Display_AtExit);
}

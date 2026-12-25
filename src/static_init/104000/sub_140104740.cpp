// name: Setting_fIBLFChannelsDistortionRed_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8550 is the setting "fIBLFChannelsDistortionRed:Display")
// sub_140104740: TLS-tagged static init thunk; calls getter, vtable-dispatches with DAT_1420d8550, then atexit(sub_1417c3e40).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fIBLFChannelsDistortionRed_Display_AtExit(void);  // 1417c3e40
extern "C" char DAT_1420d8550[];

namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope {
    unsigned old;
    TagScope() : old(g_tlsTag) { g_tlsTag = 0x66; }
    ~TagScope() { g_tlsTag = old; }
};
}

extern "C" int sub_140104740(void) {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8550);
    }
    return crt_atexit(Setting_fIBLFChannelsDistortionRed_Display_AtExit);
}

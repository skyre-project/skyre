// name: Setting_ffocusShadowMapDoubleEveryXUnit_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9018 is the setting "ffocusShadowMapDoubleEveryXUnit:Display")
// sub_140108bc0: TLS tag scope (0x66) around vtable call on sub_1401b5310(), then tail-call atexit(sub_1417c6570).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_ffocusShadowMapDoubleEveryXUnit_Display_AtExit();  // 1417c6570
extern "C" char desc_1420d9018[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(cellaudit_tls768) { cellaudit_tls768 = 0x66; }
    ~TagScope() { cellaudit_tls768 = saved; }
};
}

extern "C" int sub_140108bc0() {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)desc_1420d9018);
    }
    return crt_atexit(Setting_ffocusShadowMapDoubleEveryXUnit_Display_AtExit);
}

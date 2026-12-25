// name: Setting_fDynamicDOFBlurMultiplier_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8fa8 is the setting "fDynamicDOFBlurMultiplier:Display")
// sub_140107850: static-init thunk; sets TLS tag 0x66 around singleton vcall, then atexit(dtor_1417c5d90).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5d90(void);
extern "C" char DAT_1420d8fa8[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(cellaudit_tls768) { cellaudit_tls768 = 0x66; }
    ~TagScope() { cellaudit_tls768 = old; }
};
}

extern "C" int sub_140107850() {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d8fa8);
    }
    return crt_atexit(dtor_1417c5d90);
}

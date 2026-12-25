// name: Setting_bCreateShadowRenderTarget_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d73a8 is the setting "bCreateShadowRenderTarget:Display")
// sub_140103820: registry static-init thunk; sets TLS tag 0x66, registers object with DAT_1420d73a8, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c3430(void);
extern "C" char DAT_1420d73a8[];

namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        slot = &cellaudit_tls768;
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() {
        *slot = old;
    }
};
}

extern "C" int sub_140103820(void) {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d73a8);
    }
    return crt_atexit(dtor_1417c3430);
}

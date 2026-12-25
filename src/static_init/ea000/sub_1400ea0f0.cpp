// name: Setting_fLowestDynamicWidthRatio_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0430 is the setting "fLowestDynamicWidthRatio:Display")
// sub_1400ea0f0: TLS-tag-guarded static init: obj = sub_14019d780(); obj->vt[1](obj, DAT_1420d0430); atexit(dtor_1417b32f0)
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b32f0(void);
extern "C" char DAT_1420d0430[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned saved;
    TagScope() { saved = core1_tlsAllocTag; core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

extern "C" int sub_1400ea0f0(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d0430);
    }
    return crt_atexit(dtor_1417b32f0);
}

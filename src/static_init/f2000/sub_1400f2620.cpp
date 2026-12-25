// name: Setting_bUsePathSmoothing_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4210 is the setting "bUsePathSmoothing:Pathfinding")
// sub_1400f2620: TLS-tag scope guard around vtable call; registers dtor_1417b67f0 with atexit.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b67f0(void);
extern "C" char DAT_1420d4210[];

namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned saved;
    TagScope() : saved(cellaudit_tls768) { cellaudit_tls768 = 0x66; }
    ~TagScope() { cellaudit_tls768 = saved; }
};
}

extern "C" int sub_1400f2620(void) {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d4210);
    }
    return crt_atexit(dtor_1417b67f0);
}

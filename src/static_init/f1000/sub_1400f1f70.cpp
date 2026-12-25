// name: Setting_fAvoidPreferredTriangleMultiplier_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d40e8 is the setting "fAvoidPreferredTriangleMultiplier:Pathfinding")
// sub_1400f1f70: TLS-tagged static init: getter -> vcall(DAT_1420d40e8), restore tag, atexit(dtor_1417b6420).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6420(void);
extern "C" char DAT_1420d40e8[];

namespace {
struct TagScope {
    unsigned saved;
    TagScope() { saved = cellaudit_tls768; cellaudit_tls768 = 0x66; }
    ~TagScope() { cellaudit_tls768 = saved; }
};
}

extern "C" int sub_1400f1f70(void) {
    {
        TagScope g;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d40e8);
    }
    return crt_atexit(dtor_1417b6420);
}

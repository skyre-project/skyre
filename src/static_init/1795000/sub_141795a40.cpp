// name: Setting_fLODFadeOutObjectMultCity_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ed0 is the setting "fLODFadeOutObjectMultCity:LOD")
// sub_141795a40: init INI setting global with SettingT<INISettingCollection> vtable, register it via vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b5ed0;

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_141795a40(void) {
    DAT_1420b5ed0 = (void*)vtbl_1417ee3f8;
    SettingGuard g;
    g.s = (Setting*)&DAT_1420b5ed0;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5ed0);
}

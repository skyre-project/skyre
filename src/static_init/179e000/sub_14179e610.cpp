// name: Setting_bInvertYValues_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83c8 is the setting "bInvertYValues:Controls")
// sub_14179e610: init INIPref setting global (vtable store), vcall +0x10 on factory object, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b83c8;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14179e610() {
    SettingGuard g = { (void**)&DAT_1420b83c8 };
    DAT_1420b83c8 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b83c8);
}

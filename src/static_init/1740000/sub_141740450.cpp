// name: Setting_bFileUnusedObject_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077dc0 is the setting "bFileUnusedObject:TestAllCells")
// sub_141740450: store SettingT<INISettingCollection> vftable into DAT_142077dc0, register via singleton vfunc+0x10, then tear down the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077dc0;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SetGuard {
    void* p;
    __forceinline ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141740450() {
    DAT_142077dc0 = (void*)SettingT_INISettingCollection_vftable;
    SetGuard g = { (void*)&DAT_142077dc0 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142077dc0);
}

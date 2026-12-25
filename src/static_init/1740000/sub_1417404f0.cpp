// name: Setting_bCreate_Maps_Enable_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d00 is the setting "bCreate Maps Enable:General")
// sub_1417404f0: store SettingT<INISettingCollection> vtable into global, call getter + vslot 0x10, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077d00;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142077d00)->Destroy(); }
};
}

extern "C" void sub_1417404f0() {
    SettingGuard g;
    DAT_142077d00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077d00);
}

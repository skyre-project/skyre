// name: Setting_sSysUtil_SaveDataOwnershipWarning_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077aa8 is the setting "sSysUtil_SaveDataOwnershipWarning:LANGUAGE")
// sub_14173fca0: static-init thunk; stores SettingT<INISettingCollection> vtable into global, registers it via virtual call, then runs its cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" Setting* DAT_142077aa8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
namespace {
struct Scope {
    ~Scope() { ((Setting*)&DAT_142077aa8)->Destroy(); }
};
}
extern "C" void sub_14173fca0() {
    Scope s;
    DAT_142077aa8 = (Setting*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142077aa8);
}

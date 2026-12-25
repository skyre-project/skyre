// name: Setting_bForceAsync_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ced30 is the setting "bForceAsync:Archive")
// sub_1417b1c70: set global vtable, virtual-call on sub_14019d780 result, then destroy global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ced30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ced30)->Destroy(); }
};
}

extern "C" void sub_1417b1c70(void) {
    SettingGuard g;
    DAT_1420ced30 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ced30);
}

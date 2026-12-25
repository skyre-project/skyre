// name: Setting_fMoveGraphX2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8728 is the setting "fMoveGraphX2:Controls")
// Stores a vtable into DAT_1420b8728, calls sub_14019d780 and its slot-2 virtual, then sub_140fc2320 via a guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8728;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b8728)->Destroy(); }
};
}

extern "C" void sub_14179f490() {
    DAT_1420b8728 = (void*)SettingT_INISettingCollection_vftable;
    Guard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b8728);
}

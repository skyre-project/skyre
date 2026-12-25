// name: Setting_fPCDialogueLookSpeed_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8860 is the setting "fPCDialogueLookSpeed:Controls")
// sub_14179f6c0: installs vtable 0x1417ee3f8 into global, calls vfunc+0x10 on sub_14019d780() result, then tears down global via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8860;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b8860)->Destroy(); }
};
}

extern "C" void sub_14179f6c0() {
    SettingGuard g;
    DAT_1420b8860 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b8860);
}

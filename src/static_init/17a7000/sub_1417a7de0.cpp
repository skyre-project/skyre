// name: Setting_fMagic3DItemPosXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1d0 is the setting "fMagic3DItemPosXWide:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb1d0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bb1d0)->Destroy(); }
};
}

// Sets the global INI setting vtable, dispatches vfunc+0x10 on sub_14019d780()'s result, then tears the global down.
extern "C" void sub_1417a7de0() {
    DAT_1420bb1d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb1d0);
    SettingGuard g;
}

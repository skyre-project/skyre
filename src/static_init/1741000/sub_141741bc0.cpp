// name: Setting_fDecalLOD0_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079310 is the setting "fDecalLOD0:Display")
// sub_141741bc0: store INISettingCollection vftable into global setting, call vfunc+0x10 on singleton, then destroy setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142079310;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingDtorGuard {
    void* p;
    ~SettingDtorGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141741bc0() {
    SettingDtorGuard g = { 0 };
    DAT_142079310 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_142079310);
    g.p = &DAT_142079310;
}

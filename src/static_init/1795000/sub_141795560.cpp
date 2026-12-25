// name: Setting_bUseBackgroundFileLoader_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5fc0 is the setting "bUseBackgroundFileLoader:BackgroundLoad")
// sub_141795560: stores vtable 0x1417ee3f8 into global 0x1420b5fc0, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5fc0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795560() {
    try {
        DAT_1420b5fc0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b5fc0);
        ((Setting*)&DAT_1420b5fc0)->Destroy();
    } catch (...) {
        throw;
    }
}

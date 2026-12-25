// name: Setting_uiTESAnimationBatchSize_Jobs_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bae0 is the setting "uiTESAnimationBatchSize:Jobs")
// sub_1417491b0: store SettingT<INISettingCollection> vtable into global, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bae0;

extern "C" void sub_1417491b0(void) {
    try {
        DAT_14207bae0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14207bae0);
        ((Setting*)&DAT_14207bae0)->Destroy();
    } catch (...) {
        throw;
    }
}

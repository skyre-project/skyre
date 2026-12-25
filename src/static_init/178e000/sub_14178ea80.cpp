// name: Setting_fSplitDistanceMult_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b33d0 is the setting "fSplitDistanceMult:TerrainManager")
// sub_14178ea80: set vptr on global setting object, virtual-call via singleton, then finalize setting (dtor-style).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1420b33d0[];
extern "C" char DAT_1417efb70[];

extern "C" void sub_14178ea80() {
    struct G {
        ~G() { ((Setting*)DAT_1420b33d0)->Destroy(); }
    } g;
    *(void**)DAT_1420b33d0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b33d0);
}

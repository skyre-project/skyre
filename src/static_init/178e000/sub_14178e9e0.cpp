// name: Setting_fBlockLevel1Distance_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3400 is the setting "fBlockLevel1Distance:TerrainManager")
// sub_14178e9e0: installs SettingT<INIPrefSettingCollection> vtable into global, invokes virtual +0x10 on sub_1401b5310() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3400;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420b3400)->Destroy(); }
};
}

extern "C" void sub_14178e9e0() {
    TeardownGuard g;
    DAT_1420b3400 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b3400);
}

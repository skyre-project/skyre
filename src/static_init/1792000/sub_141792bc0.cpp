// name: Setting_uCreationsResolvedEnvironment_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4cc8 is the setting "uCreationsResolvedEnvironment:Bethesda.net")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1417efb70[];
extern "C" void* DAT_1420b4cc8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_141792bc0() {
    try {
        DAT_1420b4cc8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b4cc8);
        ((Setting*)&DAT_1420b4cc8)->Destroy();
    } catch (...) {
        throw;
    }
}

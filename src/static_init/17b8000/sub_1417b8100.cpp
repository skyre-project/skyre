// name: Setting_uPersistentUuidData0_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5060 is the setting "uPersistentUuidData0:Bethesda.net")
// sub_1417b8100: store SettingT<INIPrefSettingCollection> vftable into DAT_1420d5060, dispatch slot+0x10 on singleton, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d5060;

extern "C" void sub_1417b8100() {
    try {
        DAT_1420d5060 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d5060);
        ((Setting*)&DAT_1420d5060)->Destroy();
    } catch (...) {
        throw;
    }
}

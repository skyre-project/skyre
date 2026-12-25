// name: Setting_iMaxDesired_Particles_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5fd8 is the setting "iMaxDesired:Particles")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b5fd8;

// Installs the INIPrefSettingCollection vftable into a global, dispatches the singleton's vfunc+0x10 on it, then finalizes the global.
extern "C" void sub_141795e50() {
    try {
        DAT_1420b5fd8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5fd8);
        ((Setting*)&DAT_1420b5fd8)->Destroy();
    } catch (...) {
        throw;
    }
}

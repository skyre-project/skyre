// name: Setting_fLODFadeOutActorMultInterior_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f48 is the setting "fLODFadeOutActorMultInterior:LOD")
// sub_141795900: init INISettingCollection setting global, notify singleton via vfunc+0x10, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b5f48;

extern "C" void sub_141795900(void) {
    try {
        DAT_1420b5f48 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b5f48);
        ((Setting*)&DAT_1420b5f48)->Destroy();
    } catch (...) {
        throw;
    }
}

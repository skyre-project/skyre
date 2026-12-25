// name: Setting_fMapLookGamepadSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc448 is the setting "fMapLookGamepadSpeed:MapMenu")
// Stores a vtable pointer into DAT_1420bc448, invokes virtual +0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bc448;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417ac2e0(void) {
    try {
        DAT_1420bc448 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bc448);
        ((Setting*)&DAT_1420bc448)->Destroy();
    } catch (...) {
        throw;
    }
}

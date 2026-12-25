// name: Setting_fPlayerCharacterDrawSheatheTimeout_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7318 is the setting "fPlayerCharacterDrawSheatheTimeout:Animation")
// Stores a vtable ptr into DAT_1420b7318, calls a virtual method on sub_14019d780()'s result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7318;

extern "C" void sub_14179c340(void) {
    try {
        DAT_1420b7318 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b7318);
        ((Setting*)&DAT_1420b7318)->Destroy();
    } catch (...) {
        throw;
    }
}

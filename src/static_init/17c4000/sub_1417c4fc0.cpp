// name: Setting_bIndDownscaled_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b30 is the setting "bIndDownscaled:Display")
// Stores INISettingCollection setting vtable into DAT_1420d8b30, dispatches vslot 0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420d8b30;

extern "C" void sub_1417c4fc0(void) {
    try {
        DAT_1420d8b30 = (void*)desc_1417ee3f8;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420d8b30);
        ((Setting*)&DAT_1420d8b30)->Destroy();
    } catch (...) {
        throw;
    }
}

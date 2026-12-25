// name: Setting_fMagic3DItemPosYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1e8 is the setting "fMagic3DItemPosYWide:Interface")
// sub_1417a7e80: store SettingT<INISettingCollection> vftable into global, call virtual +0x10 on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb1e8;

extern "C" void sub_1417a7e80(void) {
    try {
        DAT_1420bb1e8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420bb1e8);
        ((Setting*)&DAT_1420bb1e8)->Destroy();
    } catch (...) {
        throw;
    }
}

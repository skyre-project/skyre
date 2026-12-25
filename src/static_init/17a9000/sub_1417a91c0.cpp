// name: Setting_fUIMistMenu_LogoOnscreenZoomThresholdFar_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb788 is the setting "fUIMistMenu_LogoOnscreenZoomThresholdFar:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb788;
// sub_1417a91c0: set off_1420BB788 to vtable, virtual-dispatch +0x10 on sub_14019d780() result, then sub_140fc2320(&off_1420BB788)
extern "C" void sub_1417a91c0() {
    try {
        DAT_1420bb788 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420bb788);
        ((Setting*)&DAT_1420bb788)->Destroy();
    } catch (...) {
        throw;
    }
}

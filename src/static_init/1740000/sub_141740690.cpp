// name: Setting_sLocalSavePath_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077cb8 is the setting "sLocalSavePath:General")
// sub_141740690: init global setting-vtable slot, dispatch via returned object's vtbl+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077cb8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141740690(void)
{
    try {
        DAT_142077cb8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077cb8);
        ((Setting*)&DAT_142077cb8)->Destroy();
    } catch (...) {
        throw;
    }
}

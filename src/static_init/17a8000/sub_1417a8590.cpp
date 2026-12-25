// name: Setting_sGamerIconTextureName_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb310 is the setting "sGamerIconTextureName:General")
// sub_1417a8590: init global SettingT<INISettingCollection> vptr, register with singleton via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420bb310[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a8590(void) {
    try {
        *(void**)DAT_1420bb310 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420bb310);
        ((Setting*)DAT_1420bb310)->Destroy();
    } catch (...) {
        throw;
    }
}

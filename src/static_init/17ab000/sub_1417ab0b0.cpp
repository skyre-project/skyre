// name: Setting_fUIPlayerSceneLight2Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf30 is the setting "fUIPlayerSceneLight2Z:Interface")
// sub_1417ab0b0: init global INI Setting object vtable, call factory, vfunc(+0x10) register, finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420bbf30[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ab0b0(void) {
    try {
        *(void**)DAT_1420bbf30 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(DAT_1420bbf30);
        ((Setting*)DAT_1420bbf30)->Destroy();
    } catch (...) {
        throw;
    }
}

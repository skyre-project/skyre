// name: Setting_fUIPlayerSceneLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf90 is the setting "fUIPlayerSceneLight2Radius:Interface")
// sub_1417aafc0: static init thunk for off_1420bbf90 (SettingT<INISettingCollection> vtable), then vcall +0x10 and dtor
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbf90;

extern "C" void sub_1417aafc0(void) {
    try {
        DAT_1420bbf90 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbf90);
        ((Setting*)&DAT_1420bbf90)->Destroy();
    } catch (...) {
        throw;
    }
}

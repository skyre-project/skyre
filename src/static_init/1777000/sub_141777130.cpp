// name: Setting_fHazardMaxWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9d0 is the setting "fHazardMaxWaitTime")
// sub_141777130: init global SettingT<GameSettingCollection> (vtable + vfunc+0x10 registration), then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab9d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141777130(void) {
    try {
        DAT_1420ab9d0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab9d0);
        ((Setting*)&DAT_1420ab9d0)->Destroy();
    } catch (...) {
        throw;
    }
}

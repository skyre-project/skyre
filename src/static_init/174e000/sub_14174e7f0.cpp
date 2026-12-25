// name: Setting_fRoomLightingTransitionDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7c0 is the setting "fRoomLightingTransitionDuration")
// sub_14174e7f0: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e7c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174e7f0(void) {
    try {
        DAT_14209e7c0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209e7c0);
        ((Setting*)&DAT_14209e7c0)->Destroy();
    } catch (...) {
        throw;
    }
}

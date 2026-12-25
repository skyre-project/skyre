// name: Setting_sRSMEyeSocketUpperColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae190 is the setting "sRSMEyeSocketUpperColor")
// sub_141784fb0: stores SettingT<GameSettingCollection> vtable into DAT_1420ae190, dispatches vfunc+0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae190;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141784fb0(void) {
    try {
        Setting_sRSMEyeSocketUpperColor = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&Setting_sRSMEyeSocketUpperColor);
        ((Setting*)&Setting_sRSMEyeSocketUpperColor)->Destroy();
    } catch (...) {
        throw;
    }
}

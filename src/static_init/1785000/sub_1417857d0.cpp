// name: Setting_sRSMNeckColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af228 is the setting "sRSMNeckColor")
// sub_1417857d0: store SettingT<GameSettingCollection> vftable into DAT_1420af228, virtual-call obj+0x10 with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af228;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417857d0(void) {
    try {
        Setting_sRSMNeckColor = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&Setting_sRSMNeckColor);
        ((Setting*)&Setting_sRSMNeckColor)->Destroy();
    } catch (...) {
        throw;
    }
}

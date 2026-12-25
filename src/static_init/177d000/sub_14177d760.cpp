// name: Setting_sConfirmLoad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae400 is the setting "sConfirmLoad")
// sub_14177d760: static init of a GameSettingCollection setting global (vtable store, vcall +0x10 register, then sub_140fc2320).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae400;

extern "C" void sub_14177d760(void) {
    try {
        DAT_1420ae400 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ae400);
        ((Setting*)&DAT_1420ae400)->Destroy();
    } catch (...) {
        throw;
    }
}

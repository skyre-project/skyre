// name: Setting_sNoWaitInCell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af330 is the setting "sNoWaitInCell")
// sub_141783250: init global SettingT<GameSettingCollection> vtable slot, register via singleton vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af330;

extern "C" void sub_141783250(void) {
    try {
        DAT_1420af330 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af330);
        ((Setting*)&DAT_1420af330)->Destroy();
    } catch (...) {
        throw;
    }
}

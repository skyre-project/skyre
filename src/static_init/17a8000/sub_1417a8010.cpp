// name: Setting_sCannotCastShout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bb230 is the setting "sCannotCastShout")
// sub_1417a8010: set off_1420BB230 to SettingT<GameSettingCollection> vtable, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&off_1420BB230).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420bb230;

extern "C" void sub_1417a8010(void) {
    try {
        DAT_1420bb230 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420bb230);
        ((Setting*)&DAT_1420bb230)->Destroy();
    } catch (...) {
        throw;
    }
}

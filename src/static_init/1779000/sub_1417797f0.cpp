// name: Setting_fShockCastVOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab5c8 is the setting "fShockCastVOffset")
// sub_1417797f0: init SettingT<GameSettingCollection> global vftable, register via vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab5c8;

extern "C" void sub_1417797f0(void) {
    try {
        DAT_1420ab5c8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab5c8);
        ((Setting*)&DAT_1420ab5c8)->Destroy();
    } catch (...) {
        throw;
    }
}

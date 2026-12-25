// name: Setting_fHealthDataValue4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420774e8 is the setting "fHealthDataValue4")
// Stores SettingT<GameSettingCollection> vtable into global, registers it via singleton vcall, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420774e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173de20(void) {
    try {
        DAT_1420774e8 = vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420774e8);
        ((Setting*)&DAT_1420774e8)->Destroy();
    } catch (...) {
        throw;
    }
}

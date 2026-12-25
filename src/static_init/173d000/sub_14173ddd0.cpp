// name: Setting_fHealthDataValue3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420774a0 is the setting "fHealthDataValue3")
// sub_14173ddd0: init GameSettingCollection setting global, dispatch vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" Setting* DAT_1420774a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173ddd0(void) {
    try {
        DAT_1420774a0 = (Setting*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420774a0);
        ((Setting*)&DAT_1420774a0)->Destroy();
    } catch (...) {
        throw;
    }
}

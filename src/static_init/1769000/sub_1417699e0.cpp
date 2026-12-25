// name: Setting_fStaggerBlockMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a60d8 is the setting "fStaggerBlockMult")
// sub_1417699e0: set GameSettingCollection setting vtable, call vfunc+0x10 on collection, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a60d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417699e0(void) {
    try {
        DAT_1420a60d8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a60d8);
        ((Setting*)&DAT_1420a60d8)->Destroy();
    } catch (...) {
        throw;
    }
}

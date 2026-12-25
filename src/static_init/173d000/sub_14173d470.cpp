// name: Setting_sMagicProjectileTypeBall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ad8 is the setting "sMagicProjectileTypeBall")
// sub_14173d470: installs GameSettingCollection vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076ad8;

extern "C" void sub_14173d470(void) {
    try {
        DAT_142076ad8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142076ad8);
        ((Setting*)&DAT_142076ad8)->Destroy();
    } catch (...) {
        throw;
    }
}

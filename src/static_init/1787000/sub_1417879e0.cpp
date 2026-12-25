// name: Setting_sSoulCaptured_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac0a8 is the setting "sSoulCaptured")
// sub_1417879e0: init SettingT<GameSettingCollection> global vtable, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420ac0a8[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417879e0(void) {
    try {
        *(void**)DAT_1420ac0a8 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420ac0a8);
        ((Setting*)DAT_1420ac0a8)->Destroy();
    } catch (...) {
        throw;
    }
}

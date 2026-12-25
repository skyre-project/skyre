// name: Setting_fEyeHeadingMaxOffsetEmotionFear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0610 is the setting "fEyeHeadingMaxOffsetEmotionFear")
// Stores SettingT<GameSettingCollection> vftable into a global, registers it via the collection's vslot 0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b0610;

extern "C" void sub_141789300(void) {
    try {
        DAT_1420b0610 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b0610);
        ((Setting*)&DAT_1420b0610)->Destroy();
    } catch (...) {
        throw;
    }
}

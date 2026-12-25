// name: Setting_sRestoration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7d0 is the setting "sRestoration")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad7d0;

extern "C" void sub_141786860(void) {
    try {
        DAT_1420ad7d0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad7d0);
        ((Setting*)&DAT_1420ad7d0)->Destroy();
    } catch (...) {
        throw;
    }
}

// name: Setting_fSplashScale1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a94f8 is the setting "fSplashScale1")
// Stores GameSettingCollection vftable into global, calls virtual[2] on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a94f8;

extern "C" void sub_141773f80(void) {
    try {
        DAT_1420a94f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a94f8);
        ((Setting*)&DAT_1420a94f8)->Destroy();
    } catch (...) {
        throw;
    }
}

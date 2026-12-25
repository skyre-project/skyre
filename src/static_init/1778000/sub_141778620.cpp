// name: Setting_fMagicPostDrawCastDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9a0 is the setting "fMagicPostDrawCastDelay")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab9a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141778620(void) {
    try {
        DAT_1420ab9a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab9a0);
        ((Setting*)&DAT_1420ab9a0)->Destroy();
    } catch (...) {
        throw;
    }
}

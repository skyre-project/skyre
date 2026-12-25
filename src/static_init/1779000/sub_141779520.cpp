// name: Setting_fShockBoltsLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab538 is the setting "fShockBoltsLength")
// sub_141779520: store SettingT<GameSettingCollection> vtable into global, register via singleton vfunc+0x10, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab538;

extern "C" void sub_141779520(void) {
    try {
        DAT_1420ab538 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab538);
        ((Setting*)&DAT_1420ab538)->Destroy();
    } catch (...) {
        throw;
    }
}

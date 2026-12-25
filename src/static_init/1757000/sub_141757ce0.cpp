// name: Setting_iSoundLevelLoud_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ef10 is the setting "iSoundLevelLoud")
// sub_141757ce0: store SettingT<GameSettingCollection> vtable into DAT_14209ef10, call factory, dispatch vslot 0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ef10;

extern "C" void sub_141757ce0(void) {
    try {
        DAT_14209ef10 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209ef10);
        ((Setting*)&DAT_14209ef10)->Destroy();
    } catch (...) {
        throw;
    }
}

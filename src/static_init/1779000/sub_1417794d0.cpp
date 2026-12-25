// name: Setting_fShockBoltSmallWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab580 is the setting "fShockBoltSmallWidth")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab580[];

// Registers a GameSettingCollection-typed setting object and invokes its virtual at +0x10 then the release routine.
extern "C" void sub_1417794d0() {
    try {
        *(void**)DAT_1420ab580 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)DAT_1420ab580);
        ((Setting*)DAT_1420ab580)->Destroy();
    } catch (...) {
        throw;
    }
}

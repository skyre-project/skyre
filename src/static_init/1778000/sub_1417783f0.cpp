// name: Setting_fMagicLightForwardOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab160 is the setting "fMagicLightForwardOffset")
// sub_1417783f0: init SettingT<GameSettingCollection> global vftable, virtual +0x10 dispatch on singleton, then cleanup call
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab160;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417783f0(void) {
    try {
        DAT_1420ab160 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab160);
        ((Setting*)&DAT_1420ab160)->Destroy();
    } catch (...) {
        throw;
    }
}

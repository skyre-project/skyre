// name: Setting_fShoutRumbleSmallMotorDurationV2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420991f8 is the setting "fShoutRumbleSmallMotorDurationV2")
// sub_14174ad00: init static SettingT<GameSettingCollection> global (vptr store), call factory + vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420991f8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174ad00(void) {
    try {
        *(void**)DAT_1420991f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420991f8);
        ((Setting*)DAT_1420991f8)->Destroy();
    } catch (...) {
        throw;
    }
}

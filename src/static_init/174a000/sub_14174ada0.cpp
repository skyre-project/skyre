// name: Setting_fShoutRumbleSmallMotorFrequencyV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420991b0 is the setting "fShoutRumbleSmallMotorFrequencyV1")
// Stores SettingT vtable into global, calls singleton vfunc+0x10 with it, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420991b0;

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_1420991b0)->Destroy(); }
};
}

extern "C" void sub_14174ada0() {
    DAT_1420991b0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420991b0);
}

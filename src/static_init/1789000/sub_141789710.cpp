// name: Setting_fEyePitchMaxOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0520 is the setting "fEyePitchMaxOffsetEmotionSad")
// Stores a SettingT<GameSettingCollection> vtable into a global, calls a virtual slot +0x10 on the singleton, then tears the setting down via the guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b0520;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b0520)->Destroy(); }
};
}

extern "C" void sub_141789710() {
    SettingGuard g;
    DAT_1420b0520 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0520);
}

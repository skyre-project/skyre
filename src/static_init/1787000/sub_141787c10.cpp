// name: Setting_sSpeechChallengeFailure_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada10 is the setting "sSpeechChallengeFailure")
// sub_141787c10: stores SettingT<GameSettingCollection> vtable into global, calls factory vfunc +0x10, then tears down the setting via RAII.
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ada10;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420ada10)); }
};
}

extern "C" void sub_141787c10(void) {
    SettingGuard g;
    DAT_1420ada10 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ada10);
}

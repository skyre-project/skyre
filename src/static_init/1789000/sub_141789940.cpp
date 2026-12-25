// name: Setting_fSpeechDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0328 is the setting "fSpeechDelay")
// sub_141789940: init static SettingT<GameSettingCollection> global, register via singleton vcall, then destroy it
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420b0328;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b0328)); }
};
}

extern "C" void sub_141789940() {
    SettingGuard g;
    DAT_1420b0328 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0328);
}

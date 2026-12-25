// name: Setting_fAISpectatorThreatDistMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0218 is the setting "fAISpectatorThreatDistMelee")
// sub_141750c10: store SettingT<GameSettingCollection> vtable into global setting, call vfunc+0x10 on singleton, then release the setting.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a0218[];

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(DAT_1420a0218)); }
};
}

extern "C" void sub_141750c10(void) {
    SettingGuard g;
    *(void**)DAT_1420a0218 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a0218);
}

// name: Setting_fImpactShaderMinMagnitude_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa500 is the setting "fImpactShaderMinMagnitude")
// sub_1417705b0: store SettingT<GameSettingCollection> vftable into global, call vfunc +0x10 on singleton, then tear down the setting via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420aa500[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417705b0(void) {
    SettingGuard g = { DAT_1420aa500 };
    *(char**)DAT_1420aa500 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420aa500);
}

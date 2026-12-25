// name: Setting_sRSMSex_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade18 is the setting "sRSMSex")
// sub_141785aa0: set global SettingT vtable, call virtual on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ade18[];

namespace {
struct GlobalGuard {
    ~GlobalGuard() { ((Setting*)Setting_sRSMSex)->Destroy(); }
};
}

extern "C" void sub_141785aa0(void) {
    GlobalGuard g;
    *(void**)Setting_sRSMSex = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)Setting_sRSMSex);
}

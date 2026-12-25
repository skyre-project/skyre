// name: Setting_fSandboxEnergyMultSitting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b78 is the setting "fSandboxEnergyMultSitting")
// sub_141755260: init global Setting vftable slot, call singleton vfunc+0x10 with it, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0b78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0b78)->Destroy(); }
};
}

extern "C" void sub_141755260() {
    DAT_1420a0b78 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a0b78);
}

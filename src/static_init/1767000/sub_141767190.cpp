// name: Setting_fGunSpreadArmMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a76c8 is the setting "fGunSpreadArmMult")
// sub_141767190: stores SettingT vftable into global, calls vfunc+0x10 on collection singleton, then sub_140fc2320 on the global (via RAII guard).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a76c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a76c8)->Destroy(); }
};
}

extern "C" void sub_141767190(void) {
    SettingGuard g;
    DAT_1420a76c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a76c8);
}

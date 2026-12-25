// name: Setting_iFavorConfidantValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3c0 is the setting "iFavorConfidantValue")
// sub_1417573d0: installs SettingT<GameSettingCollection> vftable into global, registers it via vfunc +0x10, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f3c0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f3c0)->Destroy(); }
};
}

extern "C" void sub_1417573d0() {
    SettingGuard g;
    DAT_14209f3c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f3c0);
}

// name: Setting_fCrimeAlarmRespMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd80 is the setting "fCrimeAlarmRespMult")
// sub_141751b60: set GameSettingCollection setting vtable global, call vfunc +0x10 on sub_1401499e0() result, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fd80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209fd80)->Destroy(); }
};
}

extern "C" void sub_141751b60(void) {
    SettingGuard g;
    DAT_14209fd80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fd80);
}

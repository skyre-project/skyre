// name: Setting_fMagicCloudAreaMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab040 is the setting "fMagicCloudAreaMin")
// sub_1417777c0: set global SettingT vftable, call factory, virtual slot 0x10 on result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab040;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab040)->Destroy(); }
};
}

extern "C" void sub_1417777c0() {
    SettingGuard g;
    DAT_1420ab040 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ab040);
}

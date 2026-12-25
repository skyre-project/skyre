// name: Setting_fVATSH2HWarpDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5748 is the setting "fVATSH2HWarpDistanceMult")
// sub_14176a8e0: static-init thunk, sets SettingT<GameSettingCollection> global, registers via vcall, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5748;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5748)->Destroy(); }
};
}

extern "C" void sub_14176a8e0() {
    SettingGuard g;
    DAT_1420a5748 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a5748);
}

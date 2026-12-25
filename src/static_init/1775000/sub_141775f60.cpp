// name: Setting_iHorseTurnDegreesRampUpPerSecond_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ad8 is the setting "iHorseTurnDegreesRampUpPerSecond")
// sub_141775f60: init GameSettingCollection setting global via vfunc+0x10, then destroy it (EH guard)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8ad8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8ad8)->Destroy(); }
};
}

extern "C" void sub_141775f60() {
    SettingGuard g;
    DAT_1420a8ad8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8ad8);
}

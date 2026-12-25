// name: Setting_fKillCamLevelFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f80 is the setting "fKillCamLevelFactor")
// sub_141767c80: set GameSettingCollection setting vtable into global, call getter + vfunc+0x10, then dtor-cleanup global
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7f80;

namespace {
struct SettingRef {
    ~SettingRef() { ((Setting*)&DAT_1420a7f80)->Destroy(); }
};
}

extern "C" void sub_141767c80() {
    DAT_1420a7f80 = (void*)vtbl_1417e0360;
    SettingRef ref;
    void* obj = GameSettingCollection_GetSingleton();
    ((GameSettingCollection*)obj)->Remove((void*)&DAT_1420a7f80);  // class: GUESS (confidence: medium) (read, not recorded)
}

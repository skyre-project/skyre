// name: Setting_sCanNotEquipWornEnchantment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca38 is the setting "sCanNotEquipWornEnchantment")
// sub_14177cb80: init GameSettingCollection-backed setting global, register via vfunc +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aca38;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177cb80(void) {
    DAT_1420aca38 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g = { &DAT_1420aca38 };
    obj->Remove(&DAT_1420aca38);
}

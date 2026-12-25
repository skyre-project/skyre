// name: Setting_fEnchantingRuleOfTwo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420baac8 is the setting "fEnchantingRuleOfTwo")
// sub_1417a5cc0: registers SettingT<GameSettingCollection> static (vtable store, singleton vcall +0x10, cleanup on exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420baac8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_1420baac8)->Destroy(); }
};
}

extern "C" void sub_1417a5cc0(void) {
    SettingRelease g;
    DAT_1420baac8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420baac8);
}

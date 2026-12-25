// name: Setting_fMagicEnchantmentDrainBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad70 is the setting "fMagicEnchantmentDrainBase")
// Static init: set SettingT<GameSettingCollection> vtable into global, register with collection, then teardown guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aad70;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aad70)->Destroy(); }
};
}

extern "C" void sub_141777ef0() {
    SettingGuard g;
    DAT_1420aad70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420aad70);
}

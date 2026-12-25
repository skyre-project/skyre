// name: Setting_fMagicEnchantmentDrainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad88 is the setting "fMagicEnchantmentDrainMult")
// sub_141777f40: set DAT_1420aad88 to vtable 0x1417e0360, call vfunc+0x10 on sub_1401499e0() result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aad88;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420aad88)->Destroy(); }
};
}

extern "C" void sub_141777f40() {
    DAT_1420aad88 = (void*)SettingT_GameSettingCollection_vftable;
    SettingScope guard;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aad88);
}

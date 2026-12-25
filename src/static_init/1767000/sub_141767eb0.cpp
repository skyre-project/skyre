// name: Setting_fKnockbackForceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a72d8 is the setting "fKnockbackForceMax")
// Sets the global settings vtable pointer, invokes the getter's vslot+0x10 with it, then calls the cleanup on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a72d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141767eb0() {
    DAT_1420a72d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a72d8);
    ((Setting*)&DAT_1420a72d8)->Destroy();
}

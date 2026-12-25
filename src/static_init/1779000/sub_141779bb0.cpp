// name: Setting_fShoutTimeout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab940 is the setting "fShoutTimeout")
// sub_141779bb0: static init of SettingT<GameSettingCollection> global; register via vslot+0x10, then cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab940;
namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420ab940)->Destroy(); }
};
}
extern "C" void sub_141779bb0(void) {
    SettingCleanup g;
    DAT_1420ab940 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ab940);
}

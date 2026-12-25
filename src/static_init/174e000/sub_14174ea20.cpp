// name: Setting_fUnderwaterFullDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e7a8 is the setting "fUnderwaterFullDepth")
// sub_14174ea20: init global setting vtable, notify manager via vslot 0x10, then tear down the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e7a8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209e7a8)->Destroy(); }
};
}

extern "C" void sub_14174ea20() {
    SettingGuard g;
    DAT_14209e7a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_14209e7a8);
}

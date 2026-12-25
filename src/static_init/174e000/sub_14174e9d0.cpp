// name: Setting_fSecundaZOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e6d0 is the setting "fSecundaZOffset")
// sub_14174e9d0: store SettingT vtable into global, call vfunc+0x10 on singleton with it, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e6d0;

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_14209e6d0)->Destroy(); }
};
}

extern "C" void sub_14174e9d0() {
    SettingCleanup guard;
    DAT_14209e6d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_14209e6d0);
}

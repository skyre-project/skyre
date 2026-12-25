// name: Setting_fPersBoastWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8268 is the setting "fPersBoastWillp")
// sub_141772310: init global SettingT vtable slot, call getter + vfunc+0x10 with it, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8268;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141772310() {
    DAT_1420a8268 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (void*)&DAT_1420a8268 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a8268);
}

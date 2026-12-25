// name: Setting_fSecondsBetweenWindowUpdate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e790 is the setting "fSecondsBetweenWindowUpdate")
// sub_14174e840: init global GameSettingCollection setting (vtbl store), call vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209e790[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174e840() {
    *(void**)DAT_14209e790 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)DAT_14209e790 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_14209e790);
}

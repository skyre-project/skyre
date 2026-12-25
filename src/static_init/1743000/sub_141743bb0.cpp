// name: Setting_fTimeSpanEveningEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6c0 is the setting "fTimeSpanEveningEnd")
// sub_141743bb0: static init, builds a GameSettingCollection setting in DAT_14207a6c0 and registers it via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207a6c0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141743bb0() {
    DAT_14207a6c0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_14207a6c0 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14207a6c0);
}

// name: Setting_fTimeSpanNightStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a738 is the setting "fTimeSpanNightStart")
// sub_141743de0: init global GameSettingCollection setting vtable, call vslot 0x10 on singleton, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14207a738[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    char* p;
    ~SettingDtorGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141743de0() {
    SettingDtorGuard g = { DAT_14207a738 };
    *(char**)DAT_14207a738 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a738);
}

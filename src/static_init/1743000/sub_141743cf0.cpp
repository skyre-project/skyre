// name: Setting_fTimeSpanMorningEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a630 is the setting "fTimeSpanMorningEnd")
// sub_141743cf0: stores SettingT<GameSettingCollection> vftable into global, calls virtual init on sub_1401499e0 result, then tears down the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207a630;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141743cf0() {
    SettingGuard g = { &DAT_14207a630 };
    DAT_14207a630 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207a630);
}

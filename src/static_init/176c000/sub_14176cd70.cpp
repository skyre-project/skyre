// name: Setting_iArrowMaxCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7320 is the setting "iArrowMaxCount")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7320;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176cd70() {
    SettingGuard g(&DAT_1420a7320);
    DAT_1420a7320 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a7320);
}

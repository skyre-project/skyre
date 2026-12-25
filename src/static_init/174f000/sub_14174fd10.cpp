// name: Setting_fAIHeadTrackPickNewOffsetTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0050 is the setting "fAIHeadTrackPickNewOffsetTimer")
// Stores SettingT vtable into DAT_1420a0050, calls virtual slot +0x10 on the singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0050;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14174fd10() {
    SettingGuard g{ (Setting*)&DAT_1420a0050 };
    DAT_1420a0050 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a0050);
}

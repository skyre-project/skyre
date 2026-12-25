// name: Setting_fAIMinLocationHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0290 is the setting "fAIMinLocationHeight")
// sub_1417504e0: store SettingT<GameSettingCollection> vtable into global, call virtual on singleton, then release it via dtor guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0290;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417504e0() {
    DAT_1420a0290 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a0290 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a0290);
}

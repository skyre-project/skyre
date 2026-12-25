// name: Setting_fVATSTargetFOVMultNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6228 is the setting "fVATSTargetFOVMultNear")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a6228[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176b650() {
    SettingGuard g = { (Setting*)DAT_1420a6228 };
    *(void**)DAT_1420a6228 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a6228);
}

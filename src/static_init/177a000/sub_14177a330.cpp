// name: Setting_iShockSegmentsPerBolt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab670 is the setting "iShockSegmentsPerBolt")
// sub_14177a330: init static GameSettingCollection setting at DAT_1420ab670, register it via vfunc+0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab670[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtor {
    ~SettingDtor() { ((Setting*)DAT_1420ab670)->Destroy(); }
};
}

extern "C" void sub_14177a330(void) {
    SettingDtor guard;
    *(void**)DAT_1420ab670 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420ab670);
}

// name: Setting_fNPCAttributeHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a86a0 is the setting "fNPCAttributeHealthMult")
// sub_141771640: install SettingT<GameSettingCollection> vtable in global, call vfunc+0x10 on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a86a0;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141771640() {
    DAT_1420a86a0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420a86a0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a86a0);
}

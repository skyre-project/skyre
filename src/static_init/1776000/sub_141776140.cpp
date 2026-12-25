// name: Setting_iNPCBasePerLevelHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8688 is the setting "iNPCBasePerLevelHealthMult")
// sub_141776140: init GameSettingCollection setting global, dispatch vfunc+0x10, then destroy it at scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a8688[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141776140() {
    SettingGuard g = { DAT_1420a8688 };
    *(void**)DAT_1420a8688 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420a8688);
}

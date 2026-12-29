// name: Setting_fCombatCoverWaitLookOffsetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2690 is the setting "fCombatCoverWaitLookOffsetDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2690;
extern "C" char vtbl_1417e0360[];
namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
// Stores SettingT<GameSettingCollection> vftable into global, dispatches slot +0x10, then tears the global down.
extern "C" void sub_14175ad00() {
    fCombatCoverWaitLookOffsetDistance_Setting = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g = { (void*)&fCombatCoverWaitLookOffsetDistance_Setting };
    obj->Remove((void*)&fCombatCoverWaitLookOffsetDistance_Setting);
}

#pragma comment(linker, "/include:sub_140fc2320")

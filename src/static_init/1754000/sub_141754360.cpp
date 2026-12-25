// name: Setting_fPickPocketMinChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1268 is the setting "fPickPocketMinChance")
// sub_141754360: set GameSettingCollection setting vptr global, call vslot 2 on singleton, release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1268;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1268)->Destroy(); }
};
}
extern "C" void sub_141754360() {
    SettingGuard g;
    DAT_1420a1268 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1268);
}

// name: Setting_fMagicResistTargetWillpowerBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aadd0 is the setting "fMagicResistTargetWillpowerBase")
// sub_1417787b0: install vtable into global DAT_1420aadd0, virtual-dispatch via sub_1401499e0 result, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aadd0;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aadd0)->Destroy(); }
};
}

extern "C" void sub_1417787b0(void) {
    SettingGuard g;
    DAT_1420aadd0 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420aadd0);
}

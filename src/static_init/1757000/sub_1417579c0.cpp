// name: Setting_iRelationshipArchnemesisValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f378 is the setting "iRelationshipArchnemesisValue")
// sub_1417579c0: set SettingT<GameSettingCollection> vptr global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f378;

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)&DAT_14209f378)->Destroy(); }
};
}

extern "C" void sub_1417579c0(void) {
    SettingTeardown g;
    DAT_14209f378 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209f378);
}

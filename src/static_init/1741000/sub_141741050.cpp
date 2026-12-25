// name: Setting_fSpecialLootMinPCLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078f40 is the setting "fSpecialLootMinPCLevelBase")
// sub_141741050: init static Setting object (vptr store), vcall +0x10 on singleton, then dtor the object.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142078f40;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141741050(void) {
    DAT_142078f40 = (void*)vtbl_1417e0360;
    SettingGuard g = { (void*)&DAT_142078f40 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_142078f40);
}

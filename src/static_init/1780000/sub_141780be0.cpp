// name: Setting_sJunk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad638 is the setting "sJunk")
// sub_141780be0: init global SettingT<GameSettingCollection> object, call vfunc+0x10 on singleton, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ad638[];

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)DAT_1420ad638)->Destroy(); }
};
}

extern "C" void sub_141780be0() {
    SettingScope scope;
    *(void**)DAT_1420ad638 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420ad638);
}

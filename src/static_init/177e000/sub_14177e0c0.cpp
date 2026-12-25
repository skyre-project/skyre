// name: Setting_sDefaultMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acdf8 is the setting "sDefaultMessage")
// sub_14177e0c0: init global GameSetting object (vptr store), vcall at +0x10 with it, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420acdf8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* s;
    __forceinline ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14177e0c0() {
    SettingGuard g{ (Setting*)DAT_1420acdf8 };
    *(void**)DAT_1420acdf8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420acdf8);
}

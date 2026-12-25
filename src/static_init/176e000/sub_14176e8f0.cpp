// name: Setting_fCommentOnPlayerActionsTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8718 is the setting "fCommentOnPlayerActionsTimer")
// sub_14176e8f0: install SettingT<GameSettingCollection> vtable into global, call vfunc +0x10 on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8718;

extern "C" void sub_14176e8f0(void) {
    DAT_1420a8718 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8718);
    ((Setting*)&DAT_1420a8718)->Destroy();
}

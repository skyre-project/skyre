// name: Setting_sFirstPersonSkeleton_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0380 is the setting "sFirstPersonSkeleton")
// sub_141757f10: set DAT_1420a0380 to SettingT vtable, call virtual on sub_1401499e0() result with &DAT_1420a0380, then sub_140fc2320(&DAT_1420a0380).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0380;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141757f10(void) {
    DAT_1420a0380 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0380);
    ((Setting*)&DAT_1420a0380)->Destroy();
}

// name: Setting_fTimerForPlayerFurnitureEnter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa380 is the setting "fTimerForPlayerFurnitureEnter")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa380[];

extern "C" void sub_1417748e0() {
    DestroySetting<GameSettings>(fTimerForPlayerFurnitureEnter_Setting);
}

// name: Setting_fTimerForPlayerFurnitureEnter_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa380 is the setting "fTimerForPlayerFurnitureEnter")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa380[];
extern "C" void dtor_1417748e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061170() throw(...) {
    AddSetting<GameSettings>(fTimerForPlayerFurnitureEnter_Setting);
    atexit(dtor_1417748e0);
}

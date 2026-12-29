// name: Setting_iNumberActorsGoThroughLoadDoorInCombat_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ac8 is the setting "iNumberActorsGoThroughLoadDoorInCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ac8[];
extern "C" void dtor_1417761e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140063640() throw(...) {
    AddSetting<GameSettings>(iNumberActorsGoThroughLoadDoorInCombat_Setting);
    atexit(dtor_1417761e0);
}

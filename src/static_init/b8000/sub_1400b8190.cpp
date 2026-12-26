// name: Setting_iEnemyHealthDisplayTime_Interface_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420bac80 is the setting "iEnemyHealthDisplayTime:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bac80[];
extern "C" void dtor_1417a68d0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b8190() throw(...) {
    AddSetting<GameSettings>(desc_1420bac80);
    atexit(dtor_1417a68d0);
}

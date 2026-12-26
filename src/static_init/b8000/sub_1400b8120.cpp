// name: Setting_iEnemyHealthDisplayAngle_Interface_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420bac98 is the setting "iEnemyHealthDisplayAngle:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bac98[];
extern "C" void dtor_1417a6880();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b8120() throw(...) {
    AddSetting<GameSettings>(desc_1420bac98);
    atexit(dtor_1417a6880);
}

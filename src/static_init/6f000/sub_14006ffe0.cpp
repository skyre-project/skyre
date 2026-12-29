// name: Setting_sDungeonCleared_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af948 is the setting "sDungeonCleared")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af948[];
extern "C" void dtor_14177e8e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ffe0() throw(...) {
    AddSetting<GameSettings>(sDungeonCleared_Setting);
    atexit(dtor_14177e8e0);
}

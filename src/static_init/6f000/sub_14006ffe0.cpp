// name: Setting_sDungeonCleared_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af948 is the setting "sDungeonCleared")
#include "types/SettingInit.h"
extern "C" char DAT_1420af948[];
extern "C" void dtor_14177e8e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ffe0() throw(...) {
    AddSetting<GameSettings>(DAT_1420af948);
    atexit(dtor_14177e8e0);
}

// name: Setting_sDifficulty_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac720 is the setting "sDifficulty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac720[];
extern "C" void dtor_14177e430();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f950() throw(...) {
    AddSetting<GameSettings>(sDifficulty_Setting);
    atexit(dtor_14177e430);
}

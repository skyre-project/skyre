// name: Setting_sDaedric_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afae0 is the setting "sDaedric")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afae0[];
extern "C" void dtor_14177e020();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f3a0() throw(...) {
    AddSetting<GameSettings>(sDaedric_Setting);
    atexit(dtor_14177e020);
}

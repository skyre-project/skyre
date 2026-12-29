// name: Setting_sDurationText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac900 is the setting "sDurationText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac900[];
extern "C" void dtor_14177e930();
extern "C" int atexit(void (*)());

extern "C" void sub_140070050() throw(...) {
    AddSetting<GameSettings>(sDurationText_Setting);
    atexit(dtor_14177e930);
}

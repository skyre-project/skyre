// name: Setting_sCursorFilename_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abc40 is the setting "sCursorFilename")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abc40[];
extern "C" void dtor_14177dfd0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f330() throw(...) {
    AddSetting<GameSettings>(sCursorFilename_Setting);
    atexit(dtor_14177dfd0);
}

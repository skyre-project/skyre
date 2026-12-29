// name: Setting_sCanNotReadBook_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aca20 is the setting "sCanNotReadBook")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aca20[];
extern "C" void dtor_14177cbd0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d730() throw(...) {
    AddSetting<GameSettings>(sCanNotReadBook_Setting);
    atexit(dtor_14177cbd0);
}

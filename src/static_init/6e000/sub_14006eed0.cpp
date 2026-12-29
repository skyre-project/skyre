// name: Setting_sCraft_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afa50 is the setting "sCraft")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa50[];
extern "C" void dtor_14177dcb0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006eed0() throw(...) {
    AddSetting<GameSettings>(sCraft_Setting);
    atexit(dtor_14177dcb0);
}

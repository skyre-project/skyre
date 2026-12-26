// name: Setting_fIronSightsDOFSwitchSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5370 is the setting "fIronSightsDOFSwitchSeconds")
#include "types/SettingInit.h"
extern "C" char desc_1420a5370[];
extern "C" void dtor_141767aa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cb60() throw(...) {
    AddSetting<GameSettings>(desc_1420a5370);
    atexit(dtor_141767aa0);
}

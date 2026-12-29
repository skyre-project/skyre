// name: Setting_sCantRepairPastMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af288 is the setting "sCantRepairPastMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af288[];
extern "C" void dtor_14177d0d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006de30() throw(...) {
    AddSetting<GameSettings>(sCantRepairPastMax_Setting);
    atexit(dtor_14177d0d0);
}

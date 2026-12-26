// name: Setting_fIronSightsFOVTimeChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6210 is the setting "fIronSightsFOVTimeChange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6210[];

extern "C" void sub_141767af0() {
    DestroySetting<GameSettings>(DAT_1420a6210);
}

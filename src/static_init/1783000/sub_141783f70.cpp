// name: Setting_sPlayerSetMarkerName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420accf0 is the setting "sPlayerSetMarkerName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420accf0[];

extern "C" void sub_141783f70() {
    DestroySetting<GameSettings>(sPlayerSetMarkerName_Setting);
}

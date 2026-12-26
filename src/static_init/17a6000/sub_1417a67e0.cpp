// name: Setting_fDoorMarkerDisplayHeight_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bace0 is the setting "fDoorMarkerDisplayHeight:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bace0[];

extern "C" void sub_1417a67e0() {
    DestroySetting<GameSettings>(DAT_1420bace0);
}

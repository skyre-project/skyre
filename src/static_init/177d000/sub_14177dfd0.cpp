// name: Setting_sCursorFilename_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abc40 is the setting "sCursorFilename")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abc40[];

extern "C" void sub_14177dfd0() {
    DestroySetting<GameSettings>(sCursorFilename_Setting);
}

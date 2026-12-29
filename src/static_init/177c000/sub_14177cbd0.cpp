// name: Setting_sCanNotReadBook_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca20 is the setting "sCanNotReadBook")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aca20[];

extern "C" void sub_14177cbd0() {
    DestroySetting<GameSettings>(sCanNotReadBook_Setting);
}

// name: Setting_sServeSentenceQuestion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af450 is the setting "sServeSentenceQuestion")
#include "types/SettingInit.h"
extern "C" char DAT_1420af450[];

extern "C" void sub_1417871c0() {
    DestroySetting<GameSettings>(DAT_1420af450);
}

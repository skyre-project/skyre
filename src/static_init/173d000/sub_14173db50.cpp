// name: Setting_sMagicTypeWortcraft_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076988 is the setting "sMagicTypeWortcraft")
#include "types/SettingInit.h"
extern "C" char DAT_142076988[];

extern "C" void sub_14173db50() {
    DestroySetting<GameSettings>(DAT_142076988);
}

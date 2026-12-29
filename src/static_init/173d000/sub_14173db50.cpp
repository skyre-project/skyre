// name: Setting_sMagicTypeWortcraft_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076988 is the setting "sMagicTypeWortcraft")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076988[];

extern "C" void sub_14173db50() {
    DestroySetting<GameSettings>(sMagicTypeWortcraft_Setting);
}

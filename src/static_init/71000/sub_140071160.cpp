// name: Setting_sFindingContentMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac678 is the setting "sFindingContentMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac678[];
extern "C" void dtor_14177f560();
extern "C" int atexit(void (*)());

extern "C" void sub_140071160() throw(...) {
    AddSetting<GameSettings>(sFindingContentMessage_Setting);
    atexit(dtor_14177f560);
}

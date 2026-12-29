// name: Setting_iClassSorcerer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a08 is the setting "iClassSorcerer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a08[];
extern "C" void dtor_141775880();
extern "C" int atexit(void (*)());

extern "C" void sub_140062920() throw(...) {
    AddSetting<GameSettings>(iClassSorcerer_Setting);
    atexit(dtor_141775880);
}

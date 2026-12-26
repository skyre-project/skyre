// name: Setting_sPlayerSetMarkerName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420accf0 is the setting "sPlayerSetMarkerName")
#include "types/SettingInit.h"
extern "C" char DAT_1420accf0[];
extern "C" void dtor_141783f70();
extern "C" int atexit(void (*)());

extern "C" void sub_140077910() throw(...) {
    AddSetting<GameSettings>(DAT_1420accf0);
    atexit(dtor_141783f70);
}

// name: Setting_sPlayerSetMarkerName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420accf0 is the setting "sPlayerSetMarkerName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420accf0[];
extern "C" void dtor_141783f70();
extern "C" int atexit(void (*)());

extern "C" void sub_140077910() throw(...) {
    AddSetting<GameSettings>(sPlayerSetMarkerName_Setting);
    atexit(dtor_141783f70);
}

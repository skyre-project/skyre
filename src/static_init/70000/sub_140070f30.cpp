// name: Setting_sFalmer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afb70 is the setting "sFalmer")
#include "types/SettingInit.h"
extern "C" char DAT_1420afb70[];
extern "C" void dtor_14177f3d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070f30() throw(...) {
    AddSetting<GameSettings>(DAT_1420afb70);
    atexit(dtor_14177f3d0);
}

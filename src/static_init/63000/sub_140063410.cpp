// name: Setting_iMapMarkerRevealDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8580 is the setting "iMapMarkerRevealDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8580[];
extern "C" void dtor_141776050();
extern "C" int atexit(void (*)());

extern "C" void sub_140063410() throw(...) {
    AddSetting<GameSettings>(DAT_1420a8580);
    atexit(dtor_141776050);
}

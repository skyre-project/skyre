// name: Setting_iDispKaramMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0740 is the setting "iDispKaramMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a0740[];
extern "C" void dtor_1417571f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032740() throw(...) {
    AddSetting<GameSettings>(desc_1420a0740);
    atexit(dtor_1417571f0);
}

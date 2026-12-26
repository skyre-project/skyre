// name: Setting_sVatsBodyPart_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad890 is the setting "sVatsBodyPart")
#include "types/SettingInit.h"
extern "C" char desc_1420ad890[];
extern "C" void dtor_1417889d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e130() throw(...) {
    AddSetting<GameSettings>(desc_1420ad890);
    atexit(dtor_1417889d0);
}

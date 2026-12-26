// name: Setting_sMagicGuideNoMarker_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abaa8 is the setting "sMagicGuideNoMarker")
#include "types/SettingInit.h"
extern "C" char desc_1420abaa8[];
extern "C" void dtor_14177a3d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140069c20() throw(...) {
    AddSetting<GameSettings>(desc_1420abaa8);
    atexit(dtor_14177a3d0);
}

// name: Setting_sMagicGuideNoPath_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abac0 is the setting "sMagicGuideNoPath")
#include "types/SettingInit.h"
extern "C" char desc_1420abac0[];
extern "C" void dtor_14177a420();
extern "C" int atexit(void (*)());

extern "C" void sub_140069c90() throw(...) {
    AddSetting<GameSettings>(desc_1420abac0);
    atexit(dtor_14177a420);
}

// name: Setting_sVATSMessageZeroChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad950 is the setting "sVATSMessageZeroChance")
#include "types/SettingInit.h"
extern "C" char desc_1420ad950[];
extern "C" void dtor_1417887f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007de90() throw(...) {
    AddSetting<GameSettings>(desc_1420ad950);
    atexit(dtor_1417887f0);
}

// name: SettingT_INISettingCollection_Init  // src: GUESS (confidence: medium) (static initializer; registers desc at DAT_1420bbdc8 via INISettingCollection singleton; atexit stub installs S)
// Static-initializer thunk (tls-addr-in-reg form, /Ot): under the allocation-tag scope (module-TLS +0x768 := 0x66)
// asks the registry singleton sub_14019d780() to register the static descriptor at
// 0x1420bbdc8 via vfunc[1], restores the tag, then atexit()s the destructor stub 0x1417abb00.
// VA 0x1400c0f10, 106 bytes.  Template family: thunks differ only in these three addresses.
#include "static_init_register.h"
extern "C" {
void* SettingT_INISettingCollection_InitCollection();
extern char desc_1420bbdc8[];
void dtor_1417abb00();
}

extern "C" void sub_1400c0f10() throw(...) {
    {
        AutoMemContext s(MC_GAME_SETTINGS);
        RegistryRegister(SettingT_INISettingCollection_InitCollection(), desc_1420bbdc8);
    }
    atexit(dtor_1417abb00);
}

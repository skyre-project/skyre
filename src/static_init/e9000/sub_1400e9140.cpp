// name: Setting_iAutoViewMinDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cfa50 is the setting "iAutoViewMinDistance:Display")
// sub_1400e9140: TLS-tag scope guard around a virtual call, then atexit(dtor_1417b2a70).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420cfa50[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b2a70(void);

extern "C" int sub_1400e9140() {
    try {
        unsigned idx = g_tls_index;
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        unsigned* p = (unsigned*)&tls[idx]->allocTag;
        unsigned old = *p;
        *p = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420cfa50);
        *p = old;
        return crt_atexit(dtor_1417b2a70);
    } catch (...) {
        throw;
    }
}

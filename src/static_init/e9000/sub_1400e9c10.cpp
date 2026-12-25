// name: Setting_bUseDeviceDebug_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d03b8 is the setting "bUseDeviceDebug:Display")
// sub_1400e9c10: TLS tag scope (0x66) around vcall on sub_14019d780() singleton, then atexit(dtor_1417b2fd0)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b2fd0(void);
extern "C" char DAT_1420d03b8[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400e9c10() {
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    unsigned* slot = (unsigned*)&tls->allocTag;
    {
        TagScope g(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d03b8);
    }
    return crt_atexit(dtor_1417b2fd0);
}

// name: Setting_fGroundDescendingGain_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1d38 is the setting "fGroundDescendingGain:FootIK")
// sub_1400ec020: TLS-tagged registry init (vcall on singleton with DAT_1420d1d38), then atexit(dtor_1417b4740).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d1d38[];
extern "C" void dtor_1417b4740(void);

extern "C" int sub_1400ec020(void) {
    try {
        unsigned idx = g_tls_index;
        ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8);
        unsigned old = *(unsigned*)&base->allocTag;
        *(unsigned*)&base->allocTag = 0x66;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d1d38);
        *(unsigned*)&base->allocTag = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b4740);
}

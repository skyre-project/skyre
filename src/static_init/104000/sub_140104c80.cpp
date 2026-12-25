// name: Setting_uIBLFLensesCount_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d84f0 is the setting "uIBLFLensesCount:Display")
// TLS tag scope: save tag at TLS+0x768, set 0x66, call vfunc+8 on sub_14019d780(), restore, atexit(sub_1417c41b0)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d84f0[];
extern "C" void Setting_uIBLFLensesCount_Display_AtExit(void);  // 1417c41b0
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int sub_140104c80(void) {
    try {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);
        int* p = (int*)&tlsp[idx]->allocTag;
        int old = *p;
        *p = 0x66;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d84f0);
        *p = old;
        return crt_atexit(Setting_uIBLFLensesCount_Display_AtExit);
    } catch (...) {
        throw;
    }
}

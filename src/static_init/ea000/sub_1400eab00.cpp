// name: Setting_iHWThread1_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1808 is the setting "iHWThread1:General")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3960(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d1808[];

// TLS tag scope around a vfunc call, then atexit(dtor) tail.
extern "C" int sub_1400eab00() {
    try {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);
        int* p = (int*)&tlsp[idx]->allocTag;
        int v = *p;
        *p = 0x66;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d1808);
        *p = v;
        return crt_atexit(dtor_1417b3960);
    } catch (...) {
        throw;
    }
}

// name: Setting_fMeshLODLevel1FadeTreeDistance_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66f8 is the setting "fMeshLODLevel1FadeTreeDistance:Display")
// sub_1400ff570: registry static-init thunk; sets TLS tag 0x66 around a vcall on sub_1401b5310() result, then atexit(sub_1417c0e00).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fMeshLODLevel1FadeTreeDistance_Display_AtExit();  // 1417c0e00
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d66f8[];

extern "C" int sub_1400ff570() {
    try {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + idx);
        int old = *(int*)&tls->allocTag;
        *(int*)&tls->allocTag = 0x66;
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d66f8);
        *(int*)&tls->allocTag = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(Setting_fMeshLODLevel1FadeTreeDistance_Display_AtExit);
}

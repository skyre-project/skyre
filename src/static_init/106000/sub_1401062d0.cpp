// name: Setting_bIndNormalMap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b48 is the setting "bIndNormalMap:Display")
// sub_1401062d0: registry static-init thunk; sets TLS tag 0x66 around getter+vcall registration, then atexit(dtor_1417c5060).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5060(void);
extern "C" char DAT_1420d8b48[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401062d0() {
    {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        TagScope tag((int*)&tls[g_tls_index]->allocTag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d8b48);
    }
    return crt_atexit(dtor_1417c5060);
}

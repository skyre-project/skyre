// name: Setting_bUseCharacterRB_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d19f0 is the setting "bUseCharacterRB:HAVOK")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400eb100: sets TLS tag 0x66 around a virtual call on sub_14019d780(), restores it, then tail-calls atexit(dtor_1417b3d20).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3d20(void);
extern "C" char DAT_1420d19f0[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    __forceinline TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eb100() {
    {
        ModuleTlsBlock* base = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + (unsigned int)g_tls_index);
        TagScope s((int*)&base->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d19f0);
    }
    return crt_atexit(dtor_1417b3d20);
}

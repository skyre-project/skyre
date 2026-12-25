// name: Setting_bDoRadialBlur_Imagespace_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9110 is the setting "bDoRadialBlur:Imagespace")
// sub_140108f70: registry static-init thunk; sets TLS tag 0x66 at +0x768, registers atexit dtor, restores tag.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c67e0(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d9110[];

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140108f70(void) {
    {
        ModuleTlsBlock* blk = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8);
        TagScope g((unsigned*)&blk->allocTag);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d9110);
    }
    return crt_atexit(dtor_1417c67e0);
}

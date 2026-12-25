// name: Setting_iNumSplits_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9048 is the setting "iNumSplits:Display")
// sub_140108cb0: registry static-init thunk; sets TLS tag 0x66, registers a factory entry, restores tag, atexit(dtor_1417c6610).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d9048[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c6610(void);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s) : slot(s) { old = *slot; *slot = 0x66; }
    __forceinline ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140108cb0() {
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    unsigned* tag = (unsigned*)&tls->allocTag;
    {
        TagScope s(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d9048);
    }
    return crt_atexit(dtor_1417c6610);
}

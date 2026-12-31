// name: SAttach::QAttachMap  // src: GUESS (confidence: high) (function-static map from reference handle to multibound handle, cleared by AttachMapManager::KillSDM; LE and FO4 name)
#include "mem_context.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1402fb710: lazy-init static NiTMap (TLS tag 0x67 guard, _Init_thread guarded table build, atexit dtor).
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void StaticDeinit_NiTMapGlobal(void);  // 1417492e0
extern "C" char DAT_141829370[];
extern "C" char DAT_1418293b0[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1431df400;
extern "C" int DAT_1431df3e8;
extern "C" int DAT_1431df3f8;
extern "C" void* DAT_1431df3f0;
extern "C" long long DAT_1431df3e0;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x67; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long* sub_1402fb710() {
    // per-thread block selected by the TLS index; holds the tag slot at +0x768
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(((char*)__readgsqword(0x58)) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag((int*)&tls_memContext);  // src: GUESS (medium)
    if (GetStaticFormTable_guard > tlsBlock->initThreadEpoch) {
        crt_Init_thread_header(&GetStaticFormTable_guard);
        // init guard reached -1: build the table once
        if (GetStaticFormTable_guard == -1) {
            g_NiTMap_BSUntypedPointerHandle_20_6 = (long long)NiTMapBase_BSUntypedPointerHandle_20_6_vftable_3;
            GetStaticFormTable_static_int = 0x25;
            GetStaticFormTable_static_int_2 = 0;
            // sub_140eac790 = NotifyGlobalDispatcherWithId; allocates the 0x128-byte table object
            GetStaticFormTable_static_pMapItem = (void*)crt_NiMalloc(0x128);
            crt_memset(GetStaticFormTable_static_pMapItem, 0, (unsigned long long)(unsigned int)GetStaticFormTable_static_int << 3);
            g_NiTMap_BSUntypedPointerHandle_20_6 = (long long)NiTMap_BSUntypedPointerHandle_20_6_vftable_2;
            // sub_1415a7930 = atexit; registers sub_1417492e0 (StaticDeinit_NiTMapGlobal)
            crt_atexit(StaticDeinit_NiTMapGlobal);
            crt_Init_thread_footer(&GetStaticFormTable_guard);
        }
    }
    return &g_NiTMap_BSUntypedPointerHandle_20_6;
}

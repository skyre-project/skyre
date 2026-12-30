// name: sub_1402165f0 (lazy-initialised static table accessor)  // src: GUESS (confidence: medium) (one-time guard, 0x25 entries, returns static block)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402165f0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402165f0_threadData {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x229C];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1402165f0_threadData) == 0x2A10, "Struct_1402165f0_threadData layout");
}
extern "C" char DAT_1418022a0[];
extern "C" char DAT_1418022e0[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1421a3f40;
extern "C" int DAT_1421a3f28;
extern "C" int DAT_1421a3f38;
extern "C" long long DAT_1421a3f20;
extern "C" void* DAT_1421a3f30;

extern "C" void* crt_NiMalloc(long long size);  // 140eac790: NiAlloc
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void sub_1417424b0(void);

extern "C" long long* sub_1402165f0() {
    Struct_1402165f0_threadData* threadData = (Struct_1402165f0_threadData*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high) (TLS block for current thread)
    int* savedSlot = &threadData->memContext;  // src: GUESS (medium) (per-thread field, restored on exit)
    int savedValue = threadData->memContext;  // src: GUESS (medium) (old value of the per-thread field)
    threadData->memContext = 0x59;
    if (tesforms_guard > threadData->initThreadEpoch) {
        try {
            crt_Init_thread_header(&tesforms_guard);
            if (tesforms_guard == -1) {
                g_NiTMap_NiTexture_Ptr_bool = (long long)NiTMapBase_DFALL_NiTMapItem_NiTexture_Ptr_bool_NiTexture_Ptr_bool_vftable;
                tesforms_static_int = 0x25;
                tesforms_static_flag = 0;
                tesforms_static_ptr = crt_NiMalloc(0x128);  // hosts2 fix: result was dropped
                crt_memset(tesforms_static_ptr, 0, (unsigned long long)(unsigned int)tesforms_static_int << 3);
                g_NiTMap_NiTexture_Ptr_bool = (long long)NiTMap_NiTexture_Ptr_bool_vftable;
                crt_atexit(sub_1417424b0);  // known name: atexit(StaticInit_NiTMapVtables)
                crt_Init_thread_footer(&tesforms_guard);
            }
        } catch (...) {
            throw;
        }
    }
    *savedSlot = savedValue;
    return &g_NiTMap_NiTexture_Ptr_bool;
}

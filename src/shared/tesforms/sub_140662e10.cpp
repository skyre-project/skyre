// name: BSTSingletonImplicit<`anonymous namespace'::StageEventSource>::QInstance  // src: FO4_PDB (?QInstance@?$BSTSingletonImplicit@UStageEventSource@?A0x1eb8b661@@@@SAAEAUStageEventSource@?A0x1eb8b661@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.0, 7.0 above the next one)
// sub_140662e10: lazy thread-safe init of static table at 0x143230960; returns its address
#include "types/Struct_1406635b0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;  // module TLS +0x2a08 = the CRT thread-safe-statics epoch

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_141796030(void);

extern "C" char DAT_143230960[];
extern "C" char DAT_143230970[];
extern "C" char DAT_143230978[];
extern "C" char DAT_143230988[];
extern "C" char DAT_143230990[];
extern "C" char DAT_1432309a0[];
extern "C" unsigned long long DAT_1432309a8;
extern "C" unsigned char DAT_1432309b0;
extern "C" int DAT_1432309b8;
extern "C" unsigned int DAT_14369a278;

namespace {
struct InitFrame {
    ~InitFrame() {}
};
}

extern "C" void* sub_140662e10() {
    InitFrame frame;
    if (BSTSingletonImplicit_StageEventSource_QInstance_guard <= _Init_thread_epoch)
        return BSTSingletonImplicit_StageEventSource_QInstance_static_data;
    crt_Init_thread_header(&BSTSingletonImplicit_StageEventSource_QInstance_guard);
    if (BSTSingletonImplicit_StageEventSource_QInstance_guard != -1)
        return BSTSingletonImplicit_StageEventSource_QInstance_static_data;
    Struct_1406635b0* table = (Struct_1406635b0*)BSTSingletonImplicit_StageEventSource_QInstance_static_data;  // src: GUESS (medium) the static table this init fills and returns
    BSTArrayHeapAllocator_ctor(table);  // src: GUESS (low)
    BSTArrayBase_ctor(BSTSingletonImplicit_StageEventSource_QInstance_static_BSTArrayBase);
    BSTArrayHeapAllocator_ctor(BSTSingletonImplicit_StageEventSource_QInstance_static_BSTArrayHeapAllocator);
    BSTArrayBase_ctor(BSTSingletonImplicit_StageEventSource_QInstance_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_ctor(BSTSingletonImplicit_StageEventSource_QInstance_static_BSTArrayHeapAllocator_2);
    BSTArrayBase_ctor(BSTSingletonImplicit_StageEventSource_QInstance_static_BSTArrayBase_3);
    BSTSingletonImplicit_StageEventSource_QInstance_static_qword = 0;
    BSTSingletonImplicit_StageEventSource_QInstance_static_flag = 0;
    crt_atexit(sub_141796030);
    crt_Init_thread_footer(&BSTSingletonImplicit_StageEventSource_QInstance_guard);
    return table;  // src: GUESS (low)
}

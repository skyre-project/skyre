// name: InventoryKill::GetEventSource  // src: GUESS (confidence: high) (lazily built static event source; InventoryKill::NotifyOfInventoryKill sends its victim, killer, projectile event through it)
// sub_1408053c0: thread-safe lazy init of the static table at 0x1432529d0 (three ctor/ctor pairs, atexit); returns its address.
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned _tls_index;
extern "C" int DAT_143252a28;
extern "C" char DAT_1432529d0[];
extern "C" char DAT_1432529e0[];
extern "C" char DAT_1432529e8[];
extern "C" char DAT_1432529f8[];
extern "C" char DAT_143252a00[];
extern "C" char DAT_143252a10[];
extern "C" char DAT_143252a18[];
extern "C" char DAT_143252a20[];
extern "C" void sub_1417a0bd0(void);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" long long* sub_1408053c0() {
    try {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
        // Per-thread check of the init guard before taking the global lock.
        if (GetStaticTableInstance_guard_3 > tls->initThreadEpoch) {
            crt_Init_thread_header(&GetStaticTableInstance_guard_3);
            if (GetStaticTableInstance_guard_3 == -1) {
                // Run the three ctor/ctor pairs once; the guard is set to -1 when done.
                char* volatile initStep;  // src: GUESS (low)
                initStep = GetStaticTableInstance_static_data_4;
                BSTArrayHeapAllocator_ctor(GetStaticTableInstance_static_data_4);
                BSTArrayBase_ctor(GetStaticTableInstance_static_BSTArrayBase_4);
                initStep = GetStaticTableInstance_static_BSTArrayHeapAllocator_3;
                BSTArrayHeapAllocator_ctor(GetStaticTableInstance_static_BSTArrayHeapAllocator_3);
                BSTArrayBase_ctor(GetStaticTableInstance_static_BSTArrayBase_5);
                initStep = GetStaticTableInstance_static_BSTArrayHeapAllocator_4;
                BSTArrayHeapAllocator_ctor(GetStaticTableInstance_static_BSTArrayHeapAllocator_4);
                BSTArrayBase_ctor(GetStaticTableInstance_static_BSTArrayBase_6);
                *(unsigned long long*)GetStaticTableInstance_static_ptr_3 = 0;
                GetStaticTableInstance_static_flag_2[0] = 0;
                crt_atexit(sub_1417a0bd0);  // register cleanup at exit
                crt_Init_thread_footer(&GetStaticTableInstance_guard_3);
            }
        }
        return (long long*)GetStaticTableInstance_static_data_4;
    } catch (...) {
        throw;
    }
}

// name: hkVis_AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (TLS-guarded table init, registers factory by name, then atexit teardown; a static-init thunk)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400de5f0: hkVis AutoRegisterFactory static-init thunk (TLS-guarded table init, then tail-call atexit).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSTStaticHashMap_unsigned_long_long_void_Insert(void* self, void* name, void* out, void* out2);  // 1404229c0
extern "C" void crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" void sub_141789060(void);
extern "C" void sub_1417b0b40(void);

extern "C" char DAT_141a08110[];
extern "C" char DAT_141a08130[];
extern "C" char DAT_141a08148[];
extern "C" char DAT_1420b02f0[];
extern "C" char DAT_1431e0de8[];
extern "C" long long DAT_1431e0dec;
extern "C" int DAT_1431e0df4;
extern "C" void* DAT_1431e0df8;
extern "C" long long DAT_1431e1100;
extern "C" int DAT_1431e1108;
extern "C" void* DAT_14326fba0;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TmpStr {
    char* slot[1];
    ~TmpStr() { ((void (*)(void*))BSFixedString_Release)(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400de5f0(void) {
    char** nameSlot;
    {
        TmpStr nameHolder;
        nameSlot = BSFixedString_ctor_b0f90(nameHolder.slot, (const char*)str_hkVis);
        DAT_14326fba0 = (void*)AutoRegisterFactory_BSTDerivedCreator_BShkVisibilityController_BShkNonTransformController_BSTCreateFactoryMana;
        ModuleTlsBlock* tb = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
        if (CreateFactoryInstanceFromRecord_guard > tb->initThreadEpoch) {
            crt_Init_thread_header(&CreateFactoryInstanceFromRecord_guard);
            if (CreateFactoryInstanceFromRecord_guard == -1) {
                crt_memset(CreateFactoryInstanceFromRecord_static_data_2, 0, 0x320);
                CreateFactoryInstanceFromRecord_static_qword = 0;
                CreateFactoryInstanceFromRecord_static_int = 0;
                CreateFactoryInstanceFromRecord_static_pScatterEntry = (void*)CreateFactoryInstanceFromRecord_static_data;
                CreateFactoryInstanceFromRecord_static_pScatterEntry_2 = 0;
                crt_atexit(sub_141789060);
                crt_Init_thread_footer(&CreateFactoryInstanceFromRecord_guard);
            }
        }
        void** factory = &DAT_14326fba0;
        char inserted;
        BSTStaticHashMap_unsigned_long_long_void_Insert(&CreateFactoryInstanceFromRecord_static_data_2, nameSlot, &factory, &inserted);
        DAT_14326fba0 = (void*)AutoRegisterCreator_BShkVisibilityController_BSTCreateFactoryManager_BSFixedString_BShkNonTransformController;
    }
    return crt_atexit(sub_1417b0b40);
}

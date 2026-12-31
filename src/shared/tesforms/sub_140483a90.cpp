// name: AutoRegisterCreator<BGSProcedureShout, BSTCreateFactoryManager<BSFixedString,IProcedure,256>>::AutoRegisterCreator  // src: GUESS (confidence: medium) (static init builds "Shout" key, registers creator once)
#include "types/ProcedureFactory.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// Opaque_140483a90_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140483a90_creatorSlot;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void* ProcedureFactory_GetSingleton();  // 14045d250
extern "C" unsigned long long BSTScatterTable_InsertOrAssign_5c9f0(void* mgr, void* key, void* creator);  // 14045c9f0
extern "C" void dtor_14178b9e0();
extern "C" char DAT_1431ec938[];
extern "C" int DAT_1431ec948;
extern "C" void* DAT_1420b1cb8;
extern "C" char DAT_1418d0340[];
extern "C" unsigned DAT_14369a278;

namespace {
struct FS {
    void* p;
    ~FS() { BSFixedString_Release(this); }
};
}

// AutoRegisterCreator<BGSProcedureShout, BSTCreateFactoryManager<BSFixedString,IProcedure,256>> static init:
// builds the key string "Shout", then (once, thread-safe) registers the creator and its atexit cleanup.
extern "C" void sub_140483a90() {
    {
        FS keyBuf;  // src: GUESS (medium) temp BSFixedString holder, destroyed at scope end
        void* keyString = BSFixedString_ctor_b0f90(&keyBuf, "Shout");  // src: GUESS (medium) BSFixedString built from "Shout"
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName, keyString);
    }
    // per-thread TLS block; DAT_14369a278 holds the TLS slot index shared by this module
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) TLS base lookup
    if (AutoRegisterCreator_ctor_guard > tlsBlock->initThreadEpoch) {
        crt_Init_thread_header(&AutoRegisterCreator_ctor_guard);
        if (AutoRegisterCreator_ctor_guard == -1) {
            // one-time init: register creator with the factory manager
            Opaque_140483a90_creatorSlot* creatorSlot = (Opaque_140483a90_creatorSlot*)&g_AutoRegisterFactory_BSFixedString_IProcedure_256_25;  // src: GUESS (medium) creator storage pointer passed by address
            BSTScatterTable_InsertOrAssign_5c9f0((char*)&((ProcedureFactory*)ProcedureFactory_GetSingleton())->creators, BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName, &creatorSlot);
            g_AutoRegisterFactory_BSFixedString_IProcedure_256_25 = AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_24;
            crt_atexit(dtor_14178b9e0);  // register atexit cleanup
            crt_Init_thread_footer(&AutoRegisterCreator_ctor_guard);
        }
    }
}

// name: InitBSPathingSolutionStatics  // src: GUESS (confidence: medium) (registers "BSPathingSolution" class name, TLS-guarded lazy init of a 0x620-byte object, atexit teard)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f19b0_DAT_14324fec8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f19b0_DAT_14324fec8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
    void* entries;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f19b0_DAT_14324fec8) == 0x18, "Struct_1400f19b0_DAT_14324fec8 layout");
}

namespace {
// Struct_1400f19b0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400f19b0_base {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;                        // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f19b0_base) == 0x2A0C, "Struct_1400f19b0_base layout");
}
// Lazy init of BSPathingSolution factory: TLS-guarded registration, then atexit tail call.
extern "C" int DAT_1433509d0;
extern "C" void* DAT_1433509c8;
extern "C" int DAT_1432504e8;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1432504e0;
extern "C" char DAT_14324fec8[];
extern "C" char DAT_141abef90[];
extern "C" char DAT_141abefd0[];
extern "C" char DAT_1420b8288[];

extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void BSTScrapHashMap_Insert_dc470(void* a, void* b, void* c, void* d, unsigned long long e);  // 1411dc470
extern "C" void sub_14179e230(void);
extern "C" void sub_1417b6140(void);

extern "C" int sub_1400f19b0(void) {
    int typeID;
    char inserted;
    int v3;
    void** factory;

    typeID = BSPathingSolution_GetClassType_icrc;
    if (!BSPathingSolution_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240((unsigned*)&BSPathingSolution_GetClassType_icrc, "BSPathingSolution", 0);
        typeID = BSPathingSolution_GetClassType_icrc;
    }
    v3 = typeID;
    DAT_1433509c8 = (void*)AutoRegisterFactory_BSTDerivedCreator_BSPathingSolution_BSPathingSolution_BSTSmartPointerPathingFactoryManager;

    {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        Struct_1400f19b0_base* base = (Struct_1400f19b0_base*)tls[g_tls_index];
        if (ResolveFactoryObjectRef_guard > base->initThreadEpoch) {
            crt_Init_thread_header(&ResolveFactoryObjectRef_guard);
            if (ResolveFactoryObjectRef_guard == -1) {
                crt_memset(ResolveFactoryObjectRef_static_data_2, 0, 0x620);
                *(long long*)((Struct_1400f19b0_DAT_14324fec8*)ResolveFactoryObjectRef_static_data_2)->unk04 = 0;
                ((Struct_1400f19b0_DAT_14324fec8*)ResolveFactoryObjectRef_static_data_2)->unk0C = 0;
                ((Struct_1400f19b0_DAT_14324fec8*)ResolveFactoryObjectRef_static_data_2)->entries = (void*)ResolveFactoryObjectRef_static_data;
                ResolveFactoryObjectRef_static_pEntry_2 = 0;
                crt_atexit(sub_14179e230);
                crt_Init_thread_footer(&ResolveFactoryObjectRef_guard);
            }
        }
    }

    factory = (void**)&DAT_1433509c8;
    BSTScrapHashMap_Insert_dc470(ResolveFactoryObjectRef_static_data_2, &v3, &factory, &inserted, (unsigned long long)-2);
    DAT_1433509c8 = (void*)AutoRegisterPathing_BSPathingSolution_BSTSmartPointerPathingFactoryManager_BSPathingSolution_64_vftable;
    return crt_atexit(sub_1417b6140);
}

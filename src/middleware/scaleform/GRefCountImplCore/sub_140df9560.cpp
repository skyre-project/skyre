// name: GFxSubImageResourceCreator::CreateSubImageResourceData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.619; declared GFxResourceData GFxSubImageResourceCreator::CreateSubImageResourceData(GFxSubImageResourceInfo *))
// sub_140df9560: TLS-guarded one-time init, then vcall slot 1 on global DAT_1420ce000 and store vptr/arg into a1.
#include "types/GFxSubImageResourceInfo.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df9560_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9560_tlsBase {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140df9560_tlsBase) == 0x2A10, "Struct_140df9560_tlsBase layout");
}

namespace {
// Struct_140df9560_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxSubImageResourceCreator at the same offsets
struct Struct_140df9560_a1 {
    void* __vftable;                        // 00
    void* subImageResourceInfo;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9560_a1) == 0x10, "Struct_140df9560_a1 layout");
}

extern "C" char DAT_1420ce000[];
extern "C" int DAT_1432766f0;
extern "C" unsigned int DAT_14369a278;
extern "C" void sub_1417b16a0(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" char* sub_140df9560(Struct_140df9560_a1* object /* src: GUESS (low) */, GFxSubImageResourceInfo* subImageResourceInfo) {
    char** tlsArr = (char**)__readgsqword(0x58);
    Struct_140df9560_tlsBase* tlsBase = (Struct_140df9560_tlsBase*)tlsArr[g_tls_index];
    if (GFxSubImageResourceCreator_CreateResourceData_guard > tlsBase->initThreadEpoch) {
        crt_Init_thread_header(&GFxSubImageResourceCreator_CreateResourceData_guard);
        if (GFxSubImageResourceCreator_CreateResourceData_guard == -1) {
            crt_atexit(sub_1417b16a0);
            crt_Init_thread_footer(&GFxSubImageResourceCreator_CreateResourceData_guard);
        }
    }
    (*(void (**)(void*, char*))(*(char**)DAT_1420ce000 + 8))(DAT_1420ce000, (char*)subImageResourceInfo);
    object->__vftable = DAT_1420ce000;
    object->subImageResourceInfo = subImageResourceInfo;
    return (char*)object;
}

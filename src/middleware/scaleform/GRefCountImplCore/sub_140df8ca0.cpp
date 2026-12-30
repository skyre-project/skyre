// name: GFxImageFileResourceCreator::CreateImageFileResourceData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.619; declared GFxResourceData GFxImageFileResourceCreator::CreateImageFileResourceData(GFxImageFileInfo *))
#include "types/GFxImageFileResourceCreator.h"
#include "types/GFxImageFileInfo.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140df8ca0_g_tls_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df8ca0_g_tls_index {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

namespace {
// Struct_140df8ca0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8ca0_p {
    void* creator;                        // 00  src: GUESS (medium)
    void* imageInfo;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140df8ca0_p) == 0x10, "Struct_140df8ca0_p layout");
}
// sub_140df8ca0: TLS-guarded one-time init, virtual dispatch on DAT_1420cdff0, stores {obj, a2} into a1, returns a1.
extern "C" char DAT_1420cdff0[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432766e8;
extern "C" void dtor_1417b1680(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" void* sub_140df8ca0(GFxImageFileResourceCreator* resourceCreator /* src: GUESS (medium) */, GFxImageFileInfo* imageInfo /* src: GUESS (medium) */) {
    char** tls = (char**)__readgsqword(0x58);
    if (GFxImageFileResourceCreator_CreateResourceData_guard > ((Struct_140df8ca0_g_tls_index*)tls[g_tls_index])->initThreadEpoch) {
        crt_Init_thread_header(&GFxImageFileResourceCreator_CreateResourceData_guard);
        if (GFxImageFileResourceCreator_CreateResourceData_guard == -1) {
            crt_atexit(dtor_1417b1680);
            crt_Init_thread_footer(&GFxImageFileResourceCreator_CreateResourceData_guard);
        }
    }
    char* obj = DAT_1420cdff0;
    (*(void (**)(void*, char*))(*(char**)obj + 8))(obj, (char*)imageInfo);
    Struct_140df8ca0_p* p = (Struct_140df8ca0_p*)resourceCreator;
    p->creator = obj;
    p->imageInfo = imageInfo;
    return resourceCreator;
}

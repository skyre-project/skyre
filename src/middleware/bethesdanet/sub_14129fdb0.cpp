// name: BSPlatform::OnBundlePreview  // src: GUESS (confidence: medium) (delivers the bundle preview of a finished request to the listener)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14129fdb0: bnet callback dispatch with fallback object construction and std::function invoke.
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129fdb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129fdb0_a1 {
    void* requestOwner;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x38];
    void* callbackImpl;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129fdb0_a1) == 0x48, "Struct_14129fdb0_a1 layout");
}

extern "C" void BSPlatform_ModDetails_dtor(char* self);  // 1405fc5c0
extern "C" void BSPlatform_BSAsyncRequestMap_Remove_Thunk(char* a, char* b);  // 141257f80
extern "C" void* BSPlatform_Vccs_BundlePreviewInfo_ctor(char* self, void* details);  // 141286260
extern "C" void bnet_Catalog_Bundle_ctor(void* a1);  // 1412a1310
extern "C" void bnet_Catalog_BundlePreview_dtor(long long* item);  // 1412a1d30
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" int BSPlatform_GetBNetResultFromError(long long key);  // 1412b4840
extern "C" __declspec(noreturn) void std_Xbad_function_call();

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Guard10 {
    char buf[0x138];
    ~Guard10() { BSPlatform_ModDetails_dtor(buf); }
};

struct BigObj {
    long long base[2764];
    void* ptr;
    void* p1;
    void* p2;
    void* p3;
    char flag;
    char pad[7];
    ~BigObj() {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(ptr);
            ptr = nullptr;
            p1 = nullptr;
            p2 = nullptr;
        }
        bnet_Catalog_BundlePreview_dtor(base);
    }
};
}

extern "C" void sub_14129fdb0(Struct_14129fdb0_a1* self /* src: GUESS (medium) */, long long* record /* src: GUESS (medium) */) {
    ((void (*)(long long, long long, long long*))BSPlatform_LogOperationResult_Stripped)(record[0], record[3], record + 4);
    BSPlatform_BSAsyncRequestMap_Remove_Thunk(*(char**)self->requestOwner, (char*)record[0]);
    int status = BSPlatform_GetBNetResultFromError(record[3]);
    if (status) {
        BigObj bigObj;
        memset(bigObj.base, 0, 0x5660);
        bnet_Catalog_Bundle_ctor(bigObj.base);
        bigObj.ptr = nullptr;
        bigObj.p2 = nullptr;
        bigObj.p3 = nullptr;
        bigObj.flag = 0;
        bigObj.p1 = nullptr;
        {
            Guard10 guard;
            void* modDetails = BSPlatform_Vccs_BundlePreviewInfo_ctor(guard.buf, &bigObj);
            long long operationId = record[0];
            int noError = status;
            void* unk40 = self->callbackImpl;
            if (!unk40)
                std_Xbad_function_call();
            (*(void (**)(void*, int*, long long*, void*))(*(char**)unk40 + 0x10))(unk40, &noError, &operationId, modDetails);
        }
    } else {
        Guard10 guard;
        void* modDetails = BSPlatform_Vccs_BundlePreviewInfo_ctor(guard.buf, (void*)record[1]);
        long long operationId = record[0];
        int noError = 0;
        void* unk40 = self->callbackImpl;
        if (!unk40)
            std_Xbad_function_call();
        (*(void (**)(void*, int*, long long*, void*))(*(char**)unk40 + 0x10))(unk40, &noError, &operationId, modDetails);
    }
    void (*fn)(long long) = (void (*)(long long))record[2];
    if (fn)
        fn(record[1]);
    record[1] = 0;
}

// name: BSPlatform::OnUploadStarted  // src: GUESS (confidence: medium) (BNet HTTP completion: notify the registered async request (RTTI-cast) and, on success, re-post a callback built on the response; frees a3)
// sub_1412d3900: BNet HTTP completion: notify the registered async request (RTTI-cast) and, on success, re-post a callback built on the response; frees a3.
#include "global_names.h"  // global names

namespace {
// Struct_1412d3900_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3900_a3 {
    unsigned char _pad_0[0x8];
    char* uploadID;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412d3900_a3) == 0x10, "Struct_1412d3900_a3 layout");
}

namespace {
// Struct_1412d3900_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3900_p {
    unsigned char _pad_0[0x80];
    char* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d3900_p) == 0x88, "Struct_1412d3900_p layout");
}
extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" char* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" void BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" void** sub_1412b71c0();
extern "C" void DestroyObject_d3aa0(void* inner);  // 1412d3aa0
extern "C" void sub_1412de2b0(void* out, void* vt, void* b, void* cb);
extern "C" char* sub_1412d2400(char* self, char flags);
extern "C" void* __RTDynamicCast(void* obj, long vfdelta, void* from, void* to, int isref) noexcept(false);
extern "C" char DAT_141ae1890[];
extern "C" char DAT_141ad4928[];
extern "C" char DAT_14217e940[];
extern "C" char DAT_14217baf8[];

namespace {
struct Inner {
    void* vt;
    char p0[0x58];
    long long m60;
    long long pad68;
    long long m70;
    long long m78;
    long long pad80;
    long long m88;
    char m90;
    char p91[0x207];
    long long m298;
    char m2a0;
    char p2a1[0x1ff];
    long long m4a0;
    char m4a8;
    char p4a9[7];
};
struct Cb {
    void* vt;
    void* obj;
    void (*fn)(void*);
};
}

extern "C" long long sub_1412d3900(unsigned long long requestId /* src: GUESS (medium) */, int status /* src: GUESS (medium) */, Struct_1412d3900_a3* uploadTask /* src: GUESS (medium) */) {
    long long result = (long long)BSPlatform_BSAsyncRequestMap_Find(requestId);
    if (result) {
        Struct_1412d3900_p* p = (Struct_1412d3900_p*)__RTDynamicCast((void*)result, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_TypeDescriptor, 0);
        if (p) {
            char* obj = p->callback;
            if (obj) {
                unsigned long long key = requestId;
                int code = status;
                (*(void (**)(void*, int*, unsigned long long*))(*(char**)obj + 0x10))(obj, &code, &key);
            }
        }
        BSPlatform_BSAsyncRequestMap_Remove(requestId);
    }
    if (status) {
        char* b = uploadTask->uploadID;
        if (b) {
            Inner in;
            Cb cb;
            in.vt = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_24;
            cb.obj = &in;
            cb.fn = DestroyObject_d3aa0;
            in.m60 = -1;
            in.m70 = 0;
            in.m78 = -1;
            in.m88 = 0;
            in.m90 = 0;
            in.m298 = 0;
            in.m2a0 = 0;
            in.m4a0 = 0;
            in.m4a8 = 0;
            cb.vt = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
            char out[0x30];
            sub_1412de2b0(out, *sub_1412b71c0(), b, &cb);
            std_shared_ptr_dtor_84e80(out + 0x10);
            if (cb.fn)
                cb.fn(cb.obj);
        }
    }
    if (uploadTask)
        return (long long)sub_1412d2400((char*)uploadTask, 1);
    return result;
}

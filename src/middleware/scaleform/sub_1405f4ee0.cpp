// name: BNETRequester::StartRequest_1405f4ee0  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// sub_1405f4ee0: BSPlatform user-content request. If the platform service flag (+0x11f) is set,
// build a request record (id + two strings from the content), dispatch it through the net
// manager with a callback, and record the returned handle; otherwise report error 0x30.
#include "global_names.h"  // global names

namespace {
// Struct_1405f4ee0_f: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405f4ee0_f {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_1405f4ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4ee0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4ee0_a1) == 0x10, "Struct_1405f4ee0_a1 layout");
}
extern "C" char DAT_141b58020[];
extern "C" char DAT_1419000a0[];  // std::_Func_impl_no_alloc<void(*)(BNetResult,u64,const BSUserContent&)> vftable
extern "C" void* DAT_1431e0138;

extern "C" void BSString_Set_0d710(void* str, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* req, void* content);  // 140584b00
extern "C" void BNETRequester_QueueRequestResponse(void* self, unsigned id, void* p, unsigned err);  // 1405f6f50
extern "C" void BNETRequestList_Add(void* self, unsigned id, void* p, long long handle);  // 1405f7140
extern "C" void BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void BSPlatform_ContentId_SetFromPath(void* self, void* a);  // 14125ad40
extern "C" void BSPlatform_ContentId_IsSet_AndRelease(void* req);  // 14125b1d0
extern "C" char* BSWin32SystemUtility_func();  // 141598ef0
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestContentDetails(void* mgr, void* req, void* fn);  // 141254ab0
extern "C" long long BSPlatform_BSBethesdaPlatform_DispatchContentRequest(void* mgr, void* req, void* fn);  // 141256730
extern "C" void BNETRequester_OnRequestDone_fa660(int responseType, void* a2, void* a3);  // 1405fa660

namespace {
struct Str {
    char* p;
    int n;
};
struct Content {  // BSPlatform::BSUserContent (0x28 bytes seen)
    unsigned id0, id1;
    char* name;  // +0x8
    char pad[8];
    char* desc;  // +0x18
    char pad2[8];
    Content() { BSPlatform_ContentId_ctor_5ac80(this); }
    ~Content() { BSPlatform_ContentId_dtor(this); }
};
struct Req {
    unsigned id0, id1;
    Str name;                           // +0x8
    Str desc;                           // +0x18
    Req* self;                          // +0x28
};
struct Fn {  // std::function<void(BNetResult, u64, const BSUserContent&)> with no-alloc impl
    void* vt;
    void* fn;
    char pad[0x30];
    void* ptr;
};
}

extern "C" long long sub_1405f4ee0(Struct_1405f4ee0_a1* self /* src: GUESS (medium) */, unsigned requestCode /* src: GUESS (medium) */, void* srcName /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    if (!BSWin32SystemUtility_func()[0x11f]) {
        BNETRequester_QueueRequestResponse(self, requestCode, srcName, 0x30);
        return -1;
    }
    Content c;
    BSPlatform_ContentId_SetFromPath(&c, srcName);
    Req r;
    r.self = &r;
    r.id0 = c.id0;
    r.id1 = c.id1;
    r.name.p = 0;
    r.name.n = 0;
    BSString_Set_0d710(&r.name, c.name ? c.name : str_Empty_19, 0);
    r.desc.p = 0;
    r.desc.n = 0;
    BSString_Set_0d710(&r.desc, c.desc ? c.desc : str_Empty_19, 0);
    BSPlatform_ContentId_IsSet_AndRelease(&r);
    Fn f;
    long long h;
    if (flag) {
        f.vt = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_BSUserContent_const_ptr64_vo;
        f.fn = (void*)BNETRequester_OnRequestDone_fa660;
        ((Struct_1405f4ee0_f*)(&f))->callable = &f;
        h = BSPlatform_BSBethesdaPlatform_DispatchContentRequest(g_pBSPlatform_BSBethesdaPlatform, BSPlatform_ContentId_ContentId_Copy(&r, &c), &f);
    } else {
        f.vt = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_BSUserContent_const_ptr64_vo;
        f.fn = (void*)BNETRequester_OnRequestDone_fa660;
        ((Struct_1405f4ee0_f*)(&f))->callable = &f;
        h = BSPlatform_BSBethesdaPlatform_RequestContentDetails(g_pBSPlatform_BSBethesdaPlatform, BSPlatform_ContentId_ContentId_Copy(&r, &c), &f);
    }
    if (h == -1)
        BNETRequester_QueueRequestResponse(self, requestCode, srcName, 2);
    else
        BNETRequestList_Add(&self->requestList, requestCode, srcName, h);
    return h;
}

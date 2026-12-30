// name: BNETRequester::StartRequest_1405f5350  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// sub_1405f5350: if subsystem enabled, builds two BSStr names + callback, dispatches; else reports 0x30 error and returns -1
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f5350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f5350_self {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f5350_self) == 0x10, "Struct_1405f5350_self layout");
}

struct BSStr {
    const char* p;
    unsigned n;
};

extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

namespace {
struct Tmp21 {
    int a;
    int b;
    const char* s1;
    char pad[8];
    const char* s2;
};
struct Guard21 {
    Tmp21 t;
    char room[8];  // the {u32, u32, BSString, BSString} record is 0x28: sub_14125ac80 initialises up to +0x24
    Guard21() { BSPlatform_ContentId_ctor_5ac80(&t); }
    ~Guard21() { BSPlatform_ContentId_dtor((char*)&t); }
};
struct Rec30 {
    int a;
    int b;
    BSStr s1;
    BSStr s2;
    void* p;
};
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequestList_Add(char* self, unsigned id, void* a, void* b);  // 1405f7140
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(int* rec);  // 14125b1d0
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSPlatform_ContentId_SetFromPath(void* self, void* b);  // 14125ad40
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_ReportContent(void* mgr, void* s, unsigned id, void* reportReason, void* fn);  // 141255450
extern "C" void BNETRequester_OnRequestDone(int a1, void* key);  // 1405f9ea0
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418efac8[];
extern "C" void* DAT_1431e0138;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_1405f5350(Struct_1405f5350_self* self, unsigned requestCode /* src: GUESS (medium) */, unsigned char* srcName /* src: GUESS (medium) */, unsigned kind /* src: GUESS (medium) */, void* reportReason /* src: GUESS (medium) */) {
    if (((char*)BSWin32SystemUtility_func())[0x11f]) {
        Guard21 g;
        Rec30 r;
        r.a = g.t.a;
        r.b = g.t.b;
        r.p = &r;
        r.s1.p = 0;
        r.s1.n = 0;
        const char* s = g.t.s1 ? g.t.s1 : str_Empty_19;
        BSString_Set_0d710(&r.s1, s, 0);
        r.s2.p = 0;
        r.s2.n = 0;
        const char* s2 = g.t.s2 ? g.t.s2 : str_Empty_19;
        BSString_Set_0d710(&r.s2, s2, 0);
        BSPlatform_ContentId_IsSet_AndRelease((int*)&r);
        void* fv[9];
        r.p = fv;
        fv[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int;
        fv[1] = (void*)BNETRequester_OnRequestDone;
        fv[7] = fv;
        void* b = BSPlatform_ContentId_ContentId_FromPath(&r, srcName);
        long long h = BSPlatform_BSBethesdaPlatform_Mods_ReportContent(g_pBSPlatform_BSBethesdaPlatform, b, kind, reportReason, fv);
        unsigned long long resultHandle = h;
        if (h == -1)
            BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 2);
        else
            BNETRequestList_Add((char*)&self->requestList, requestCode, srcName, (void*)h);
        return resultHandle;
    } else {
        BNETRequester_QueueRequestResponse((long long)self, requestCode, srcName, 0x30);
        return 0xFFFFFFFFFFFFFFFFull;
    }
}

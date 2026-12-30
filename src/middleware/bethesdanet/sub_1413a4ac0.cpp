// sub_1413a4ac0: ctor of a bethesdanet request object: base/sub-object init, vtables, moved callback pair (+0x150),
// allocates a 0x4d0 Callback node and a 0x23040 request wrapped in (object, deleter) holders, installs handle at +0x18.
#include <new>
#include "global_names.h"  // global names

struct Holder {
    void* p0;
    void* p1;
};

extern "C" void* bnet_DeleteObject_a8ea0(void* p);  // 1412a8ea0
extern "C" void bnet_TaskList_AddTask(char* thisAdj, Holder* h);  // 141382d60
extern "C" void** bnet_Subscription_ctor(void** self);  // 141390450
extern "C" void* bnet_DeleteObject_a41f0(void* request);  // 1413a41f0
extern "C" void* bnet_StepsOperation_ctor(void* self);  // 1413a4710
extern "C" void** bnet_MakeHttpTask(void** out, char** target, void* arg);  // 1413e55a0
extern "C" void* bnet_Legal_ListDocumentsRequest_ctor_24430(void** self, unsigned int language, int country, char* a4, const wchar_t* urlText);  // 141424430

extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_a5c10(void* self);  // 1413a5c10
extern "C" void bnet_StepsOperation_dtor(void* self);  // 14130a2e0
extern "C" void sub_141391400(void* self);

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b02548[];
extern "C" char DAT_141b02598[];
extern "C" char DAT_141b025a8[];
extern "C" char DAT_141b02698[];
extern "C" char DAT_141ad8118[];

namespace {

struct UniquePtr {
    void* p;
    void* (*del)(void*);
    __forceinline UniquePtr(void* p_, void* (*del_)(void*)) : p(p_), del(del_) {}
    __forceinline ~UniquePtr() {
        if (del)
            del(p);
        p = 0;
    }
};

struct TempReq {
    void* p;
    void* (*del)(void*);
    long long f10;
    long long f18;
    __forceinline TempReq() : f10(0), f18(0) {}
    __forceinline ~TempReq() {
        if (del)
            del(p);
        p = 0;
    }
};

struct Base0 {
    char pad[0x120];
    __forceinline Base0() { bnet_StepsOperation_ctor(this); }
    __forceinline ~Base0() { bnet_StepsOperation_dtor(this); }
};

struct Sub120 {
    void* p;
    __forceinline Sub120() { bnet_Subscription_ctor(&p); }
    __forceinline ~Sub120() { sub_141391400(&p); }
};

struct ReqObj : Base0 {
    Sub120 s120;
    __forceinline ReqObj(unsigned int a2, int a3, char* a4, char a5, void** a6, void** a7) {
        char* a1 = (char*)this;
        *(void**)a1 = bnet_Legal_ListUnacceptedLegalDocumentsRequest_vftable;
        *(void**)(a1 + 0x18) = bnet_Legal_ListUnacceptedRequest_vftable_for_IJobCollection;
        *(void**)(a1 + 0x120) = bnet_Legal_ListUnacceptedRequest_vftable_for_Observable;
        *(void**)(a1 + 0x148) = *a6;
        *(void**)(a1 + 0x150) = a7[0];
        *(void**)(a1 + 0x158) = a7[1];
        a7[0] = 0;
        a7[1] = 0;
        *(int*)(a1 + 0x160) = 0;
        *(char*)(a1 + 0x164) = a5;
        *(char*)(a1 + 0x165) = 0;
        *(long long*)(a1 + 0x168) = 0;
        *(long long*)(*(char**)(a1 + 0x150) + 0x78) = *(long long*)(a1 + 0x128);

        char* o = (char*)g_bnet_ModDetails_dtor_pItem(0x4D0);
        *(char**)(o + 0x20) = a1;
        *(void**)(o + 0x18) = DAT_141b02698;
        *(char**)(o + 0x8) = o + 0x18;
        *(void**)(o + 0x10) = (void*)bnet_std_detail_FunctionImpl_DestroyInBuffer_a5c10;
        *(long long*)(o + 0x78) = -1;
        *(long long*)(o + 0x80) = 0;
        *(long long*)(o + 0x88) = 0;
        *(long long*)(o + 0x90) = 0;
        *(long long*)(o + 0x98) = -1;
        *(long long*)(o + 0xA8) = 0;
        *(char*)(o + 0xB0) = 0;
        *(long long*)(o + 0x2B8) = 0;
        *(char*)(o + 0x2C0) = 0;
        *(long long*)(o + 0x4C0) = 0;
        *(char*)(o + 0x4C8) = 0;
        *(void**)o = bnet_Callback_bnet_UniquePtr_bnet_impl_FixedVector_bnet_Legal_Document_5_1_1_bnet_impl_StdAllocator_bnet_Legal;

        UniquePtr v17(o, bnet_DeleteObject_a8ea0);
        void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
        UniquePtr v15(bnet_Legal_ListDocumentsRequest_ctor_24430((void**)p, a2, a3, a4, (const wchar_t*)&v17), bnet_DeleteObject_a41f0);
        TempReq v20;
        void** v13 = bnet_MakeHttpTask((void**)&v20, (char**)&v15, 0);
        Holder v19;
        v19.p0 = v13[0];
        v19.p1 = v13[1];
        v13[0] = 0;
        v13[1] = 0;
        bnet_TaskList_AddTask(a1 + 0x18, &v19);
    }
};

}  // namespace

// sub_1413a4ac0  name: bnet::Legal::ListUnacceptedLegalDocumentsRequest::ListUnacceptedLegalDocumentsRequest  // src: GUESS (confidence: medium) (sets the same vtable 141b02548 and members, without a session; an overload of the constructor 1413a47b0)
extern "C" char* sub_1413a4ac0(char* storage /* src: GUESS (low) */, unsigned int a2, int a3, char* a4, char a5, void** callbackRef /* src: GUESS (low) */, void** a7) {
    __assume(storage != 0);
    new (storage) ReqObj(a2, a3, a4, a5, callbackRef, a7);
    return storage;
}

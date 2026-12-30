// name: bnet_SubmitRequest_0x168  // src: GUESS (confidence: low) (wraps a callback in a 0x168-byte request, registers it with the request manager)
// Asks the callback source a3 (vtable slot 0x18) for its (object, deleter) pair, builds a 0x168-byte request
// object (sub_1413b36a0) keyed off the bnet manager +0x6b0, releases the pair, writes the request's future
// (request+0x120) into the result a1 (sub_1412ed4b0) and hands {request, sub_14131d770} to the manager's queue
// (vcall slot 0 on manager+0x10). Returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_1413891e0_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413891e0_mgr_2 {
    unsigned char _pad_0[0x10];
    unsigned char jobQueue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413891e0_mgr_2) == 0x18, "Struct_1413891e0_mgr_2 layout");
}

namespace {
// Struct_1413891e0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413891e0_mgr {
    unsigned char _pad_0[0x10];
    unsigned char jobQueue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413891e0_mgr) == 0x18, "Struct_1413891e0_mgr layout");
}

namespace {
// Struct_1413891e0_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413891e0_req {
    unsigned char _pad_0[0x120];
    unsigned char asyncOperation[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413891e0_req) == 0x128, "Struct_1413891e0_req layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" char* SessionOperation_ctor_b36a0(char* self, void* operation, unsigned long long* unk158, void* callback);  // 1413b36a0
extern "C" void* bnet_DeleteTask_1d770(void* self);  // 14131d770
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, void* op);  // 1412ed4b0

namespace {
struct FnPair {
    void* p;
    void (*fn)(void*);
};
struct Task {
    void* p;
    void* fn;
    void* z0;
    void* z1;
};
}

extern "C" void* sub_1413891e0(void** out /* src: GUESS (medium) */, void* operation /* src: GUESS (medium) */, void** callback /* src: GUESS (medium) */) {
    FnPair cbp;
    void* obj = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &cbp);
    unsigned long long key = *(unsigned long long*)(bnet_GetGlobalContext() + 0x1a70) + 0x6b0;
    char* mem = (char*)g_bnet_ModDetails_dtor_pItem(0x168);
    Struct_1413891e0_req* req = (Struct_1413891e0_req*)SessionOperation_ctor_b36a0(mem, operation, &key, obj);
    if (cbp.fn)
        cbp.fn(cbp.p);
    cbp.p = 0;
    Struct_1413891e0_mgr* mgr = (Struct_1413891e0_mgr*)*(unsigned long long*)(bnet_GetGlobalContext() + 0x1a70);
    bnet_AsyncOperationProxy_ctor_ed4b0(out, req ? (void*)&req->asyncOperation : (void*)0);
    Task t;
    t.p = req;
    t.fn = (void*)&bnet_DeleteTask_1d770;
    t.z0 = 0;
    t.z1 = 0;
    (**(void (***)(void*, void*))((Struct_1413891e0_mgr_2*)mgr)->jobQueue)(&mgr->jobQueue, &t);
    return out;
}

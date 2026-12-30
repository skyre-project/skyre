// name: SetButtonMapping_Invoke  // src: GUESS (confidence: low) (makes a two-value argument list and calls SetButtonMapping in the movie)
// sub_14117b8c0: asks the object (vtbl+0x70) for its button-mapping value, notifies the UI manager
// (sub_14117ba40) with a small guard record, builds a two-element FxResponseArgs<1> and sends it as
// "SetButtonMapping" through sub_14117a9d0.
#include "global_names.h"  // global names
extern "C" void* DAT_143204b30;
extern "C" void* DAT_1431a5690;
extern "C" char vtbl_14196f5d8[];
extern "C" char vtbl_14196f398[];
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* a, void* tag, int* obj);  // 140cf6830
extern "C" long long GFxValue_ObjectInterface_ObjectRelease(void* a, void* tag, int* obj);  // 140cf6890
extern "C" void sub_14117ba40(void* a, void* b);
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, const char* name, void* args);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4

namespace {
struct Out {
    unsigned long long v5;
    unsigned int v6;
    int* v7;
};
struct Guard {
    unsigned long long* self;
    int state;
    Out* out;
};
// FxResponseArgs<1>: vtable, two 0x18-byte elements, element count.
struct Args {
    void* vt;
    unsigned long long e0m0;
    unsigned int e0m1;
    int* e0m2;
    unsigned long long e1m0;
    unsigned int e1m1;
    int* e1m2;
    int count;
};
}

extern "C" long long sub_14117b8c0(unsigned long long* mappingHost /* src: GUESS (low) */) {
    Out o;
    o.v5 = 0;
    o.v6 = 0;
    (*(void (**)(void*, void*))(*(char**)mappingHost + 0x70))(mappingHost, &o);
    bool ok = BSInputManager_QUsingGamepad((char*)g_Main_ctor_ptr);
    Guard g;
    g.self = mappingHost;
    g.out = &o;
    if (ok) {
        g.state = 2;
    } else {
        g.state = 1;
        sub_14117ba40(ControlMap_pInstance, &g);
        g.self = mappingHost;
        g.state = 0;
        g.out = &o;
    }
    sub_14117ba40(ControlMap_pInstance, &g);
    Args a;
    a.vt = vtbl_14196f5d8;
    EHVectorConstructorIterator(&a.e0m0, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
    a.count = 2;
    if ((a.e1m1 & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease((void*)a.e1m0, &a.e1m0, a.e1m2);
        a.e1m0 = 0;
    }
    a.e1m1 = o.v6;
    a.e1m2 = o.v7;
    if ((o.v6 & 0x40) != 0) {
        a.e1m0 = o.v5;
        GFxValue_ObjectInterface_ObjectAddRef((void*)o.v5, &a.e1m0, o.v7);
    }
    FxValue_AssignAndInvokeCall(mappingHost, "SetButtonMapping", &a);
    CRT_EHVectorDestructorIterator(&a.e0m0, 0x18, 2, GFxValue_Release);
    a.vt = vtbl_14196f398;
    long long result = o.v6 >> 6;
    if ((o.v6 & 0x40) != 0)
        return GFxValue_ObjectInterface_ObjectRelease((void*)o.v5, &o.v5, o.v7);
    return result;
}

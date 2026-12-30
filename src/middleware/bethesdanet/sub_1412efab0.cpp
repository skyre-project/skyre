// name: bnet::StartSimpleDownload_1412efab0  // src: GUESS (confidence: medium) (allocate via IAT getter, build a record via bnet::PurchaseRequest::PurchaseRequest, dispatch to bnet::Network::StartRequest with a cleanup fn-ptr via RAII, return a1)
// sub_1412efab0: allocate via IAT getter, build a record via sub_141378710, dispatch to sub_1413485b0 with a cleanup fn-ptr via RAII, return a1.
#include "global_names.h"  // global names

namespace {
// Struct_1412efab0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412efab0_obj {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412efab0_obj) == 0x1A78, "Struct_1412efab0_obj layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* sub_141378710(void* self, long long params, char* unk1, long long unk2, void* callback, char unk3);
extern "C" void* bnet_DeleteObject_ede90(void* p);  // 1412ede90
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0

namespace {
typedef void* (*CleanupFn)(void*);
struct CleanupRec {
    void* v;
    CleanupFn f;
    __forceinline ~CleanupRec() {
        if (f) f(v);
    }
};
}

extern "C" void* sub_1412efab0(void* self /* src: GUESS (medium) */, long long a2, char* a3, long long a4, void* callback /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x21FE0);
    CleanupRec rec;
    rec.v = sub_141378710(p, a2, a3, a4, callback, 0);
    rec.f = bnet_DeleteObject_ede90;
    Struct_1412efab0_obj* obj = (Struct_1412efab0_obj*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(obj->network, self, &rec.v);
    return self;
}

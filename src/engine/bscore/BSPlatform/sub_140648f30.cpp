// name: StartContentDownload  // src: GUESS (confidence: medium) (refuses when a request handle is live, else hands content ids and callback to the platform; callers show download waiting)
// sub_140648f30: lazy-init a1+0xC8 via a stack std::function-style functor, then release a1+0x40 and a3+0x38 holders.
#include "types/Struct_140648d70.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140648f30_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140648f30_other {
    unsigned char _pad_0[0x38];
    void* otherHolder;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140648f30_other) == 0x40, "Struct_140648f30_other layout");
}

extern "C" char DAT_14190de40[];
extern "C" void* DAT_1431e0138;
extern "C" long long CancelContentUpdates(void* p);  // 14064a4f0
extern "C" void* CallableFunction_assign_const_CallableFunction(void* p, const void* q);  // 14064ab40
extern "C" long long BSPlatform_BSBethesdaPlatform_SearchContentList(void* mgr, long long a2, void* functor);  // 141255f00

namespace {
struct Functor {
    void* vt;
    char pad[0x30];
    void* self;
};
}

extern "C" unsigned int sub_140648f30(Struct_140648d70* self /* src: GUESS (medium) */, long long param2 /* src: GUESS (low) */, Struct_140648f30_other* other /* src: GUESS (medium) */) {
    unsigned int initStatus = 1;  // src: GUESS (low) 1 = already initialised
    if (self->queryHandle == -1) {
        // first call: set up the lazy handle and resolve it through the manager
        CancelContentUpdates(self);
        CallableFunction_assign_const_CallableFunction(&self->queryCallbackStorage[0], other);
        Functor f;  // src: GUESS (low)
        f.vt = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable_2;
        f.self = &f;
        long long handle = BSPlatform_BSBethesdaPlatform_SearchContentList(g_pBSPlatform_BSBethesdaPlatform, param2, &f);  // src: GUESS (medium)
        self->queryHandle = handle;
        if (handle == -1) {
            char* holder = (char*)self->queryCallback;  // src: GUESS (medium)
            if (holder) {
                // release holder; flag tells it whether it is the inline slot at self+8
                (*(void (**)(void*, bool))(*(char**)holder + 0x20))(holder, holder != (char*)&self->queryCallbackStorage[0]);
                self->queryCallback = 0;
            }
            initStatus = 4;
        } else {
            initStatus = 0;
        }
    }
    char* otherHolder = (char*)other->otherHolder;  // src: GUESS (medium)
    if (otherHolder) {
        (*(void (**)(void*, bool))(*(char**)otherHolder + 0x20))(otherHolder, otherHolder != (char*)other);
        other->otherHolder = 0;
    }
    return initStatus;  // src: GUESS (low)
}

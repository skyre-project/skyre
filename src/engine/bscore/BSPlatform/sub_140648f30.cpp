// name: BSPlatform_LazyResolveHandle  // src: GUESS (confidence: low) (resolves handle at self+0xC8 once when it equals -1, releases holders at self+0x40 and other+0x38)
// sub_140648f30: lazy-init a1+0xC8 via a stack std::function-style functor, then release a1+0x40 and a3+0x38 holders.
#include "types/Struct_140648d70.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140648f30_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140648f30_other {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140648f30_other) == 0x40, "Struct_140648f30_other layout");
}

extern "C" char DAT_14190de40[];
extern "C" void* DAT_1431e0138;
extern "C" long long sub_14064a4f0(void* p);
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
    if (self->unkC8 == -1) {
        // first call: set up the lazy handle and resolve it through the manager
        sub_14064a4f0(self);
        CallableFunction_assign_const_CallableFunction(&self->unk08[0], other);
        Functor f;  // src: GUESS (low)
        f.vt = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable_2;
        f.self = &f;
        long long handle = BSPlatform_BSBethesdaPlatform_SearchContentList(g_pBSPlatform_BSBethesdaPlatform, param2, &f);  // src: GUESS (medium)
        self->unkC8 = handle;
        if (handle == -1) {
            char* holder = (char*)self->unk40;  // src: GUESS (medium)
            if (holder) {
                // release holder; flag tells it whether it is the inline slot at self+8
                (*(void (**)(void*, bool))(*(char**)holder + 0x20))(holder, holder != (char*)&self->unk08[0]);
                self->unk40 = 0;
            }
            initStatus = 4;
        } else {
            initStatus = 0;
        }
    }
    char* otherHolder = (char*)other->unk38;  // src: GUESS (medium)
    if (otherHolder) {
        (*(void (**)(void*, bool))(*(char**)otherHolder + 0x20))(otherHolder, otherHolder != (char*)other);
        other->unk38 = 0;
    }
    return initStatus;  // src: GUESS (low)
}

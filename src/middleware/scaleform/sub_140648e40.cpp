// name: PlatformConnection_Start  // src: GUESS (confidence: low) (registers a callback with the platform once and keeps it, else releases both; returns a state)
// locals: src: GUESS (confidence: medium) (named from their use)
// BNet callback registration: lazy-register a no-alloc std::function at a1+0xC8, release functors at a1+0x40 and a2+0x38.
#include "types/Struct_140648d70.h"
#include "global_names.h"  // global names

namespace {
// Struct_140648e40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140648e40_a2 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140648e40_a2) == 0x40, "Struct_140648e40_a2 layout");
}
namespace {
struct FnImpl {
    void* vt;
    void* fn;
    char pad[0x28];
    void* self;
    char tail[8];
};
}

extern "C" char DAT_1419000d8[];
extern "C" void* DAT_1431e0138;
extern "C" void BSPlatform_OnUserContentListResult();  // 1406498a0
extern "C" void CancelContentUpdates(Struct_140648d70* self);  // 14064a4f0
extern "C" void CallableFunction_assign_const_CallableFunction(void* self, void* other);  // 14064ab40
extern "C" long long BSPlatform_BSBethesdaPlatform_CallProvider_577a0(void* mgr, void* func);  // 1412577a0

extern "C" unsigned int sub_140648e40(Struct_140648d70* object /* src: GUESS (low) */, Struct_140648e40_a2* src /* src: GUESS (medium) */) {
    unsigned int result = 1;
    if ((long long)object->queryHandle == -1) {
        CancelContentUpdates(object);
        CallableFunction_assign_const_CallableFunction(&object->queryCallbackStorage, src);
        FnImpl f;
        f.vt = std_BSUserContent_BSTArrayHeapAllocator_Ref_vftable;
        f.fn = (void*)BSPlatform_OnUserContentListResult;
        f.self = &f;
        long long r = BSPlatform_BSBethesdaPlatform_CallProvider_577a0(g_pBSPlatform_BSBethesdaPlatform, &f);
        object->queryHandle = r;
        if (r == -1) {
            void* unk40 = object->queryCallback;
            if (unk40) {
                (*(void (**)(void*, bool))(*(char**)unk40 + 0x20))(unk40, unk40 != (char*)&object->queryCallbackStorage);
                object->queryCallback = 0;
            }
            result = 4;
        } else {
            result = 0;
        }
    }
    void* unk38 = src->callbackImpl;
    if (unk38) {
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != src);
        src->callbackImpl = 0;
    }
    return result;
}

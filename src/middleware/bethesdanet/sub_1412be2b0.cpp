// name: BSPlatform::BSBethesdaPlatform::QuerySubscribed_1412be2b0  // src: GUESS (confidence: medium) (when the platform is enabled, passes a copy of the callback on to BSPlatform::BNet::UserContentManager::QuerySubscribed; -1 otherwise)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412be2b0: guarded call chain via vfunc, shared-ptr release, and tail vcall on a2+0x38.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1412be2b0_self2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be2b0_self2 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412be2b0_self2) == 0x40, "Struct_1412be2b0_self2 layout");
}

namespace {
// Struct_1412be2b0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be2b0_v9 {
    unsigned char _pad_0[0x58];
    unsigned long long requestID;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412be2b0_v9) == 0x60, "Struct_1412be2b0_v9 layout");
}

extern "C" void BSPlatform_BNet_UserContentManager_QuerySubscribed(void* self, void** out9, void* out11);  // 1412c0760

namespace {
struct CtlBlk {
    void** vt;
    volatile long use;
    volatile long weak;
};

struct SharedRel {
    CtlBlk* p;
    __forceinline ~SharedRel() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->use, -1) == 1) {
                ((void (*)(CtlBlk*))p->vt[0])(p);
                if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
                    ((void (*)(CtlBlk*))p->vt[1])(p);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412be2b0(void* object /* src: GUESS (low) */, Struct_1412be2b0_self2* self2) {
    unsigned long long unk58 = 0xFFFFFFFFFFFFFFFFULL;
    char* obj = *(char**)object;
    if (obj && obj[0xA]) {
        alignas(8) unsigned char v11_ff[0x40];  // frame_fix: retail frame object v11 (v11,v12), class 25
        typedef char v11_ff_t[56];
        v11_ff_t& buffer = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
        typedef volatile unsigned long long v12_ff_t;
        v12_ff_t& copy = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x38);
        copy = 0;
        char* unk38 = self2->function;
        if (unk38)
            copy = ((unsigned long long (*)(void*, void*))(*(void***)unk38)[0])(unk38, buffer);
        struct {
            Struct_1412be2b0_v9* object;
            CtlBlk* block;
        } queryResult;  // a std::shared_ptr: the callee writes both
        BSPlatform_BNet_UserContentManager_QuerySubscribed(object, (void**)&queryResult, buffer);
        unk58 = queryResult.object->requestID;
        SharedRel g = {queryResult.block};
    }
    char* function = self2->function;
    if (function) {
        ((void (*)(void*, bool))(*(void***)function)[4])(function, function != (char*)self2);
        self2->function = 0;
    }
    return unk58;
}

// name: InvokeStoredCallback  // src: GUESS (confidence: low) (calls sub_140610d20 on self, then invokes functor at self+0x68 with string and flag)
// Invokes the callback functor at self+0x68 after calling sub_140610d20(self). (src: GUESS (low))
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140610c00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140610c00_self {
    unsigned char _pad_0[0x20];
    void* name;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x40];
    void* callback;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140610c00_self) == 0x70, "Struct_140610c00_self layout");
}

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long ClearPendingEntitlement(void* self, long long a2);  // 140610d20

namespace {
struct BSStrGuard {
    BSStr s;
    __forceinline BSStrGuard(const char* src) {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~BSStrGuard() {
        if (s.data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(s.data, false);
        }
    }
};

struct FuncGuard {
    char storage[0x38];
    void* impl;
    __forceinline FuncGuard(void* src) {
        impl = nullptr;
        if (src) {
            impl = (*(void* (**)(void*, void*))(*(void***)src))(src, storage);
        }
    }
    __forceinline ~FuncGuard() {
        if (impl) {
            (*(void (**)(void*, bool))(*(char**)impl + 0x20))(impl, impl != (void*)storage);
            impl = nullptr;
        }
    }
};
}

extern "C" void sub_140610c00(Struct_140610c00_self* self /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    const char* fallback = str_Empty_19;  // src: GUESS (medium)
    const char* srcStr = (const char*)self->name;  // src: GUESS (medium)
    BSStrGuard strGuard(srcStr ? srcStr : fallback);  // src: GUESS (low)
    FuncGuard callback(self->callback);  // src: GUESS (low)

    ClearPendingEntitlement(self, 0);

    if (callback.impl) {
        // Pass the string and flag to the callback by pointer, as the callee expects.
        const char* argStr = strGuard.s.data ? strGuard.s.data : fallback;  // src: GUESS (medium)
        bool argBool = flag;  // src: GUESS (medium)
        (*(void (**)(void*, const char**, bool*))(*(char**)callback.impl + 0x10))(callback.impl, &argStr, &argBool);
    }
}

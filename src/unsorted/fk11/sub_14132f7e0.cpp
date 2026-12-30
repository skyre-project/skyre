// name: AsyncTaskCompletionHandler  // src: GUESS (confidence: low) (invokes std::function at ctx+0x40 with error code, bumps counter at ctx+0x6A0, then signals shared c)
// sub_14132f7e0: async task completion handler with std::function callback and payload deleter
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14132f7e0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132f7e0_ctrl {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14132f7e0_ctrl) == 0xC, "Struct_14132f7e0_ctrl layout");
}

namespace {
// Struct_14132f7e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132f7e0_a1 {
    void* context;                        // 00  src: GUESS (low)
    void* ctrl;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14132f7e0_a1) == 0x10, "Struct_14132f7e0_a1 layout");
}

namespace {
// Struct_14132f7e0_opt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132f7e0_opt {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14132f7e0_opt) == 0x10, "Struct_14132f7e0_opt layout");
}

namespace {
// Struct_14132f7e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132f7e0_p {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x638];         // 68
    unsigned long long unk6A0;          // 6A0
};
static_assert(sizeof(Struct_14132f7e0_p) == 0x6A8, "Struct_14132f7e0_p layout");
}

namespace {
// Struct_14132f7e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132f7e0_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    unsigned char unk20[0x1];           // 20 only its address is used: extent unknown
};
static_assert(sizeof(Struct_14132f7e0_a2) == 0x28, "Struct_14132f7e0_a2 layout");
}

extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" unsigned int BSPlatform_GetBNetResultFromError(const void* key);  // 1412b4840
extern "C" void* bnet_Optional_Get_Checked(void* a1);  // 14133a0c0
extern "C" bool sub_14133d1a0(void* a1, void* a2);
extern "C" unsigned long long BSPlatform_pagedPlayerContentSearchBundles_Start(void* search);  // 14133cb80
extern "C" __declspec(noreturn) void std_Xbad_function_call();

namespace {

struct SharedPtrPair {
    void* ptr;
    void* ctrl;
};

struct DeleterGuard {
    void** task;
    ~DeleterGuard() {
        void (*fn)(void*) = (void (*)(void*))task[2];
        if (fn) {
            fn(task[1]);
        }
        task[1] = nullptr;
    }
};

struct VCallGuard {
    ~VCallGuard() {}
};

__forceinline void CallStdFunc(char* ctx, unsigned int code) {
    uint64_t val = *(uint64_t*)(ctx + 0x698);
    void* fn = *(void**)(ctx + 0x40);
    if (!fn) {
        std_Xbad_function_call();
    }
    VCallGuard g;
    (*(void (**)(void*, unsigned int*, uint64_t*, char*))(*(uint64_t*)fn + 0x10))(
        fn, &code, &val, ctx + 0x680);
}

}  // namespace

extern "C" void sub_14132f7e0(Struct_14132f7e0_a1* owner /* src: GUESS (low) */, Struct_14132f7e0_a2* response /* src: GUESS (low) */) {
    DeleterGuard guard{(void**)response};

    ((void (*)(void*, void*, void*))BSPlatform_LogOperationResult_Stripped)(response->unk00, response->unk18, &response->unk20);

    if (response->unk18) {
        unsigned int err = BSPlatform_GetBNetResultFromError(response->unk18);
        CallStdFunc((char*)owner->context, err);
    } else if (sub_14133d1a0(owner->context, response->unk08)) {
        CallStdFunc((char*)owner->context, 0);
    } else {
        Struct_14132f7e0_p* ctx = (Struct_14132f7e0_p*)owner->context;
        ++ctx->unk6A0;
        Struct_14132f7e0_p* p = (Struct_14132f7e0_p*)owner->context;
        Struct_14132f7e0_opt* opt = (Struct_14132f7e0_opt*)&p->unk68;
        if (opt->unk08) {
            *(uint64_t*)bnet_Optional_Get_Checked(opt) = p->unk6A0;
        } else {
            opt->unk00 = p->unk6A0;
            opt->unk08 = 1;
        }

        SharedPtrPair sp = {nullptr, nullptr};
        Struct_14132f7e0_ctrl* ctrl = (Struct_14132f7e0_ctrl*)owner->ctrl;
        if (ctrl) {
            _InterlockedIncrement((volatile long*)&ctrl->unk08);
            ctrl = (Struct_14132f7e0_ctrl*)owner->ctrl;
        }
        sp.ptr = owner->context;
        sp.ctrl = ctrl;
        BSPlatform_pagedPlayerContentSearchBundles_Start(&sp);
    }
}

// name: DispatchCommandAndAdvanceTimer  // src: GUESS (confidence: low) (copies a command payload, locks target+0x150, dispatches opcode 4, then adds +0x14c to +0x148)
// sub_141433750: move-construct command payload, lock target (+0x150), dispatch opcode 4 via sub_1414250e0, and advance float at +0x148
#include <stdint.h>

namespace {
// Struct_141433750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433750_a1 {
    unsigned char _pad_0[0x8];
    void* state;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141433750_a1) == 0x10, "Struct_141433750_a1 layout");
}

namespace {
// Struct_141433750_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141433750_target {
    unsigned char _pad_0[0x148];
    float progress;                       // 148  src: GUESS (low)
    float progressStep;                       // 14C  src: GUESS (low)
    unsigned char lock[0x38];         // 150  src: GUESS (medium)
    void* results;                       // 188  src: GUESS (medium)
};
static_assert(sizeof(Struct_141433750_target) == 0x190, "Struct_141433750_target layout");
}

extern "C" void* bnet_DownloadParams_DownloadParams_Move(void* self, void* src) noexcept;  // 1412eea70
extern "C" void bnet_SharedMutex_lock(void*);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void*);  // 141382250
extern "C" void bnet_SetStepResult(void* results, int step, unsigned long long error, const void* response);  // 1414250e0

namespace {

__forceinline void CallLock(char* p) {
    bnet_SharedMutex_lock(p);
}

__forceinline void CallUnlock(char* p) {
    bnet_SharedMutex_unlock(p);
}

struct CmdBase {
    uint64_t f0;
    uint64_t arg;
    void (*fn)(uint64_t);

    __forceinline CmdBase(CmdBase& o)
        : f0(o.f0), arg(o.arg), fn(o.fn) {
        o.arg = 0;
        o.fn = 0;
    }

    __forceinline ~CmdBase() {
        if (fn) {
            fn(arg);
        }
    }
};

struct SubPayload {
    char buf[0x428];

    __forceinline SubPayload(SubPayload& o) {
        bnet_DownloadParams_DownloadParams_Move(buf, o.buf);
    }

    __forceinline ~SubPayload() {
    }
};

struct Cmd : CmdBase {
    uint64_t f18;
    SubPayload sub;
    uint64_t f448;

    __forceinline Cmd(Cmd& o)
        : CmdBase(o), f18(o.f18), sub(o.sub), f448(o.f448) {
    }
};

struct LockGuard {
    char* lock;

    __forceinline LockGuard(char* l) : lock(l) {
        if (lock) {
            CallLock(lock);
        }
    }

    __forceinline ~LockGuard() {
        if (lock) {
            CallUnlock(lock);
        }
    }
};

}  // namespace

extern "C" void sub_141433750(Struct_141433750_a1* owner /* src: GUESS (medium) */, Cmd* command /* src: GUESS (medium) */) {
    Cmd local(*command);
    Struct_141433750_target* target = (Struct_141433750_target*)owner->state;
    LockGuard guard((char*)&target->lock);
    bnet_SetStepResult(target->results, 4, local.f18, local.sub.buf);
    target->progress = target->progressStep + target->progress;
}

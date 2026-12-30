// name: CombatBehaviorThread::TryAscend  // src: GUESS (confidence: low) (reads actor flags via TLS context, calls Ascend only when bit 28 is clear)
// sub_1408808e0: checks actor flags from TLS context and invokes sub_140872fa0 if bit 28 is clear.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1408808e0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408808e0_unk158 {
    unsigned char _pad_0[0x20];
    char* actorContext;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408808e0_unk158) == 0x28, "Struct_1408808e0_unk158 layout");
}

namespace {
// Struct_1408808e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408808e0_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408808e0_unk00) == 0x160, "Struct_1408808e0_unk00 layout");
}

namespace {
// Struct_1408808e0_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408808e0_raw {
    unsigned char _pad_0[0xC8];
    unsigned int flags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408808e0_raw) == 0xCC, "Struct_1408808e0_raw layout");
}

namespace {
// Struct_1408808e0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408808e0_tlsSlot {
    Struct_1408808e0_unk00* currentThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408808e0_tlsSlot) == 0x8, "Struct_1408808e0_tlsSlot layout");
}

namespace {
// Struct_1408808e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408808e0_ctx {
    unsigned char _pad_0[0x28];
    unsigned int handle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int hasCachedPointer;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    void* cachedPointer;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408808e0_ctx) == 0xD8, "Struct_1408808e0_ctx layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(void* actor /* src: GUESS (low) */);  // 140872fa0
extern "C" __declspec(thread) char* tls_currentThread;

namespace {
struct HandlePair {
    unsigned h;
    char* p;
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (medium)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct DualPtr {
    RefPtr ref;
    char* raw;
    __forceinline DualPtr(HandlePair& hp) {
        if (hp.h) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &ref.p);
            raw = ref.p;
        } else {
            raw = hp.p;
        }
    }
};
}  // namespace

extern "C" void sub_1408808e0() {
    Struct_1408808e0_tlsSlot* tlsSlot = (Struct_1408808e0_tlsSlot*)&tls_currentThread;  // src: GUESS (medium)
    // TLS slot holds the current context; +0x158 -> +0x20 is the actor context
    Struct_1408808e0_ctx* ctx = (Struct_1408808e0_ctx*)((Struct_1408808e0_unk158*)tlsSlot->currentThread->unk158)->actorContext;  // src: GUESS (medium)
    HandlePair hp;  // src: GUESS (medium)
    if (ctx->hasCachedPointer) {
        hp.p = (char*)ctx->cachedPointer;
        hp.h = 0;
    } else {
        hp.h = ctx->handle;
        hp.p = nullptr;
    }
    DualPtr dp(hp);  // src: GUESS (medium)
    // flag bit 28 (0x10000000) gates the call
    if (((Struct_1408808e0_raw*)dp.raw)->flags < 0x10000000u) {
        CombatBehaviorThread_Ascend(tlsSlot->currentThread);
    }
}

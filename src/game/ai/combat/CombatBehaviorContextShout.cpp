// CombatBehaviorContextShout: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextShout.h
#include "types/CombatBehaviorContextShout.h"
#include "types/NiRefObject.h"
#include "types/Struct_1408d0b00.h"
#include "types/Struct_1408b3f80.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct CombatInventoryItemMagicT;
struct TESShout;
namespace {
struct Struct_1408d0b00_info;
}
namespace {
// Struct_1408d0b00_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d0b00_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408d0b00_info* unk20;  // 20
};
static_assert(sizeof(Struct_1408d0b00_unk158) == 0x28, "Struct_1408d0b00_unk158 layout");
}
namespace {
struct Struct_1408d0b00_owner;
}
namespace {
// Struct_1408d0b00_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0b00_owner {
    unsigned char _pad_0[0x158];
    Struct_1408d0b00_unk158* controller;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d0b00_owner) == 0x160, "Struct_1408d0b00_owner layout");
}
namespace {
// Struct_1408d0b00_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0b00_tlsData {
    unsigned char _pad_0[0x6A0];
    Struct_1408d0b00_owner* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408d0b00_tlsData) == 0x6A8, "Struct_1408d0b00_tlsData layout");
}
namespace {
// Struct_1408d0b00_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d0b00_info {
    unsigned char _pad_0[0x28];
    unsigned int pairA;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    long long pairB;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d0b00_info) == 0xD8, "Struct_1408d0b00_info layout");
}
extern "C" long long* CombatBehaviorContextMagic_ctor(void* a, CombatInventoryItemMagicT* b);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);
extern "C" int TESShout_GetHighestVariation(TESShout* p);
extern "C" float sub_1406d9310(Actor* p, int v);
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1420a3040;
namespace {
struct TlsPairArg {
    unsigned a;
    long long b;
};

struct RefRel {
    long long* p;
    RefRel() : p(0) {}
    ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)((char*)p + 0x28), -1) - 1) & 0x3ff) == 0) {
            ((NiRefObject*)((char*)p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_1408d0b00  name: CombatBehaviorContextShout::CombatBehaviorContextShout  // src: LE_MAP (??0CombatBehaviorContextShout@@QAE@PAVCombatInventoryItem@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 2.0 above the next one)
long long* CombatBehaviorContextShout::Construct_1408d0b00(Struct_1408b3f80* src /* src: GUESS (medium) */) {
    SKD_FN(1408d0b00);
    Struct_1408d0b00* dst /* src: GUESS (medium) */ = (Struct_1408d0b00*)this;
    CombatBehaviorContextMagic_ctor(dst, (CombatInventoryItemMagicT*)src);  // src: GUESS (low)
    long long cached = (long long)src->item;  // src: GUESS (low)
    *(long long*)&dst->unk20 = cached;
    if (dst->unk18) {
        RefRel guard;  // src: GUESS (medium) (refcount release on scope exit)
        Struct_1408d0b00_tlsData* tlsData = (Struct_1408d0b00_tlsData*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        Struct_1408d0b00_owner* owner = tlsData->currentThread;  // src: GUESS (low)
        Struct_1408d0b00_info* info = (owner->controller)->unk20;  // src: GUESS (low)
        long long refTemp = 0;  // src: GUESS (low)
        long long pairB;  // src: GUESS (low)
        unsigned pairA;  // src: GUESS (low)
        if (info->useActorPointers) {
            pairB = info->pairB;
            pairA = 0;
        } else {
            pairA = info->pairA;
            pairB = 0;
        }
        TlsPairArg arg;  // src: GUESS (medium)
        arg.a = pairA;
        arg.b = pairB;
        // splitlocal_fix: retail stack record rsp+0x28..0x38 {v12 +0x0, v13 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v12[0x8 + 0x10];
        using slf_v12_t0 = long long;
        slf_v12_t0& handleOut /* src: GUESS (low) */ = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);
        static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
        using slf_v12_t1 = long long;
        slf_v12_t1& pairBCopy /* src: GUESS (low) */ = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x8);
        static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
        handleOut = 0;
        if (pairA) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&arg.a, &handleOut);  // BSPointerHandle::get
            refTemp = handleOut;
            pairB = handleOut;
            pairBCopy = handleOut;
            cached = (long long)dst->unk20;
        } else {
            pairBCopy = pairB;
        }
        guard.p = (long long*)refTemp;
        float scale = fCombatShoutReleaseTime;  // src: GUESS (low)
        int idx = TESShout_GetHighestVariation((TESShout*)cached);  // src: GUESS (low)
        *(float*)((long long)dst->unk18 + 0x98) = sub_1406d9310((Actor*)pairB, idx) + scale;  // src: GUESS (low)
        *(unsigned*)((long long)dst->unk18 + 0x3c) |= 0x400u;
    }
    return (long long*)dst;  // src: GUESS (low)
}

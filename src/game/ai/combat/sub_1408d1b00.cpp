// name: CombatBinding_UpdateCachedFloat  // src: GUESS (confidence: low) (writes float at +0x98 of a bound object from a looked-up value, sets flag 0x400, releases a refcount)
// Updates a bound object's float field (+0x98) from a looked-up value and releases a refcounted temp.
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatInventoryItemMagicT.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408d1b00_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d1b00_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d1b00_unk6A0) == 0x130, "Struct_1408d1b00_unk6A0 layout");
}

namespace {
// Struct_1408d1b00_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d1b00_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d1b00_unk20) == 0x10, "Struct_1408d1b00_unk20 layout");
}

namespace {
struct Struct_1408d1b00_ctxB;
struct Struct_1408d1b00_ctxC;
}

namespace {
// Struct_1408d1b00_ctxB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d1b00_ctxB {
    unsigned char _pad_0[0x158];
    Struct_1408d1b00_ctxC* ctxC;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d1b00_ctxB) == 0x160, "Struct_1408d1b00_ctxB layout");
}

namespace {
// Struct_1408d1b00_ctxC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d1b00_ctxC {
    unsigned char _pad_0[0x20];
    void* combatController;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d1b00_ctxC) == 0x30, "Struct_1408d1b00_ctxC layout");
}

namespace {
// Struct_1408d1b00_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d1b00_threadCtx {
    unsigned char _pad_0[0x6A0];
    Struct_1408d1b00_ctxB* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408d1b00_threadCtx) == 0x6A8, "Struct_1408d1b00_threadCtx layout");
}

namespace {
// Struct_1408d1b00_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d1b00_src {
    unsigned char _pad_0[0x28];
    unsigned int keyLo;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* keyPtr;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d1b00_src) == 0xD8, "Struct_1408d1b00_src layout");
}

namespace {
// Struct_1408d1b00_target_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408d1b00_target::unk18; class not known)
struct Struct_1408d1b00_target_unk18 {
    unsigned char _pad_0[0x3C];
    unsigned int unk3C;  // 3C
    unsigned char _pad_40[0x58];
    float unk98;  // 98
};
static_assert(sizeof(Struct_1408d1b00_target_unk18) == 0x9C, "Struct_1408d1b00_target_unk18 layout");
}

namespace {
// Struct_1408d1b00_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d1b00_target {
    unsigned char _pad_0[0x18];
    Struct_1408d1b00_target_unk18* shoutState;  // 18  src: GUESS (low)
    void* shout;                           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d1b00_target) == 0x28, "Struct_1408d1b00_target layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420a3040[];
extern "C" clib::CombatBehaviorStack__ObjectPtr* ByteBuffer_ReserveAdvance(void** self, clib::CombatBehaviorStack__ObjectPtr* out, unsigned n);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatBehaviorContextMagic_ctor(void* a, void* b);  // 1408b3f80
extern "C" int TESShout_GetHighestVariation(void* p);  // 140387e20
extern "C" float sub_1406d9310(void* a, int b);

extern "C" clib::CombatBehaviorStack__ObjectPtr* sub_1408d1b00(void** base /* src: GUESS (low) */, clib::CombatBehaviorStack__ObjectPtr* entry /* src: GUESS (low) */, void** (**resolver)(void*)/* src: GUESS (low) */) {
    ByteBuffer_ReserveAdvance(base, entry, 0x28);  // src: GUESS (low)
    Struct_1408d1b00_target* target = (Struct_1408d1b00_target*)((char*)*base + entry->pos);  // src: GUESS (medium)
    Struct_1408d1b00_threadCtx* threadCtx = (Struct_1408d1b00_threadCtx*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    __m128i loaded = _mm_loadu_si128((__m128i*)((Struct_1408d1b00_unk6A0*)threadCtx->currentThread)->currentContext);  // src: GUESS (medium)
    unsigned key[6];  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)key, loaded);
    Struct_1408d1b00_ctxC* heldRef = 0;  // src: GUESS (medium)
    unsigned long long lookupArg = 0;  // src: GUESS (medium)
    u64* ptr = (u64*)_mm_cvtsi128_si64(loaded);  // src: GUESS (low)
    if (ptr)
        lookupArg = *ptr + key[2];
    // retail: call [r15]; mov rbx,[rax] -- ONE dereference of the returned pointer (cover3, 2026-11-22: a second
    // `v11 = *v11` handed sub_1408b3f80 a garbage node -> read of -1 in sub_1401536e0 on the dragon fight)
    CombatInventoryItemMagicT* node = (CombatInventoryItemMagicT*)(*(*resolver)((void*)lookupArg));  // src: GUESS (low)
    CombatBehaviorContextMagic_ctor(target, node);
    target->shout = node->item;
    if (target->shoutState) {
        Struct_1408d1b00_ctxB* ctxB = threadCtx->currentThread;  // src: GUESS (low)
        Struct_1408d1b00_ctxC* ctxC = ctxB->ctxC;  // src: GUESS (low)
        Struct_1408d1b00_src* src = (Struct_1408d1b00_src*)ctxC->combatController;  // src: GUESS (low)
        unsigned keyLo;  // src: GUESS (low)
        Actor* keyPtr;  // src: GUESS (low)
        if (src->cacheCount) {
            keyPtr = (Actor*)src->keyPtr;
            keyLo = 0;
        } else {
            keyLo = src->keyLo;
            keyPtr = 0;
        }
        key[0] = keyLo;
        *(void**)&key[2] = keyPtr;
        void* outRef[2];  // src: GUESS (low)
        outRef[0] = 0;
        if (keyLo) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(key, (char**)outRef);  // BSPointerHandle::get
            heldRef = (Struct_1408d1b00_ctxC*)outRef[0];
            keyPtr = (Actor*)outRef[0];
        }
        outRef[1] = keyPtr;
        float baseValue = *(float*)fCombatShoutReleaseTime;  // src: GUESS (medium)
        int scale = TESShout_GetHighestVariation(target->shout);  // src: GUESS (medium)
        target->shoutState->unk98 = sub_1406d9310(keyPtr, scale) + baseValue;
        target->shoutState->unk3C |= 0x400u;
        if (heldRef) {
            long prevCount = _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1);  // src: GUESS (medium)
            if (((prevCount - 1) & 0x3ff) == 0)
                ((NiRefObject*)&heldRef->combatController)->DeleteThis();
        }
    }
    return entry;  // src: GUESS (low)
}

// MovementStreamManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementStreamManager.h
#include "types/MovementStreamManager.h"
#include "types/MovementHandlerArbiter.h"
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
}
extern "C" unsigned int BSTArray_Add_a2010(void* array, void* element);  // 1407a2010
extern "C" unsigned int BSTArray_Add_a20d0(void* array, void* elem);  // 1407a20d0
extern "C" char** MovementTweenerAgentNodeFollower_GetAgentType_ab640(void);  // 1407ab640
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" bool BSPathingStreamSimpleBufferWrite_DoWrite_ebaf0(char* self, char** text);  // 1411ebaf0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" void* vtbl_14192fac8[];
extern "C" void (*DAT_14192fae8)(void*, unsigned);
extern "C" void* DAT_143242380;
extern "C" void* DAT_143350a10;
extern "C" char DAT_14192f2f8[];
namespace {

static __forceinline void call_140eb1100(void* p) {
    BSFixedString_Release(p);
}

static __forceinline void call_140ce0ca0(void* p) {
    BSTArrayBase_dtor_e0ca0(p);
}

struct MemberArr1 {
    unsigned cap;
    unsigned pad;
    char data[0x100];
    char tail[8];
    __forceinline MemberArr1() : cap(0x80000000) {
        BSTArrayBase_ctor(tail);
    }
    __forceinline ~MemberArr1() {
        call_140ce0ca0(tail);
    }
};

struct MemberArr2 {
    unsigned cap;
    unsigned pad;
    char data[0x400];
    char tail[8];
    __forceinline MemberArr2() : cap(0x80000000) {
        BSTArrayBase_ctor(tail);
    }
    __forceinline ~MemberArr2() {
        call_140ce0ca0(tail);
    }
};

struct LocalSmallArray {
    int cap;
    int pad;
    union {
        void** heap;
        void* local[1];
    } buf;
    unsigned size;
    unsigned pad2;

    __forceinline LocalSmallArray() : cap((int)0x80000000) {
        BSTArrayBase_ctor(&size);
    }

    __forceinline ~LocalSmallArray() {
        void** p;
        if (cap < 0) {
            p = buf.heap;
            if (!p)
                goto done;
        } else {
            p = buf.local;
        }
        if (size) {
            unsigned n = size;
            do {
                call_140eb1100(p);
                ++p;
            } while (--n);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
    done:
        size = 0;
        call_140ce0ca0(&size);
    }
};

union Slot32 {
    struct {
        void* vtbl;
        void* p1;
        void* p2;
        int v3;
        int pad;
    } s;
    struct {
        void* a0;
        void* a1;
        void* fn;
        int flags;
        int pad;
    } e;
};

struct StrGuard {
    void** p;
    __forceinline StrGuard(void** slot, void* src) : p(slot) {
        BSFixedString_ctor_b1040(slot, src);
    }
    __forceinline ~StrGuard() {
        call_140eb1100(p);
    }
};

}

// sub_14079db30  name: MovementStreamManager::MovementStreamManager  // src: GUESS (confidence: medium) (placement-news member arrays into self, sets singleton, registers movement arbiter streams)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14079db30: constructs pathing stream manager, sets singleton DAT_143242380, and registers 6 stream entries.
unsigned* MovementStreamManager::Construct_14079db30() {
    SKD_FN(14079db30);
    MovementStreamManager* mgr /* src: GUESS (medium) pathing stream manager object */ = this;
    __assume(mgr != nullptr);
    MemberArr1* firstArray = new ((void*)mgr) MemberArr1();  // src: GUESS (low)
    (void)firstArray;
    unsigned* m2_ptr = &mgr->unk110;  // src: GUESS (low)
    MemberArr2* secondArray = new ((void*)m2_ptr) MemberArr2();
    (void)secondArray;

    char* base520 = (char*)mgr->unk520;  // src: GUESS (low)
    if (base520)
        ActiveSetForNodeFollowingActorDe_pInstance = base520 - 0x520;
    else
        ActiveSetForNodeFollowingActorDe_pInstance = nullptr;

    LocalSmallArray arr;

    Slot32 slot;
    slot.s.vtbl = vtbl_14192fac8;
    slot.s.p1 = base520;
    slot.s.p2 = base520;
    slot.s.v3 = 0x100;

    unsigned cnt = arr.size;
    BSPathingStreamSimpleBufferWrite_vftable_slot4(&slot, cnt);
    if (cnt) {
        size_t off = 0;
        u64 rem = cnt;
        do {
            char* base = (arr.cap < 0) ? (char*)arr.buf.local : (char*)arr.buf.heap;
            ((void (*)(void*, char*))(*(const BSPathingStreamSimpleBufferWrite_vtbl**)&slot)->DoWrite)(&slot, base + off);
            off += 8;
        } while (--rem);
    }

    // Six stream entries; each one is registered with the manager via sub_1407a2010 (last one via sub_1407a20d0 into secondArray).
    {
        StrGuard nameGuard(&slot.e.a0, MovementPathManagerArbiter_GetStaticName());
        StrGuard typeGuard(&slot.e.a1, &MovementManager_CurrentMovementStateInterfaceName);
        slot.e.fn = str_Empty_6;
        slot.e.flags = 4;
        BSTArray_Add_a2010(mgr, &slot);  // src: GUESS (low)
    }
    {
        StrGuard nameGuard(&slot.e.a0, MovementPlannerArbiter_GetSingleton());
        StrGuard typeGuard(&slot.e.a1, &MovementManager_CurrentMovementStateInterfaceName);
        slot.e.fn = str_Empty_6;
        slot.e.flags = 4;
        BSTArray_Add_a2010(mgr, &slot);  // src: GUESS (low)
    }
    {
        StrGuard nameGuard(&slot.e.a0, MovementHandlerArbiter_GetSingleton());
        StrGuard typeGuard(&slot.e.a1, &MovementManager_CurrentMovementStateInterfaceName);
        slot.e.fn = base520;
        slot.e.flags = 0x100;
        BSTArray_Add_a2010(mgr, &slot);  // src: GUESS (low)
    }
    {
        StrGuard nameGuard(&slot.e.a0, MovementPostUpdateArbiter_GetArbiterType_1b970());
        StrGuard typeGuard(&slot.e.a1, &MovementManager_CurrentMovementStateInterfaceName);
        slot.e.fn = str_Empty_6;
        slot.e.flags = 4;
        BSTArray_Add_a2010(mgr, &slot);  // src: GUESS (low)
    }
    {
        StrGuard nameGuard(&slot.e.a0, MovementTweenerArbiter_GetSingleton());
        StrGuard typeGuard(&slot.e.a1, &MovementManager_CurrentMovementStateInterfaceName);
        slot.e.fn = str_Empty_6;
        slot.e.flags = 4;
        BSTArray_Add_a2010(mgr, &slot);  // src: GUESS (low)
    }
    {
        StrGuard nameGuard(&slot.e.a0, MovementTweenerAgentNodeFollower_GetAgentType_ab640());
        StrGuard typeGuard(&slot.e.a1, &MovementManager_CurrentMovementStateInterfaceName);
        slot.e.fn = str_Empty_6;
        slot.e.flags = 4;
        BSTArray_Add_a20d0(m2_ptr, &slot);
    }

    return (unsigned*)mgr;  // src: GUESS (low)
}

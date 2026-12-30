// MovementControllerNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementControllerNPC.h
#include "types/IMovementSetTweener.h"
#include "types/BSPathingStreamRead.h"
#include "types/BSPathingStreamWrite.h"
#include "types/IMovementSetTranslationControllerType.h"
#include "types/IMovementSetSprinting.h"
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/IMovementSelectIdle.h"
#include "types/MovementMessage.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1407a5be0.h"
#include "types/MovementHandlerAgentDirectControl.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/IMovementSetGoal.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/AIProcess.h"
#include "types/MemoryManager.h"
#include "types/MovementControllerAI.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/MovementControllerNPC.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BGSKeyword.h"
#include "types/ISelectIdleFilter.h"
#include "types/NiObjectNET.h"
#include "types/Actor.h"
#include "types/MovementMessagePlayIdle.h"
#include "types/IMovementState.h"
#include "types/BGSLoadGameBuffer.h"
#include "ref28_spin_guards.h"
#include "types/IMovementPlannerDirectControl.h"
#include "types/MovementMessageFreezeDirection.h"
#include "types/MovementMessageMovementTypeChange.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/IAnimationSetCallbackFunctor.h"
#include "global_names.h"  // global names

namespace {
// Struct_140795d90_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140795d90_self_b {
    unsigned char unk00[0x130];  // 00
};
}

namespace {
// Struct_1407964d0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407964d0_this {
    unsigned char unk00[0x128];  // 00
};
}

namespace {
// Struct_140796550_unk90: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140796550_unk90 {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_140798ef0_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140798ef0_self_b {
    unsigned char unk00[0x120];  // 00
};
}

namespace {
// Struct_140795350_nodeElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140795350_nodeElem {
    unsigned char _pad_0[0x50];
    unsigned char animEvent[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140795350_nodeElem) == 0x58, "Struct_140795350_nodeElem layout");
}

namespace {
// Struct_140795d90_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140795d90_refHolder {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140795d90_refHolder) == 0x10, "Struct_140795d90_refHolder layout");
}

namespace {
// Struct_140795350_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140795350_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x60];
};
static_assert(sizeof(Struct_140795350_data_el) == 0x68, "Struct_140795350_data_el layout");
}

namespace {
// Struct_140795120_ctrlObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140795120_ctrlObj {
    unsigned char _pad_0[0xC0];
    unsigned char actorState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140795120_ctrlObj) == 0xC8, "Struct_140795120_ctrlObj layout");
}

namespace {
// Struct_140795c60_oldValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140795c60_oldValue {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140795c60_oldValue) == 0x10, "Struct_140795c60_oldValue layout");
}


namespace {
// Struct_1407972f0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407972f0_vftable {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407972f0_vftable) == 0x20, "Struct_1407972f0_vftable layout");
}

namespace {
// Struct_140795120_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140795120_ref {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140795120_ref) == 0x10, "Struct_140795120_ref layout");
}

namespace {
// Struct_140795c60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140795c60_self {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    void* unk80;                        // 80
};
static_assert(sizeof(Struct_140795c60_self) == 0x88, "Struct_140795c60_self layout");
}

namespace {
// Struct_140795d90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140795d90_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x18];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x20];          // 58  src: SHAPE (embedded object: address only)
    void* unk78;                        // 78
    char* unk80;                        // 80
};
static_assert(sizeof(Struct_140795d90_self) == 0x88, "Struct_140795d90_self layout");
}

namespace {
// Struct_140796460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140796460_self {
    unsigned char _pad_0[0x90];
    char* unk90;  // 90
    unsigned char _pad_98[0x8];
    unsigned short unkA0;  // A0
    unsigned char _pad_A2[0x6];
};
static_assert(sizeof(Struct_140796460_self) == 0xA8, "Struct_140796460_self layout");
}

namespace {
// Struct_1407964d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407964d0_self {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x80];
    char* unk90;  // 90
    unsigned char _pad_98[0x8];
    unsigned short unkA0;  // A0
    unsigned char _pad_A2[0x6];
};
static_assert(sizeof(Struct_1407964d0_self) == 0xA8, "Struct_1407964d0_self layout");
}

namespace {
// Struct_140797d30_heldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140797d30_heldObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140797d30_heldObj) == 0x10, "Struct_140797d30_heldObj layout");
}

namespace {
// Struct_140797f80_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140797f80_helper {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140797f80_helper) == 0x10, "Struct_140797f80_helper layout");
}

namespace {
// Struct_1407980c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407980c0_result {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407980c0_result) == 0xC, "Struct_1407980c0_result layout");
}

namespace {
// Struct_140798210_refHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140798210_refHandle {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140798210_refHandle) == 0x10, "Struct_140798210_refHandle layout");
}

namespace {
// Struct_140798ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140798ef0_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x68];          // 30  src: SHAPE (embedded object: address only)
    void* unk98;                        // 98
};
static_assert(sizeof(Struct_140798ef0_self) == 0xA0, "Struct_140798ef0_self layout");
}

// Opaque_140795350_outEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140795350_outEntry;

// Opaque_140797d30_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140797d30_target;

// Opaque_140797e50_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140797e50_context;

// Opaque_140797ee0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140797ee0_payload;

// Opaque_1407982a0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407982a0_arg;

// Opaque_140795120_ctrlObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140795120_ctrlObj;

// Opaque_140795350_res78: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140795350_res78;

// Opaque_1407963c0_argument: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407963c0_argument;

// Opaque_1407972f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407972f0_arg;

// Opaque_140797dc0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140797dc0_out;

// Opaque_140798e20_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140798e20_v;

namespace {
// Struct_140796460_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140796460_owner {
    unsigned char _pad_0[0x1F8];
    void* race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140796460_owner) == 0x200, "Struct_140796460_owner layout");
}

namespace {
// Struct_1407964d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407964d0_owner {
    unsigned char _pad_0[0x1F8];
    long long race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407964d0_owner) == 0x200, "Struct_1407964d0_owner layout");
}

namespace {
// Struct_140798d30_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140798d30_v9 {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140798d30_v9) == 0x8, "Struct_140798d30_v9 layout");
}

namespace {
// Struct_140798e20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140798e20_v4 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140798e20_v4) == 0x18, "Struct_140798e20_v4 layout");
}

namespace {
// Struct_140795c60_lockRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140795c60_lockRecord {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140795c60_lockRecord) == 0x8, "Struct_140795c60_lockRecord layout");
}

namespace {
// Struct_140795350_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140795350_elem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140795350_elem) == 0x48, "Struct_140795350_elem layout");
}

namespace {
// Struct_140795350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140795350_self {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned char movementArbiters[0x50];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MovementControllerNPC)
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
    unsigned char lock[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* animationRequest;                        // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* actor;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140795350_self) == 0x90, "Struct_140795350_self layout");
}

namespace {
// Struct_140798d30_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140798d30_v8 {
    unsigned char _pad_0[0x30];
    unsigned int x;                 // 30  src: GUESS (medium)
    unsigned int y;                 // 34  src: GUESS (medium)
    unsigned int z;                 // 38  src: GUESS (medium)
    int sequenceIndex;                          // 3C  src: GUESS (low)
};
static_assert(sizeof(Struct_140798d30_v8) == 0x40, "Struct_140798d30_v8 layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_14192f0e8[];
extern "C" char DAT_14192f198[];
extern "C" char DAT_14192f1c0[];
extern "C" char DAT_14192f210[];
extern "C" char DAT_14192f248[];
extern "C" char DAT_14192f298[];
extern "C" char DAT_14192f2d0[];
namespace {
struct Guard {
    char* p;
    Guard(char* a) : p(a) {}
    ~Guard() {}
};
struct Ent {
    Ent(char* a) {
        BSTArrayHeapAllocator_ctor(a);
        BSTArrayBase_ctor(a + 0x10);
    }
    ~Ent() {}
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_143350a10[];
extern "C" char DAT_143350a30[];
extern "C" char DAT_14324f0b8[];
extern "C" char DAT_14324f0c0[];
extern "C" char DAT_14324f0b0[];
extern "C" char DAT_143350a40[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void MovementControllerAI_Init();  // 141213170
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct LockGuard {
    void* lock;  // src: GUESS (low)
    __forceinline LockGuard(volatile unsigned long* lockWord /* src: GUESS (low) */) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)lockWord);
    }
    __forceinline ~LockGuard() {
        volatile long* owner = (volatile long*)lock;  // src: GUESS (medium)
        if (owner) {
            _mm_lfence();
            if ((DWORD)*owner == GetCurrentThreadId()) {
                if (owner[1] == 1) {
                    *owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(owner + 1, 0, 1);
                } else {
                    _InterlockedDecrement(owner + 1);
                }
            }
        }
    }
};
}
namespace {
struct ScrapArray;
struct IAllocatorFunctor;
}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" char DAT_141b58020[];
extern "C" float DAT_1420d4748;
extern "C" void* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" char* DAT_1421a05f0;
extern "C" char* DAT_1431df300;
extern "C" void* DAT_1431e0b30;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" char* TESIdleManager_GetIdleToPlay_b91d0(char* self, char* ref, void* a3, BGSKeyword* recordIn);  // 1403b91d0
extern "C" bool sub_1403b9a20(char* self, void* list, void* a3, unsigned int a4);
extern "C" long long TESIdleManager_CollectActionIdles(char* self, char* obj, char* a3, char* a4, long long a5);  // 1403b9c70
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void* p);  // 140547760
extern "C" bool AnimationSystemUtils_GetEventTimeFromClipData(char* s, void* p2, float* out);  // 1405481b0
extern "C" unsigned long long AnimationSystemUtils_GetAnimationEndpoint(void* p1, void* p2, float* p3, float* p4, float* p5, float* p6, float* p7, float* p8, float* p9);  // 140548ec0
extern "C" unsigned int Actor_GetProcessLevel_af250(Actor* p);  // 1406af250
extern "C" void sub_140702ee0(void* self, void* src);
extern "C" void* BGSAnimationSystemUtils_RequestAnimationSet(long long a1, char* src, int a3, int a4, long long a5, long long a6, char a7);  // 1407da170
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
namespace {
struct IAllocatorFunctor_140795350;
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_140795350* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
namespace {
struct ScrapArray_140795350;
}
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
struct IMovementInterface;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
namespace {

struct ScrapArray_140795350 {
    void* unk0;
    Struct_140795350_data_el* data;
    unsigned int cap;
    unsigned int pad14;
};

struct IAllocatorFunctor_140795350 {
    void** vptr;
    ScrapArray_140795350* alloc;
    __forceinline IAllocatorFunctor_140795350(ScrapArray_140795350* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor_140795350() { vptr = vtbl_1417e1408; }
};

struct BSTArrayBaseWrap {
    unsigned int size;
    unsigned int pad;
    __forceinline BSTArrayBaseWrap() { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~BSTArrayBaseWrap() { BSTArrayBase_dtor_e0ca0(&size); }
};

struct PodScrapArray {
    ScrapArray_140795350 alloc;
    BSTArrayBaseWrap base;
    __forceinline PodScrapArray() {
        alloc.unk0 = 0;
        alloc.data = 0;
        alloc.cap = 0;
    }
    __forceinline ~PodScrapArray() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};

struct Elem20 {
    char data[0x20];
};

struct Arr20 {
    ScrapArray_140795350 alloc;
    BSTArrayBaseWrap base;
    __forceinline Arr20() {
        alloc.unk0 = 0;
        alloc.data = 0;
        alloc.cap = 0;
    }
    __forceinline ~Arr20() {
        Elem20* p = (Elem20*)alloc.data;
        if (p) {
            unsigned int n = base.size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    AnimationSystemUtils_UtilsClipData_dtor(p);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};

struct Entry68 {
    float f[21];
    unsigned int pad54;
    char* str;
    unsigned char flag60;
    unsigned char pad61[7];
};

struct Arr68 {
    ScrapArray_140795350 alloc;
    BSTArrayBaseWrap base;
    __forceinline Arr68() {
        alloc.unk0 = 0;
        alloc.data = 0;
        alloc.cap = 0;
    }
    __forceinline ~Arr68() {
        unsigned int n = base.size;
        char* p = (char*)alloc.data;
        if (p) {
            if (n) {
                char* s = p + 0x58;
                uintptr_t cnt = n;
                do {
                    BSFixedString_Release((clib::BSFixedString*)s);
                    s += 0x68;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*p == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

#pragma pack(push, 4)  // retail writes the qword fields at 4-byte aligned offsets
struct ResetBlock {
    int v0;
    uint64_t z1;
    uint64_t z2;
    uint64_t z3;
    float f[12];
};
#pragma pack(pop)
static_assert(sizeof(ResetBlock) == 0x4c, "retail layout");
static_assert(offsetof(ResetBlock, z1) == 4 && offsetof(ResetBlock, f) == 0x1c, "retail layout");

}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" MovementMessagePlayIdle* MovementMessagePlayIdle_ctor_1a870(MovementMessagePlayIdle* self /* src: GUESS (medium) */, void* a2 /* src: GUESS (low) */, void* a3 /* src: GUESS (low) */, void* a4 /* src: GUESS (low) */);  // 14121a870
extern "C" void MovementControllerNPC_PlayIdleInternal(void* p /* src: GUESS (medium) */);  // 140798c30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void ReturnObjectArrayToPool(char* self, char flag);  // 1406bd610
extern "C" void AnimationFileManagerSingleton_CancelRequest(char* self, void* arg);  // 140be7920
extern "C" unsigned MovementMessagePlayIdle_GetClassType();  // 14121a9c0
extern "C" void MovementControllerNPC_RemoveEntriesByType(char* self, unsigned int v, void* p);  // 140799de0
extern "C" char DAT_143350a38[];
namespace {
struct Guard_140795d90 {
    void* p;
    Guard_140795d90(char* s) { BSAutoLock_BSSpinLock_ctor(&p, s + 0x70); }
    ~Guard_140795d90() {
        void* guardEntry = p;  // src: GUESS (low)
        if (guardEntry) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)guardEntry)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)guardEntry)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)guardEntry)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)guardEntry)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)guardEntry)->lockCount);
                }
            }
        }
    }
};
}
extern "C" unsigned char AnimationSystemUtils_GetClipInfoFromEvent_477a0(Actor* param_1, void* param_2, void* param_3);  // 1405477a0
extern "C" long long AnimationSystemUtils_GetAnimationDataAtTime(long long a1, float dt, float* pos, float* rot);  // 140547cf0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
// fmodf
namespace {
inline float wrapAngle(float x) {
    const float pi = 3.1415927f;
    const float negPi = -3.1415927f;
    const float twoPi = 6.2831855f;
    if (x > pi)
        x = crt_fmodf(x - negPi, twoPi) - pi;
    else if (!(x >= negPi))
        x = crt_fmodf(x - negPi, twoPi) + pi;
    return x;
}

// BSScrapArray<0x20-byte element> as laid out on retail's stack: {allocator, data, capacity, size}
struct ScrapArr32 {
    unsigned long long alloc;
    char* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}
extern "C" void* IMovementSetSprinting_QClassType(void);  // 14079ad20
extern "C" unsigned char Actor_DoesFly(char* owner /* src: GUESS (low) */);  // 140673b40
extern "C" bool MovementControllerAI_LoadSet(MovementControllerNPC* self, int* source);  // 141213890
extern "C" void* DAT_1432423b8;
extern "C" void* DAT_1432423c0;
extern "C" long long DAT_1432423a8;
extern "C" long long DAT_1432423b0;
extern "C" long long MovementControllerAI_ActivateSet(MovementControllerAI* self, long long vt);  // 141214580
extern "C" long long MovementControllerNPC_DoSetMotionDrivenHorseControls(MovementControllerNPC* self);  // 1407985d0
extern "C" long long MovementControllerNPC_DoSetMotionDrivenControls(MovementControllerNPC* self);  // 140798570
extern "C" long long MovementControllerNPC_DoSetStaticPathing(MovementControllerNPC* self);  // 140798880
extern "C" __int64 MovementControllerNPC_DoSetKeepOffsetFromActor(MovementControllerNPC* self);  // 140798900
extern "C" long long MovementControllerNPC_DoSetMotionDrivenLand(MovementControllerNPC* self);  // 140798450
extern "C" bool IMovementState_CanStrafe(IMovementInterface* self);  // 1411d69f0
extern "C" long long DAT_143242398;
extern "C" long long DAT_143242378;
extern "C" long long DAT_143242370;
extern "C" long long DAT_143242338;
extern "C" long long DAT_143242340;
extern "C" char DAT_143350F88[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_140796550 {
    unsigned* slot;
    unsigned old;
    TagScope_140796550() {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = 0x50;
    }
    ~TagScope_140796550() { *slot = old; }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" void* MovementControllerNPC_DoSetAnimationDriven(MovementControllerNPC* self);  // 140798500
extern "C" void* DAT_143242348;
extern "C" void* DAT_143242350;
extern "C" void* DAT_143242358;
// known name: MovementControllerNPC::CopyPathingData
namespace {
struct TagScope_1407967d0 {
    unsigned* slot;
    unsigned old;
    TagScope_1407967d0(unsigned* s) : slot(s), old(*s) { *slot = 0x50; }
    ~TagScope_1407967d0() { *slot = old; }
};
}
extern "C" char DAT_143350980[];
// module TLS +0x768
namespace {
struct TagScope796940 {
    unsigned old;
    TagScope796940(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope796940() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct TagScope_1407969f0 {
    unsigned old;
    __forceinline TagScope_1407969f0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1407969f0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" uintptr_t DAT_143242380;
namespace {
struct TagScope_140796ad0 {
    unsigned old;
    __forceinline TagScope_140796ad0(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140796ad0() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
struct TagScope_140796b50 {
    unsigned old;
    __forceinline TagScope_140796b50(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140796b50() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" char DAT_143350f88[];
extern "C" char MovementControllerNPC_DoSetMotionDrivenFlight(MovementControllerNPC* self);  // 1407984d0
extern "C" unsigned char MovementControllerNPC_DoSetAnimationDrivenAllowPlannerRotation(MovementControllerNPC* self);  // 1407986b0
extern "C" char MovementControllerNPC_DoSetAnimationDrivenAllowControlsRotation(MovementControllerNPC* self);  // 1407986e0
extern "C" bool MovementControllerNPC_DoSetNodeFollowing(MovementControllerNPC* self);  // 140798710
extern "C" long long MovementControllerNPC_DoSetMotionDrivenLandLow(MovementControllerNPC* self);  // 140798820
extern "C" long long MovementControllerNPC_DoSetMotionDrivenFlightLow(MovementControllerNPC* self);  // 140798850
extern "C" void sub_140799760(void* a1, void* stream);
extern "C" void MovementControllerNPC_LoadNamedObjects(void* a1, void* stream);  // 1407999d0
extern "C" void BSPathingStreamRead_ReadOptWarpToMessages(void* self, void* a2);  // 14079af60
extern "C" char sub_14079b0c0(void* self, void* array);
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" unsigned int PathingStreamLoadGame_GetDynamicDataVersionNumber(void* self);  // 1407abbb0
extern "C" unsigned char BGSAnimationSystemUtils_LoadAnimationSet_dac80(BGSLoadGameBuffer* self, int a2, void* a3, void* a4, void** outSlot, bool a6);  // 1407dac80
extern "C" void* MovementMessagePlayIdle_ctor_1a790(void* a1);  // 14121a790
namespace {

struct TagScope_1407972f0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1407972f0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1407972f0() {
        *slot = old;
    }
};

struct StreamGuard {
    void* vftable;
    char pad[0x48];

    __forceinline StreamGuard(char* a2) {
        PathingStreamLoadGame_ctor((char*)this, a2);
    }
    __forceinline ~StreamGuard() {
        PathingStreamLoadGame_dtor(&vftable);
    }
    __forceinline void ReadInt(int* out) {
        ((void (*)(void*, int*))(*(const BSPathingStreamRead_vtbl**)this)->DoRead_4)(this, out);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    __forceinline void ReadByte(void* out) {
        ((void (*)(void*, void*))(*(const BSPathingStreamRead_vtbl**)this)->DoRead_A)(this, out);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

struct SpinLockGuard_1407972f0 {
    volatile long* lock;
    __forceinline SpinLockGuard_1407972f0(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard_1407972f0() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p[1], 0, 1);
                } else {
                    _InterlockedDecrement(&p[1]);
                }
            }
        }
    }
};

struct AllocObj {
    Struct_1407972f0_vftable* vftable;
    volatile long refCount;
    char pad[0x9C];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AllocObj() {
        MovementMessagePlayIdle_ctor_1a790(this);
    }
};

}
extern "C" void BSCRC32_GenerateCRC_e2240(void*, const char*, int);  // 140ce2240
extern "C" int DAT_143242fc4;
extern "C" void* MovementHandlerAgentDirectControl_GetAgentType_a2b00(void*);  // 1407a2b00
extern "C" bool MovementControllerAI_GetMovementAgent(MovementControllerNPC* self, uint64_t* target, unsigned long long* out);  // 1412155c0
extern "C" void MovementHandlerAgentDirectControl_SetMovementDirection(void*, void*);  // 1407a2ec0
extern "C" void MovementHandlerAgentDirectControl_SetMovementSpeed(void* p, float f);  // 1407a2f40
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void MovementHandlerAgentDirectControl_SetRotationSpeed(void*, void*);  // 1407a2fa0
namespace {
struct RefGuard_140797e50 {
    void* p;
    ~RefGuard_140797e50() {
        // Drop the reference taken by sub_1412155c0; free when the count hits zero.
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void MovementHandlerAgentDirectControl_RampToMovementDirection(void* obj, void* a2, float f);  // 1407a3020
namespace {
struct RefGuard_140797ee0 {
    void* p;
    ~RefGuard_140797ee0() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1);
            if (old == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void MovementHandlerAgentDirectControl_RampToMovementSpeed(void* obj, float a, float b);  // 1407a3260
extern "C" void MovementHandlerAgentDirectControl_RampToRotationSpeed(void* self, void* multiplier, float f);  // 1407a3300
namespace {
struct Rel {
    void* p;
    ~Rel() {
        if (p) {
            if ((int)_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" float MovementHandlerAgentDirectControl_ClearForcedMovement(char* obj /* src: GUESS (low) */);  // 1407a33d0
extern "C" __int64 MovementControllerNPC_ResetCurrentMovementType(MovementControllerNPC* self);  // 140798b40
extern "C" void* MovementPlannerAgentDirectControl_GetAgentType_a78d0();  // 1407a78d0
extern "C" long long MovementPlannerAgentDirectControl_SetTargetDirection(void* obj, long long src);  // 1407a7b30
namespace {
struct RefGuard_140798180 {
    void* obj;  // src: GUESS (medium) refcounted object, count at +8
    ~RefGuard_140798180() {
        if (obj) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}
extern "C" void MovementPlannerAgentDirectControl_SetTargetSpeed(void* agent /* src: GUESS (medium) */, float f);  // 1407a7b90
extern "C" void MovementPlannerAgentDirectControl_SetTargetAngle(void* obj, void* arg);  // 1407a7bf0
namespace {
struct Ref {
    void* p;
    __forceinline ~Ref() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void MovementPlannerAgentDirectControl_ClearTargetMovement(void* obj);  // 1407a7c50
namespace {
struct RefGuard_140798330 {
    void* p;  // src: GUESS (medium)
    ~RefGuard_140798330() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
struct IAllocatorFunctor_140798d30;
namespace {
struct GuardHolder {
    Struct_140798d30_v9* p;
    GuardHolder() {}
    ~GuardHolder() {}
};
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600
struct IAllocatorFunctor_140798e20 {
    void* vt;
    void* p;
    void* q[2];
};
namespace {
struct LockRec {
    volatile long owner;
    volatile long count;
};

struct LockGuard_140798e20 {
    void* p;
    __forceinline LockGuard_140798e20(volatile unsigned long* lock) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lock); }
    __forceinline ~LockGuard_140798e20() {
        if (p) {
            LockRec* l = (LockRec*)p;
            _mm_lfence();
            unsigned tid = GetCurrentThreadId();
            if ((unsigned)l->owner == tid) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
}
extern "C" long long Actor_HandleMovementMessage(void* self, char* p2);  // 1406a98a0
namespace {
struct LockGuard_140798ef0 {
    void* p;
    LockGuard_140798ef0() : p(0) {}
    ~LockGuard_140798ef0() {}
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140796be0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140796be0_elem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];          // 08  src: SHAPE (embedded object: address only)
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140796be0_elem) == 0x40, "Struct_140796be0_elem layout");
}
namespace {
// Struct_140796be0_ptr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140796be0_ptr {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x38];
};
static_assert(sizeof(Struct_140796be0_ptr) == 0x40, "Struct_140796be0_ptr layout");
}
// Opaque_140796be0_lockGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140796be0_lockGuard;
namespace {
// Struct_140796be0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140796be0_dst {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140796be0_dst) == 0x40, "Struct_140796be0_dst layout");
}
namespace {

struct IAllocatorFunctor_140796be0 {
    void* vtbl;
    void* alloc;
};

struct ScrapArray_140796be0 {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct StreamWrapper {
    void* vtbl;
    void* unk8;
    StreamWrapper(char* b);
    ~StreamWrapper();
};

}
extern "C" char Actor_ShouldSaveAnimationData(TESObjectREFR* self);  // 14067d8c0
extern "C" char sub_140799c40(char* a1, int ownerId, char* a3);
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" bool BGSAnimationSystemUtils_SaveAnimationSet(BGSSaveGameBuffer* self, void* a2, char* a3, unsigned char a4);  // 1407dab90
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void BSPathingLocation_Write(void* self, void* aStream);  // 1411b8320
namespace {

__forceinline StreamWrapper::StreamWrapper(char* b) {
    PathingStreamSaveGame_ctor((char*)this, b);
}

__forceinline StreamWrapper::~StreamWrapper() {
    PathingStreamSaveGame_dtor(&this->vtbl);
}

__forceinline void WriteU32(StreamWrapper& s, unsigned int val) {
    ((void (*)(void*, unsigned int))(*(const BSPathingStreamWrite_vtbl**)&s)->DoWrite_4)(&s, val);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void WriteFloat(StreamWrapper& s, float val) {
    ((void (*)(void*, float))(*(const BSPathingStreamWrite_vtbl**)&s)->DoWrite_1)(&s, val);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void WriteU8_40(StreamWrapper& s, unsigned char val) {
    ((void (*)(void*, unsigned char))(*(const BSPathingStreamWrite_vtbl**)&s)->DoWrite_8)(&s, val);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void WriteU8_50(StreamWrapper& s, unsigned char val) {
    ((void (*)(void*, unsigned char))(*(const BSPathingStreamWrite_vtbl**)&s)->DoWrite_A)(&s, val);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
namespace {
// Struct_140797c60_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140797c60_owner {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140797c60_owner) == 0x8, "Struct_140797c60_owner layout");
}
namespace {
struct Cap {
    void* p;
    __forceinline Cap(volatile unsigned long* l) { ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&p, l); }
    ~Cap() {}
};
}
namespace {
// Struct_140798bf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140798bf0_self {
    unsigned char _pad_0[0x40];
    long long entries;                    // 40  src: GUESS (medium)
    int entryCapacity;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    int entryCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140798bf0_self) == 0x58, "Struct_140798bf0_self layout");
}
namespace {
// Struct_140798bf0_swapTarget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140798bf0_swapTarget {
    long long entries;                    // 00  src: GUESS (medium)
    int entryCapacity;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int entryCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140798bf0_swapTarget) == 0x18, "Struct_140798bf0_swapTarget layout");
}
extern "C" char DAT_141ac4c80[];
extern "C" unsigned DAT_143350ab0;

// sub_140794d20  name: MovementControllerNPC::MovementControllerNPC  // src: GUESS (confidence: high) (installs the vtable chain, zeroes members, placement-news Ent sub-objects, returns self; called from)
// MovementControllerNPC ctor: base init, secondary vtables, member pairs, lookup of key at +0x1B8.
MovementControllerNPC* MovementControllerNPC::Construct(unsigned formId /* src: GUESS (medium) */) {
    SKD_FN(140794d20);
    Guard g((char*)this);  // src: GUESS (low)
    TESForm* sel = 0;  // src: GUESS (medium)
    ((MovementControllerAI*)this)->Construct(formId);
    (*(void**)this) = MovementControllerNPC_vftable;
    this->__vftable_IMovementMessageInterface_ = MovementControllerNPC_vftable_IMovementMessageInterface;
    this->__vftable_IMovementMotionDrivenControl_ = MovementControllerNPC_vftable_IMovementMotionDrivenControl;
    this->__vftable_IMovementSelectIdle_ = MovementControllerNPC_vftable_IMovementSelectIdle;
    this->__vftable_IMovementDirectControl_ = MovementControllerNPC_vftable_IMovementDirectControl;
    this->__vftable_IMovementPlannerDirectControl_ = MovementControllerNPC_vftable_IMovementPlannerDirectControl;
    this->__vftable_IAnimationSetCallbackFunctor_ = MovementControllerNPC_vftable_IAnimationSetCallbackFunctor;
    this->messageLock = 0;
    new ((char*)&this->messagesA) Ent((char*)&this->messagesA);
    new ((char*)&this->warpMessages) Ent((char*)&this->warpMessages);
    new ((char*)&this->animationSetEntries) Ent((char*)&this->animationSetEntries);
    this->animationSetLock = 0;
    this->animationSet = 0;
    this->idleMessage = 0;
    this->actorPtr = 0;
    *(long long*)&this->movementType = 2;
    *(int*)&this->setLoaded = 0;
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    if (form && form->formType == FormType::kActorCharacter)
        sel = form;
    this->actorPtr = (Character*)sel;
    return this;
}

// sub_140795120  name: MovementControllerNPC::Init  // src: LE_MAP (?Init@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x6 of MovementControllerNPC)
// Sets TLS tag 0x50, runs vtable-driven slot init for a1, locks a1+0x150 and clears the ref array at a1+0x158.
void MovementControllerNPC::Init() {
    SKD_FN(140795120);
    TagScope ts(0x50);

    if (!((IMovementControllerRegisterInterface*)this)->GetInterface_3(MovementManager_CurrentMovementStateInterfaceName)) {
        Opaque_140795120_ctrlObj* ctrlObj = (Opaque_140795120_ctrlObj*)*(void**)&this->actorPtr;  // src: GUESS (low)
        void* ctrlSub = ctrlObj ? (char*)((Struct_140795120_ctrlObj*)ctrlObj)->actorState : 0;  // src: GUESS (low)
        ((IMovementControllerRegisterInterface*)this)->RegisterInterface(MovementManager_CurrentMovementStateInterfaceName, (IMovementInterface*)ctrlSub);
    }
    if (!((IMovementControllerRegisterInterface*)this)->GetInterface_3(IMovementSelectIdle_TypeString))
        ((IMovementControllerRegisterInterface*)this)->RegisterInterface(IMovementSelectIdle_TypeString, (IMovementInterface*)&this->__vftable_IMovementSelectIdle_);
    if (!((IMovementControllerRegisterInterface*)this)->GetInterface_3(IMovementDirectControl_TypeString))
        ((IMovementControllerRegisterInterface*)this)->RegisterInterface(IMovementDirectControl_TypeString, (IMovementInterface*)&this->__vftable_IMovementDirectControl_);
    if (!((IMovementControllerRegisterInterface*)this)->GetInterface_3(IMovementPlannerDirectControl_TypeString))
        ((IMovementControllerRegisterInterface*)this)->RegisterInterface(IMovementPlannerDirectControl_TypeString, (IMovementInterface*)&this->__vftable_IMovementPlannerDirectControl_);
    if (!((IMovementControllerRegisterInterface*)this)->GetInterface_3(IMovementMotionDrivenControl_TypeString))
        ((IMovementControllerRegisterInterface*)this)->RegisterInterface(IMovementMotionDrivenControl_TypeString, (IMovementInterface*)&this->__vftable_IMovementMotionDrivenControl_);
    if (!((IMovementControllerRegisterInterface*)this)->GetInterface_3(IMovementMessageInterface_TypeString))
        ((IMovementControllerRegisterInterface*)this)->RegisterInterface(IMovementMessageInterface_TypeString, (IMovementInterface*)&this->__vftable_IMovementMessageInterface_);

    ((void (*)(void*))MovementControllerAI_Init)(this);

    LockGuard lg((volatile unsigned long*)&this->messageLock);  // src: GUESS (medium)

    void** refHolder = &*(void**)&this->messagesA;  // src: GUESS (medium)
    void** refs = (void**)*(void**)&this->messagesA;  // src: GUESS (medium)
    if (refs) {
        unsigned int refCount = *((unsigned int*)refHolder + 4);  // src: GUESS (medium)
        if (refCount) {
            u64 remaining = refCount;  // src: GUESS (medium)
            do {
                Struct_140795120_ref* ref = (Struct_140795120_ref*)*refs;  // src: GUESS (medium)
                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
                ++refs;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(refHolder);
        *((unsigned int*)refHolder + 4) = 0;
    }
}

// sub_140795350  name: MovementControllerNPC::SelectIdle  // src: LE_MAP (?SelectIdle@MovementControllerNPC@@UAE_NABUIdleSelectionMovementData@@AAUISelectIdleFilter@@AAUIdleResultMovementData@@@Z, matched by vtable slot 0x1 of MovementControllerNPC (+0x130))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140795350 — queries and selects furniture/marker entry points and initializes animation graph data
unsigned int MovementControllerNPC::SelectIdle(unsigned int* selector /* src: GUESS (medium) */, ISelectIdleFilter* chooser /* src: GUESS (low) */, Opaque_140795350_outEntry* outEntry /* src: GUESS (medium) */) {
    SKD_FN(140795350);
    Struct_140795350_self* self /* src: GUESS (medium) */ = (Struct_140795350_self*)this;
    bool success = false;  // src: GUESS (medium)
    if (self->animationRequest || self->unk68) {
        ((IMovementSelectIdle*)self)->FlushIdle();  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (!self->actor)
        return (unsigned int)(bool)(success);

    IMovementControllerRegisterInterface* baseObj = (IMovementControllerRegisterInterface*)((char*)self - 0x130);  // src: GUESS (medium)
    if (!baseObj->GetInterface_3(IMovementMessageInterface_TypeString))
        return (unsigned int)(bool)(success);

    Actor* obj88 = (Actor*)self->actor;
    AIProcess* objF8 = obj88->currentProcess;
    if (Actor_GetProcessLevel_af250(obj88))
        return (unsigned int)(bool)(success);

    sub_140702ee0(objF8, selector);
    int nodeNameId;  // src: GUESS (medium)
    if (*selector == 0) {
        nodeNameId = 0x53;
    } else if (*selector == 1) {
        nodeNameId = 0x54;
    } else if (*selector == 2) {
        nodeNameId = 0x55;
    } else {
        goto done_reset;
    }

    {
        TESForm* nodeName = BGSDefaultObjectManager_GetDefaultObject(nodeNameId);
        if (nodeName) {
            PodScrapArray arrNodes;
            TESIdleManager_CollectActionIdles(TESIdleManager_pInstance, (char*)self->actor, (char*)nodeName, (char*)&arrNodes, 0);
            unsigned int count = arrNodes.base.size;
            if (count) {
                Arr68 entries;
                {
                    IAllocatorFunctor_140795350 fn(&entries.alloc);
                    BSTArrayBase_InitialReserve(&entries.base.size, (void***)&fn, count, 0x68);
                }
                for (unsigned int i = 0; i < arrNodes.base.size; ++i) {
                    unsigned int newIdx;
                    {
                        IAllocatorFunctor_140795350 fn(&entries.alloc);
                        newIdx = BSTArrayBase_AddUninitialized(&entries.base.size, &fn, entries.alloc.cap, 0x68);
                    }
                    if (newIdx != 0xFFFFFFFF) {
                        Struct_140795350_elem* elem = (Struct_140795350_elem*)(entries.alloc.data)[(uintptr_t)newIdx].unk00;
                        elem->unk00 = 0;
                        elem->unk08 = 0;
                        elem->unk10 = 0;
                        elem->unk18 = 0;
                        elem->unk20 = 0;
                        elem->unk28 = 0;
                        elem->unk30 = 0;
                        elem->unk38 = 0;
                        elem->unk40 = 0;
                        void** strPtr = (void**)((uint64_t*)elem + 11);
                        if (PathFollowerStatePlayIdle_LoadGame_guard > boot_tls2a08) {
                            crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
                            if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                                BSFixedString_ctor_b0f90((char**)&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
                                crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                                crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
                            }
                        }
                        BSFixedString_ctor_b1040(strPtr, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
                    }
                    Entry68* cur = (Entry68*)(entries.alloc.data)[(uintptr_t)newIdx].unk00;
                    cur->flag60 = 0;

                    Arr20 arr20;
                    PodScrapArray subArr;
                    {
                        IAllocatorFunctor_140795350 fn(&subArr.alloc);
                        BSTArrayBase_InitialReserve(&subArr.base.size, (void***)&fn, 2, 8);
                    }
                    char** nodesData = (char**)arrNodes.alloc.data;
                    unsigned int subIdx;
                    {
                        IAllocatorFunctor_140795350 fn(&subArr.alloc);
                        subIdx = BSTArrayBase_AddUninitialized(&subArr.base.size, &fn, subArr.alloc.cap, 8);
                    }
                    if (subIdx != 0xFFFFFFFF) {
                        ((char**)subArr.alloc.data)[subIdx] = nodesData[i];
                    }
                    bool ok = sub_1403b9a20((char*)self->actor, &subArr, &arr20, 0xFFFFFFFF);
                    if (*selector == 1) {
                        if (!ok) {
                            BGSKeyword* fallbackKeyword = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(0x62);
                            char* fallbackIdle = TESIdleManager_GetIdleToPlay_b91d0(TESIdleManager_pInstance, (char*)self->actor, 0, fallbackKeyword);
                            if (!fallbackIdle)
                                goto pop_entry;
                            bool insOk;
                            {
                                IAllocatorFunctor_140795350 fn(&subArr.alloc);
                                insOk = BSTArrayBase_InsertUninitialized(&subArr.base.size, (void**)&fn, (char*)subArr.alloc.data, subArr.alloc.cap, 0, 8);
                            }
                            if (insOk)
                                *(char**)subArr.alloc.data = fallbackIdle;
                            ok = sub_1403b9a20((char*)self->actor, &subArr, &arr20, 0xFFFFFFFF);
                            if (!ok)
                                goto pop_entry;
                            cur->flag60 = 1;
                        } else {
                            BGSKeyword* primaryKeyword = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(0x61);
                            char* primaryIdle = TESIdleManager_GetIdleToPlay_b91d0(TESIdleManager_pInstance, (char*)self->actor, 0, primaryKeyword);
                            if (primaryIdle) {
                                bool insOk;
                                {
                                    IAllocatorFunctor_140795350 fn(&subArr.alloc);
                                    insOk = BSTArrayBase_InsertUninitialized(&subArr.base.size, (void**)&fn, (char*)subArr.alloc.data, subArr.alloc.cap, 0, 8);
                                }
                                if (insOk)
                                    *(char**)subArr.alloc.data = primaryIdle;
                                if (!sub_1403b9a20((char*)self->actor, &subArr, &arr20, 0xFFFFFFFF))
                                    cur->flag60 = 1;
                            }
                        }
                    }
                    if (ok) {
                        Struct_140795350_nodeElem* nodeElem = (Struct_140795350_nodeElem*)((char**)arrNodes.alloc.data)[i];
                        bool ecOk = AnimationSystemUtils_GetAnimationEndpoint(
                            self->actor,
                            &arr20,
                            &cur->f[0],
                            &cur->f[3],
                            &cur->f[18],
                            &cur->f[6],
                            &cur->f[9],
                            &cur->f[12],
                            &cur->f[15]);
                        BSFixedString_assign_b11e0(&cur->str, (char**)&nodeElem->animEvent);
                        if (ecOk) {
                            float baseAngle = cur->f[18];  // src: GUESS (low)
                            FixedStrings* startNames = FixedStrings_GetSingleton();
                            if (!AnimationSystemUtils_GetEventTimeFromClipData((char*)&arr20, &startNames->pathTweenerStart, &cur->f[19]))
                                cur->f[19] = 0.0f;
                            FixedStrings* endNames = FixedStrings_GetSingleton();
                            float endTime;
                            if (AnimationSystemUtils_GetEventTimeFromClipData((char*)&arr20, &endNames->pathTweenerEnd, &cur->f[20])) {
                                endTime = cur->f[20];
                            } else {
                                endTime = baseAngle - fTweenerAnimDurationOffset_Pathfinding;
                                cur->f[20] = endTime;
                            }
                            if (endTime <= cur->f[19]) {
                                cur->f[19] = 0.0f;
                                cur->f[20] = baseAngle - fTweenerAnimDurationOffset_Pathfinding;
                            }
                            continue;
                        }
                    }
                pop_entry:
                    --entries.base.size;
                    BSFixedString_Release((clib::BSFixedString*)&((Entry68*)(entries.alloc.data)[(uintptr_t)entries.base.size].unk00)->str);
                }

                success = entries.base.size != 0;
                if (entries.base.size) {
                    unsigned int chosen = ((unsigned int (*)(void*, ScrapArray_140795350*))(*(ISelectIdleFilter_vtbl**)(chooser))->Call)(chooser, &entries.alloc);
                    success = chosen != 0xFFFFFFFF;
                    if (chosen != 0xFFFFFFFF) {
                        Entry68* picked = (Entry68*)(entries.alloc.data)[(uintptr_t)chosen].unk00;
                        {
                            SpinLockGuard lockGuard((volatile unsigned long*)&self->lock);
                            Opaque_140795350_res78* res78 = (Opaque_140795350_res78*)BGSAnimationSystemUtils_RequestAnimationSet(
                                (long long)&picked->str,
                                (char*)self->actor,
                                0x2F,
                                ((char*)self->actor == TESObjectREFR_pPlayerRefr) ? 2 : 1,
                                (long long)&self->movementArbiters,
                                (long long)&self->lock,
                                1);
                            self->animationRequest = res78;
                            success = res78 != 0;
                        }
                        if (!g_pAnimationFileManagerSingleton || success) {
                            success = true;
                            Entry68* dst = (Entry68*)outEntry;
                            for (int k = 0; k < 21; ++k) {
                                dst->f[k] = picked->f[k];
                            }
                            BSFixedString_assign_b11e0(&dst->str, &picked->str);
                            dst->flag60 = picked->flag60;
                        }
                    }
                }
            }
        }
    }

done_reset:
    ResetBlock rb;
    rb.z1 = 0;
    rb.z2 = 0;
    rb.z3 = 0;
    float zero = NiPoint3_ZERO;
    float f1 = g_HighProcessData_ctor_float;
    float f2 = g_HighProcessData_ctor_float_2;
    rb.f[0] = zero;
    rb.f[1] = f1;
    rb.f[2] = f2;
    rb.f[3] = zero;
    rb.f[4] = f1;
    rb.f[5] = f2;
    rb.f[6] = zero;
    rb.f[7] = f1;
    rb.f[8] = f2;
    rb.f[9] = zero;
    rb.f[10] = f1;
    rb.f[11] = f2;
    sub_140702ee0(objF8, &rb);
    return (unsigned int)(bool)(success);
}

// sub_140795c60  name: MovementControllerNPC::PlayIdle  // src: LE_MAP (?PlayIdle@MovementControllerNPC@@UAEXABVBSFixedStringCI@@ABVMovementCorrection@@ABV?$BSTSmartPointer@VIMovementPlayIdleResult@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x3 of MovementControllerNPC (+0x130))
unsigned long MovementControllerNPC::GetInterface_3(void* src /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, void* target /* src: GUESS (low) */) {
    SKD_FN(140795c60);
    MovementControllerNPC* self /* src: GUESS (medium) */ = this;
    Struct_140795c60_lockRecord* lockGuard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &(*(unsigned char(*)[16])(&self->unk070)));
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    MovementMessagePlayIdle* obj = (MovementMessagePlayIdle*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA8, 0, 0);  // src: GUESS (medium)
    MovementMessagePlayIdle* newValue;  // src: GUESS (medium)
    if (obj)
        newValue = MovementMessagePlayIdle_ctor_1a870(obj, src, arg3, target);
    else
        newValue = 0;
    void* oldValue = (void*)self->unk080;  // src: GUESS (medium)
    if (newValue != oldValue) {
        // refcounted slot swap: take a ref on the new value, release the old one
        if (newValue)
            _InterlockedIncrement((volatile long*)&newValue->_refCount);
        *(void**)&self->unk080 = newValue;
        if (oldValue && _InterlockedExchangeAdd((volatile long*)((Struct_140795c60_oldValue*)oldValue)->refCount, -1) == 1)
            ((PolymorphicObject*)oldValue)->DeletingDtor(1);
    }
    MovementControllerNPC_PlayIdleInternal((char*)self - 0x130);
    unsigned long result;  // src: GUESS (medium)
    Struct_140795c60_lockRecord* lockRecord = lockGuard;  // src: GUESS (medium)
    if (lockRecord) {
        _mm_lfence();
        result = GetCurrentThreadId();
        // recursive lock: owner thread id at +0, recursion count at +4
        if ((unsigned long)lockRecord->owningThread == result) {
            if ((unsigned long)lockRecord->lockCount == 1) {
                lockRecord->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lockRecord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRecord->lockCount);
            }
        }
    }
    return result;
}

// sub_140795d90  name: MovementControllerNPC::FlushIdle  // src: LE_MAP (?FlushIdle@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x4 of MovementControllerNPC (+0x130))
// sub_140795d90: guard-protected teardown of a1 state (lock release, refcount drop, vcall)
long long MovementControllerNPC::UnregisterInterface() {
    SKD_FN(140795d90);
    MovementControllerNPC* whole = (MovementControllerNPC*)((char*)this - 0x130);  // `this` is the IMovementSelectIdle part
    MovementControllerNPC* self /* src: GUESS (medium) */ = this;
    {
        Guard_140795d90 g(((char*)self));
        if ((*(int*)&whole->animationSetEntries.size)) {
            ReturnObjectArrayToPool((char*)&(*(unsigned char(*)[32])(&self->unk058)), 1);
            unsigned int playIdleMessageID = MovementMessagePlayIdle_GetClassType();  // src: GUESS (medium)
            MovementControllerNPC_RemoveEntriesByType((char*)&(*(unsigned char(*)[24])(&self->arbiterCount)), playIdleMessageID, &(*(unsigned char(*)[24])(&self->agentCount)));
        } else if (self->unk078) {
            AnimationFileManagerSingleton_CancelRequest((char*)g_pAnimationFileManagerSingleton, (void*)self->unk078);
        }
        *(void**)&self->unk078 = 0;
        Struct_140795d90_refHolder* refHolder = (Struct_140795d90_refHolder*)self->unk080;  // src: GUESS (medium)
        if (refHolder) {
            *(char**)&self->unk080 = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) == 1)
                ((PolymorphicObject*)refHolder)->DeletingDtor(1);
        }
    }
    long long lookupResult = (long long)((IMovementControllerRegisterInterface*)&((Struct_140795d90_self_b*)self)[-1].unk00[0])->GetInterface_3(IMovementSetTweener_TypeString);  // src: GUESS (low)
    if (lookupResult)
        return ((long long (*)(void*))(*(const IMovementSetTweener_vtbl**)lookupResult)->ClearTweenerData)((void*)lookupResult);
    return lookupResult;  // src: GUESS (low)
}

// sub_140795eb0  name: MovementControllerNPC::GetAnimationAverageRotationSpeed  // src: LE_MAP (?GetAnimationAverageRotationSpeed@MovementControllerNPC@@UBE_NABUIdleResultMovementData@@AAVNiPoint3@@@Z, matched by vtable slot 0x2 of MovementControllerNPC (+0x130))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140795eb0: sample the rigid-body path in a2 (via the scrap array filled by sub_1405477a0 and
// sub_140547cf0) to get a quaternion, convert it to Euler angles (sub_140edf800), wrap them to [-pi, pi]
// and write the per-second angular velocity ((euler + (a2 euler - euler)) / dt * 0.5) into a3[0..2].
// Returns whether a rotation was produced.
unsigned int MovementControllerNPC::GetInterface(float* state /* src: GUESS (low) */, float* angVel /* src: GUESS (medium) */) {
    SKD_FN(140795eb0);
    // `this` is the IMovementSelectIdle sub-object at +0x130 (retail: MovementControllerNPC's vtable for IMovementSelectIdle, slot 0x2); the object is `outer`
    MovementControllerNPC* outer = reinterpret_cast<MovementControllerNPC*>(reinterpret_cast<char*>(this) - 0x130);
    ScrapArr32 scrap;  // src: GUESS (medium)
    scrap.alloc = 0;
    scrap.data = 0;
    scrap.cap = 0;
    BSTArrayBase_ctor((char*)&scrap.size);
    bool ok = false;  // src: GUESS (medium)

    Actor* owner = (Actor*)(*(long long*)&outer->actorPtr);
    if (owner && AnimationSystemUtils_GetClipInfoFromEvent_477a0(owner, state + 0x16, &scrap)) {
        float pos[3] = {0.0f, 0.0f, 0.0f};
        float dt = state[0x12] * 0.5f;  // src: GUESS (medium)
        float q[4];
        if (dt > 0.0f && (unsigned char)AnimationSystemUtils_GetAnimationDataAtTime((long long)&scrap, dt, pos, q)) {
            ok = true;
            float quatW = q[0], q1 = q[1], q2 = q[2], q3 = q[3];
            float doubleX = q1 * 2.0f, doubleY = q2 * 2.0f, doubleZ = q3 * 2.0f;
            float a_01 = quatW * doubleX;
            float a_02 = quatW * doubleY;
            float a_03 = quatW * doubleZ;
            float b_11 = q1 * doubleX;
            float b_12 = q1 * doubleY;
            float b_13 = q1 * doubleZ;
            float c_22 = q2 * doubleY;
            float c_23 = q2 * doubleZ;
            float d_33 = q3 * doubleZ;
            float rotMat[9];  // src: GUESS (medium)
            rotMat[0] = 1.0f - (d_33 + c_22);
            rotMat[3] = b_12 + a_03;
            rotMat[6] = b_13 - a_02;
            rotMat[1] = b_12 - a_03;
            rotMat[4] = 1.0f - (d_33 + b_11);
            rotMat[7] = c_23 + a_01;
            rotMat[2] = b_13 + a_02;
            rotMat[5] = c_23 - a_01;
            rotMat[8] = 1.0f - (c_22 + b_11);

            float euler[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
            NiMatrix3_ToEulerAnglesZXY(rotMat, &euler[2], &euler[0], &euler[1]);

            float eulerX = wrapAngle(euler[0]);
            float eulerY = wrapAngle(euler[1]);
            float eulerZ = wrapAngle(euler[2]);
            float invDt = 1.0f / dt;  // src: GUESS (medium)
            eulerY = eulerY * invDt;
            eulerZ = eulerZ * invDt;
            float deltaX = wrapAngle(state[3] - euler[0]);
            float deltaY = wrapAngle(state[4] - euler[1]);
            float deltaZ = wrapAngle(state[5] - euler[2]);
            angVel[0] = ((eulerX + deltaX) * invDt) * 0.5f;
            angVel[1] = ((deltaY * invDt) + eulerY) * 0.5f;
            angVel[2] = ((deltaZ * invDt) + eulerZ) * 0.5f;
        }
    }

    if (scrap.data) {
        if (scrap.size) {
            char* p = scrap.data;  // src: GUESS (low)
            u64 n = scrap.size;
            do {
                AnimationSystemUtils_UtilsClipData_dtor(p);
                p += 0x20;
                --n;
            } while (n);
        }
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrap.size = 0;
    }
    return (unsigned int)(bool)(ok);
}

// sub_1407963c0  name: MovementControllerNPC::SetSprinting  // src: LE_MAP (?SetSprinting@MovementControllerNPC@@UAEX_N@Z, matched by vtable slot 0xa of MovementControllerNPC)
long long MovementControllerNPC::SetSprinting(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1407963c0);
    char* vt = *(char**)this;  // src: GUESS (medium) (raw vtable pointer, offset 0x18 is slot 3)
    Opaque_1407963c0_argument* argument = (Opaque_1407963c0_argument*)IMovementSetSprinting_QClassType();  // src: GUESS (low)
    long long receiver = ((long long (*)(void*, void*))((const MovementControllerNPC_vtbl*)vt)->GetInterface_3)(this, argument);  // src: GUESS (low)
    if (receiver)
        return ((long long (*)(void*, unsigned char))(*(const IMovementSetSprinting_vtbl**)receiver)->SetSprinting)((void*)receiver, flag);
    return receiver;  // src: GUESS (low)
}

// sub_140796410  name: MovementControllerNPC::GetSprinting  // src: LE_MAP (?GetSprinting@MovementControllerNPC@@UBE_NXZ, matched by vtable slot 0xb of MovementControllerNPC)
void* MovementControllerNPC::GetSprinting() {
    SKD_FN(140796410);
    char* vtable = *(char**)this;  // src: GUESS (high)
    Opaque_1407963c0_argument* arg = (Opaque_1407963c0_argument*)IMovementSetSprinting_QClassType();  // src: GUESS (low)
    void* result = (*(void* (**)(void*, void*))(vtable + 0x10))(this, arg);  // src: GUESS (medium)
    if (result)
        return (*(void* (**)(void*))(*(char**)result + 0x10))(result);
    return result;
}

// sub_140796460  name: MovementControllerNPC::OnMoveToHigh  // src: LE_MAP (?OnMoveToHigh@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x1 of MovementControllerNPC (+0x128))
// sub_140796460: conditional re-init of byte flags at +0xA0/+0xA1 via sub_141213890 on a1-0x128
void MovementControllerNPC::RegisterInterface() {
    SKD_FN(140796460);
    MovementControllerNPC* self /* src: GUESS (medium) */ = this;
    if (!*(char*)(unsigned short*)&self->unk0A0 || !((char*)&self->unk0A0)[1]) {
        Struct_140796460_owner* owner = (Struct_140796460_owner*)self->actor;  // src: GUESS (low)
        void* target;  // src: GUESS (low)
        if (!owner->race) {
            target = g_Main_Shutdown_ptr_14;
        } else {
            unsigned char hasState = Actor_DoesFly((char*)owner);  // src: GUESS (low)
            target = g_Main_Shutdown_ptr_13;
            if (!hasState)
                target = g_Main_Shutdown_ptr_14;
        }
        // Owner-side check succeeded: mark both flag bytes as set.
        if (MovementControllerAI_LoadSet((MovementControllerNPC*)((char*)self - 0x128), (int*)target))
            *(unsigned short*)&self->unk0A0 = 0x101;
    }
}

// sub_1407964d0  name: MovementControllerNPC::OnMoveToNotHigh  // src: LE_MAP (?OnMoveToNotHigh@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x2 of MovementControllerNPC (+0x128))
// sub_1407964d0: conditional flag update on a1 then tail-call vfunc[+0x20] on a1+8
void MovementControllerNPC::OnMoveToNotHigh() {
    SKD_FN(1407964d0);
    MovementControllerNPC* self /* src: GUESS (medium) */ = this;
    if (!*(char*)(unsigned short*)&self->unk0A0 || ((char*)&self->unk0A0)[1]) {
        Struct_1407964d0_owner* owner = (Struct_1407964d0_owner*)self->actor;  // src: GUESS (low)
        long long behavior;  // src: GUESS (low)
        if (owner->race != 0 && Actor_DoesFly((char*)owner)) {
            behavior = g_Main_Shutdown_ptr_11;
        } else {
            behavior = g_Main_Shutdown_ptr_12;
        }
        if (MovementControllerAI_LoadSet((MovementControllerNPC*)((char*)self - 0x128), (int*)behavior))
            *(unsigned short*)&self->unk0A0 = 1;
        ((IMovementSelectIdle*)(uint32_t*)&((MovementControllerNPC*)&((Struct_1407964d0_this*)this)[-1].unk00[0])->__vftable_IMovementSelectIdle_)->FlushIdle();
    }
}

// sub_140796550  name: MovementControllerNPC::SetMotionDriven  // src: LE_MAP (?SetMotionDriven@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x4 of MovementControllerNPC (+0x128))
// Dispatches a state-machine step on the object at a1 (a1-0x128 is the sub-object), with TLS tag scope.
long long MovementControllerNPC::Unk_04_140796550() {
    SKD_FN(140796550);
    MovementControllerNPC* subObj /* src: GUESS (low) */ = this;
    TagScope_140796550 ts;
    long long result = 0;
    if (((char*)&subObj->unk0A0)[1]) {
        if (((char*)&subObj->unk098)[4]) {
            MovementControllerNPC* ctrl = (MovementControllerNPC*)((char*)subObj - 0x128);  // src: GUESS (medium) [retyped ctrl -> MovementControllerNPC: GUESS (confidence: medium), read off the code]
            result = MovementControllerAI_ActivateSet((MovementControllerAI*)ctrl, ActiveSetForMotionDrivenFlightAc_pInstance);
            if ((char)result)
                ctrl->movementType = 3;
        } else if (((char*)&subObj->unk098)[5]) {
            MovementControllerNPC* ctrl = (MovementControllerNPC*)((char*)subObj - 0x128);  // src: GUESS (medium)
            if (((((Struct_140796550_unk90*)(((MovementControllerNPC*)subObj)->actor))->boolFlags) >> 1) & 1)
                result = MovementControllerNPC_DoSetMotionDrivenHorseControls(ctrl);
            else
                result = MovementControllerNPC_DoSetMotionDrivenControls(ctrl);
        } else if (((char*)&subObj->unk098)[6]) {
            MovementControllerNPC* ctrl = (MovementControllerNPC*)((char*)subObj - 0x128);  // src: GUESS (medium)
            result = MovementControllerAI_ActivateSet((MovementControllerAI*)ctrl, g_Main_Shutdown_ptr_9);
            if ((char)result)
                ctrl->movementType = 7;
        } else if (((char*)&subObj->unk098)[7]) {
            MovementControllerNPC* ctrl = (MovementControllerNPC*)((char*)subObj - 0x128);  // src: GUESS (medium)
            result = MovementControllerAI_ActivateSet((MovementControllerAI*)ctrl, g_Main_Shutdown_ptr_8);
            if ((char)result) {
                IMovementState* query = (IMovementState*)(((long long (*)(void*))(*(const MovementControllerNPC_vtbl**)ctrl)->QCurrentState)(ctrl));  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                unsigned char validated = IMovementState_CanStrafe(query);  // src: GUESS (low)
                result = validated;
                if ((ctrl->movementType) != 0xE) {
                    result = ((long long (*)(void*, void*))(*(const MovementControllerAI_vtbl**)ctrl)->GetInterface_3)(ctrl, DAT_143350F88);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (result)
                        // the mode is an INT (retail: xor edx,edx; setz dl -- the callee sub_141221a90 stores edx whole at +0x18)
                        result = ((long long (*)(long long, unsigned int))(*(const IMovementSetTranslationControllerType_vtbl**)result)->SetTranslationControllerType)(result, validated == 0);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ctrl->movementType = 8;
            }
        } else {
            MovementControllerNPC* ctrl = (MovementControllerNPC*)((char*)subObj - 0x128);  // src: GUESS (medium)
            if (((char*)&subObj->unk0A0)[2])
                result = MovementControllerNPC_DoSetStaticPathing(ctrl);
            else if (((char*)&subObj->unk0A0)[3])
                result = MovementControllerNPC_DoSetKeepOffsetFromActor(ctrl);
            else
                result = MovementControllerNPC_DoSetMotionDrivenLand(ctrl);
        }
    } else {
        MovementControllerNPC* ctrl = (MovementControllerNPC*)((char*)subObj - 0x128);  // src: GUESS (medium)
        MovementControllerAI* ctrlCopy = (MovementControllerAI*)((char*)subObj - 0x128);  // src: GUESS (medium)
        if (((char*)&subObj->unk098)[4]) {
            result = MovementControllerAI_ActivateSet(ctrlCopy, ActiveSetForMotionDrivenFlightLo_pInstance);
            if ((char)result)
                ctrl->movementType = 0xB;
        } else {
            result = MovementControllerAI_ActivateSet(ctrlCopy, ActiveSetForMotionDrivenLandLowA_pInstance);
            if ((char)result)
                ctrl->movementType = 0xA;
        }
    }
    return result;
}

// sub_140796760  name: MovementControllerNPC::SetAnimationDriven  // src: LE_MAP (?SetAnimationDriven@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x3 of MovementControllerNPC (+0x128))
// Sets TLS scope tag (+0x768) to 0x50 around an optional call to sub_140798500, restoring the old value on exit.
void* MovementControllerNPC::Unk_03_140796760() {
    SKD_FN(140796760);
    MovementControllerNPC* self /* src: GUESS (medium) */ = this;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high) TLS block pointer
    unsigned idx = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned* slot = &tls[idx]->memContext;  // src: GUESS (medium) scope tag slot
    void* result = tls[idx];  // src: GUESS (low) default return value
    unsigned old = *slot;  // src: GUESS (medium) saved scope tag
    *slot = 0x50;
    try {
        // self is the IMovementMotionDrivenControl subobject (base + 0x128)
        if (((char*)&self->unk0A0)[1] != 0)
            result = MovementControllerNPC_DoSetAnimationDriven((MovementControllerNPC*)((char*)self - 0x128));
    } catch (...) {
        *slot = old;
        throw;
    }
    *slot = old;
    return result;
}

// sub_1407967d0  name: MovementControllerNPC::SetAnimationDrivenAllowRotation  // src: LE_MAP (?SetAnimationDrivenAllowRotation@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x5 of MovementControllerNPC (+0x128))
// sub_1407967d0: sets TLS tag 0x50 for the scope, then conditionally calls sub_141214580 and stores a state code at this-0x128+0x1c0.
void MovementControllerNPC::QCurrentState() {
    SKD_FN(1407967d0);
    MovementControllerNPC* motionDriven /* src: GUESS (medium) */ = this;
    TagScope_1407967d0 tagScope((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (medium)
    MovementControllerNPC* self = (MovementControllerNPC*)((char*)motionDriven - 0x128);  // src: GUESS (high)
    if (((char*)&motionDriven->unk0A0)[1]) {
        if (((char*)&motionDriven->unk098)[5]) {
            if (((bool (*)(MovementControllerAI*, void*))MovementControllerAI_ActivateSet)((MovementControllerAI*)self, g_Main_Shutdown_ptr_4))
                self->movementType = 5;
        } else if (((char*)&motionDriven->unk098)[6] == 0) {
            if (((bool (*)(MovementControllerAI*, void*))MovementControllerAI_ActivateSet)((MovementControllerAI*)self, g_Main_Shutdown_ptr_5))
                self->movementType = 4;
        } else {
            if (((bool (*)(MovementControllerAI*, void*))MovementControllerAI_ActivateSet)((MovementControllerAI*)self, g_Main_Shutdown_ptr_3))
                self->movementType = 9;
        }
    }
}

// sub_140796940  name: MovementControllerNPC::SetAIDriven  // src: COMMONLIB (vtable slot 0xc: virtual void SetAIDriven())
// Sets module-TLS tag to 0x50 for the duration; if flag at +0x1C5 is set, clears it and runs vtable dispatch chain.
void MovementControllerNPC::SetAIDriven() {
    SKD_FN(140796940);
    TagScope796940 scope(0x50);
    if (this->controlsDriven) {
        this->controlsDriven = 0;
        IMovementSetGoal* helper = (IMovementSetGoal*)(*(void* (**)(void*, void*))(*(char**)this + 0x18))(this, IMovementSetGoal_TypeString);  // src: GUESS (low)
        if (helper)
            helper->ClearGoal();
        bool isActive = (*(bool (**)(void*))((char*)this->__vftable_IMovementMotionDrivenControl_ + 0x30))(&this->__vftable_IMovementMotionDrivenControl_);  // src: GUESS (medium)
        if (isActive)
            (*(void (**)(void*))((char*)this->__vftable_IMovementMotionDrivenControl_ + 0x20))(&this->__vftable_IMovementMotionDrivenControl_);
    }
}

// sub_1407969f0  name: MovementControllerNPC::SetControlsDriven  // src: COMMONLIB (vtable slot 0xd: virtual void SetControlsDriven())
// sub_1407969f0: mark +0x1C5 flag and notify virtual listeners under TLS alloc tag 0x50
void MovementControllerNPC::SetControlsDriven() {
    SKD_FN(1407969f0);
    TagScope_1407969f0 scope(0x50);  // src: GUESS (medium)
    if (*(unsigned char*)&this->controlsDriven != 1) {
        *(unsigned char*)&this->controlsDriven = 1;
        IMovementSetGoal* listener = (IMovementSetGoal*)((void* (*)(char*, void*))(*(const MovementControllerNPC_vtbl**)this)->GetInterface_3)((char*)this, IMovementSetGoal_TypeString);  // src: GUESS (low)
        if (listener) {
            listener->ClearGoal();
        }
        // +0x128 is the IMovementMotionDrivenControl subobject
        IMovementMotionDrivenControl* motionDrivenIface = (IMovementMotionDrivenControl*)&this->__vftable_IMovementMotionDrivenControl_;  // src: GUESS (low)
        if (motionDrivenIface->GetMotionDriven()) {
            motionDrivenIface->SetMotionDriven();
        }
    }
}

// sub_140796ad0  name: MovementControllerNPC::SetNodeFollowing  // src: LE_MAP (?SetNodeFollowing@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x10 of MovementControllerNPC)
// sub_140796ad0: check sub_141214580 against DAT_143242380 and set state +0x1C0 to 6
void MovementControllerNPC::SetNodeFollowing() {
    SKD_FN(140796ad0);
    TagScope_140796ad0 scope(0x50);  // src: GUESS (medium) -- RAII swap of the TLS alloc tag around the check
    if (((unsigned char (*)(MovementControllerAI* ai /* src: GUESS (low) */, uintptr_t expected /* src: GUESS (low) */))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, ActiveSetForNodeFollowingActorDe_pInstance)) {
        this->movementType = 6;
    }
}

// sub_140796b50  name: MovementControllerNPC::SetFlying  // src: LE_MAP (?SetFlying@MovementControllerNPC@@UAEX_N@Z, matched by vtable slot 0x11 of MovementControllerNPC)
// sub_140796b50: update +0x1C4 flag and notify +0x128 sub-object under TLS alloc tag 0x50
void MovementControllerNPC::SetFlying(char driven /* src: GUESS (medium) */) {
    SKD_FN(140796b50);
    TagScope_140796b50 scope(0x50);
    // 0x1C4 is the flag byte; only notify when it actually changes
    if (driven != (char)this->flying) {
        this->flying = driven;
        // 0x128 is the __vftable_IMovementMotionDrivenControl_ sub-object
        IMovementMotionDrivenControl* motionDrivenIface = (IMovementMotionDrivenControl*)&this->__vftable_IMovementMotionDrivenControl_;  // src: GUESS (medium)
        if (motionDrivenIface->GetMotionDriven()) {
            motionDrivenIface->SetMotionDriven();
        }
    }
}

// sub_1407972f0  name: MovementControllerNPC::LoadGame  // src: LE_MAP (?LoadGame@MovementControllerNPC@@UAEXAAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x13 of MovementControllerNPC)
// sub_1407972f0: loads state from stream, dispatches state handlers, and updates refcounted member
void MovementControllerNPC::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (low) */) {
    SKD_FN(1407972f0);
    TagScope_1407972f0 tag(0x50);  // src: GUESS (medium) (TLS tag for this handler)
    StreamGuard stream((char*)buffer);  // src: GUESS (medium) (stream reader over buffer)

    sub_14079b0c0(&stream, &this->messagesA);
    if (PathingStreamLoadGame_GetDynamicDataVersionNumber(&stream) >= 0x39)
        BSPathingStreamRead_ReadOptWarpToMessages(&stream, &this->warpMessages);

    int stateVal;  // src: GUESS (high) (state id read from stream)
    stream.ReadInt(&stateVal);
    this->movementType = stateVal;

    stream.ReadByte(&this->flying);
    stream.ReadByte(&this->controlsDriven);
    stream.ReadByte(&this->directControl);
    stream.ReadByte(&this->plannerDirectControl);
    stream.ReadByte(&this->setLoaded);
    stream.ReadByte(&this->fullSetLoaded);
    stream.ReadByte(&this->staticPath);

    intptr_t state = (int)this->movementType;  // src: GUESS (medium) (current state id)
    this->fullSetLoaded = 0;
    this->setLoaded = 0;

    switch (state) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 12:
    case 13:
    case 14:
        (*(void(__fastcall**)(char*))((char*)this->__vftable_IMovementMotionDrivenControl_ + 0x8))((char*)&this->__vftable_IMovementMotionDrivenControl_);
        goto LABEL_6;
    case 7:
    case 8:
    case 9:
        goto LABEL_6;
    case 10:
    case 11:
        (*(void(__fastcall**)(char*))((char*)this->__vftable_IMovementMotionDrivenControl_ + 0x10))((char*)&this->__vftable_IMovementMotionDrivenControl_);
    LABEL_6:
        switch (state) {
        case 0:
            this->DoSetAnimationDriven();
            break;
        case 1:
            MovementControllerNPC_DoSetMotionDrivenControls(this);
            break;
        case 2:
            MovementControllerNPC_DoSetMotionDrivenLand(this);
            break;
        case 3:
            MovementControllerNPC_DoSetMotionDrivenFlight(this);
            break;
        case 4:
            MovementControllerNPC_DoSetAnimationDrivenAllowPlannerRotation(this);
            break;
        case 5:
            MovementControllerNPC_DoSetAnimationDrivenAllowControlsRotation(this);
            break;
        case 6:
            MovementControllerNPC_DoSetNodeFollowing(this);
            break;
        case 10:
            MovementControllerNPC_DoSetMotionDrivenLandLow(this);
            break;
        case 11:
            MovementControllerNPC_DoSetMotionDrivenFlightLow(this);
            break;
        case 12:
            MovementControllerNPC_DoSetStaticPathing(this);
            break;
        case 13:
            MovementControllerNPC_DoSetKeepOffsetFromActor(this);
            break;
        case 14:
            this->DoSetMotionDrivenHorseControls();
            break;
        default:
            break;
        }
        break;
    default:
        break;
    }

    MovementControllerNPC* selfRef = this;  // src: GUESS (low) (address passed by pointer)
    MovementControllerNPC_LoadNamedObjects(&selfRef, &stream);
    MovementControllerNPC* selfRef2 = this;  // src: GUESS (low) (address passed by pointer)
    sub_140799760(&selfRef2, &stream);

    char hasData = 1;  // src: GUESS (medium) (flag: lock-protected block follows)
    stream.ReadByte(&hasData);
    if (hasData) {
        SpinLockGuard_1407972f0 lockGuard((volatile unsigned long*)&this->animationSetLock);  // src: GUESS (medium) (guards 0x1A0 block)
        void** pOut;  // src: GUESS (low) (output slot at 0x1A8)
        if (this->animationSetEntries.size > 0) {
            ReturnObjectArrayToPool((char*)&this->animationSetEntries, 1);
            pOut = &this->animationSet;
            *pOut = nullptr;
        } else {
            pOut = &this->animationSet;
        }
        BGSAnimationSystemUtils_LoadAnimationSet_dac80(buffer, 0, &this->__vftable_IAnimationSetCallbackFunctor_, &this->animationSetLock, pOut, false);

        MovementMessagePlayIdle* oldObj = this->idleMessage;  // src: GUESS (medium) (previously held object)
        if (oldObj) {
            this->idleMessage = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }

        char hasObj = 0;  // src: GUESS (medium) (flag: object follows)
        stream.ReadByte(&hasObj);
        if (hasObj) {
            AllocObj* newObj = new AllocObj();  // src: GUESS (medium) (freshly read object)
            MovementMessagePlayIdle* curObj = this->idleMessage;  // src: GUESS (medium) (currently held object)
            if (newObj != (AllocObj*)curObj) {
                if (newObj)
                    _InterlockedIncrement(&newObj->refCount);
                *(AllocObj**)&this->idleMessage = newObj;
                if (curObj && _InterlockedExchangeAdd((volatile long*)&curObj->_refCount, -1) == 1)
                    ((PolymorphicObject*)curObj)->DeletingDtor(1);
            }
            AllocObj* activeObj = (AllocObj*)this->idleMessage;  // src: GUESS (medium) (object now held)
            (*(void(__fastcall**)(AllocObj*, StreamGuard*))(activeObj->vftable)->unk18)(activeObj, &stream);
        }
    }

    if ((int)this->movementType == 1) {
        void* obj = ((void* (*)(char*, char*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)((char*)this, IMovementSetTweener_TypeString);  // src: GUESS (medium) (sub-object from slot 3)
        if (obj)
            ((IMovementSetTweener*)obj)->ClearTweenerData();
    }

    int curState = this->movementType;  // src: GUESS (medium) (state after dispatch)
    if (curState == 2 || curState == 8 || (unsigned int)(curState - 12) <= 1) {
        Opaque_1407972f0_arg* arg = (Opaque_1407972f0_arg*)((long long* (*)(char*))(*(MovementControllerNPC_vtbl**)(this))->QCurrentState)((char*)this);  // src: GUESS (low) (result of slot 5)
        bool res = IMovementState_CanStrafe((IMovementInterface*)arg);  // src: GUESS (low) (result flag)
        if ((int)this->movementType != 14) {
            void* obj = ((void* (*)(char*, char*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)((char*)this, IMovementSetTranslationControllerType_TypeString);  // src: GUESS (medium) (sub-object from slot 3)
            if (obj)
                ((void (*)(void*, unsigned int))(*(const IMovementSetTweener_vtbl**)obj)->SetupTweenerForNextAnim)(obj, !res);
        }
    }
}

// sub_140797b70  name: MovementControllerNPC::HasNewPathMessage  // src: FO4_PDB (order: between 1407972f0 and 140797d30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 221, here 226)
// sub_140797b70 -- under the lock at this+0x150, scan the pointer array at this+0x158 (count +0x168) and
// return true if any element's type id (vfn 1) equals the lazily-registered "MovementMessageNewPath" id.
bool MovementControllerNPC::HasNewPathMessage() {
    SKD_FN(140797b70);
    LockAcq g((char*)&this->messageLock);
    unsigned idx = 0;  // src: GUESS (high) (loop index over the message array)
    bool found;  // src: GUESS (high) (result flag returned after the scan)
    for (;;) {
        found = false;
        if (idx >= this->messagesA.size) break;
        long long* msg = ((long long**)(*(uint64_t*)&this->messagesA))[(unsigned long long)idx];  // src: GUESS (medium) (message object pointer from array)
        if (msg != 0) {
            // lazily register the message type name once
            if (MovementMessageNewPath_GetClassType_icrc == 0) BSCRC32_GenerateCRC_e2240(&MovementMessageNewPath_GetClassType_icrc, "MovementMessageNewPath", 0);
            int wantedId = MovementMessageNewPath_GetClassType_icrc;  // src: GUESS (medium) (registered type id to match)
            int typeId = ((MovementMessage*)msg)->GetType();  // src: GUESS (medium) (result of type id virtual call, slot 1)
            if (typeId == wantedId) {
                found = true;
                break;
            }
        }
        idx = idx + 1;
    }
    return found;  // src: GUESS (low)
}

// sub_140797d30  name: MovementControllerNPC::SetMovementDirection  // src: LE_MAP (?SetMovementDirection@MovementControllerNPC@@UAEXABVNiPoint3@@@Z, matched by vtable slot 0x2 of MovementControllerNPC (+0x138))
void MovementControllerNPC::SetMovementDirection(Opaque_140797d30_target* target /* src: GUESS (low) */) {
    SKD_FN(140797d30);
    // slot 1 (Unk_01) is untyped in the header, so it is called here as void(void*)
    ((void (*)(void*))(*(const MovementControllerNPC_vtbl**)this)->RegisterInterface)(this);
    MovementHandlerAgentDirectControl* ownerObj = 0;  // src: GUESS (low)
    void* lookupKey = MovementHandlerAgentDirectControl_GetAgentType_a2b00(this);  // src: GUESS (low)
    unsigned char found = MovementControllerAI_GetMovementAgent((MovementControllerNPC*)((char*)this - 0x138), (uint64_t*)lookupKey, (unsigned long long*)(&ownerObj));  // src: GUESS (medium)
    if (found)
        MovementHandlerAgentDirectControl_SetMovementDirection(ownerObj, target);
    MovementHandlerAgentDirectControl* heldObj = ownerObj;  // src: GUESS (low)
    if (heldObj) {
        // refcount at +8; last reference releases through vtable slot 0 with flags 1
        if (_InterlockedExchangeAdd((volatile long*)(int*)&heldObj->_refCount, -1) == 1)
            ((PolymorphicObject*)heldObj)->DeletingDtor(1);
    }
}

// sub_140797dc0  name: MovementControllerNPC::SetMovementSpeed  // src: LE_MAP (?SetMovementSpeed@MovementControllerNPC@@UAEXM@Z, matched by vtable slot 0x3 of MovementControllerNPC (+0x138))
// sub_140797dc0: calls self->vt[1](), fetches a ref-counted object via sub_1412155c0 and, if it succeeds, calls sub_1407a2f40(obj, f) and releases the ref.
void MovementControllerNPC::SetMovementSpeed(float f /* src: GUESS (medium) */) {
    SKD_FN(140797dc0);
    // vtbl slot 1 (Unk_01) is unnamed; call it through the raw slot
    ((void (*)(void*))(*(const MovementControllerNPC_vtbl**)this)->RegisterInterface)(this);
    Opaque_140797dc0_out* out = 0;  // src: GUESS (medium)
    RefGuard guard;  // src: GUESS (high)
    guard.p = 0;
    void* directControlName = ((void* (*)())MovementHandlerAgentDirectControl_GetAgentType_a2b00)();  // src: GUESS (medium)
    // lookup takes the object at this - 0x138 (a sub-object of this)
    if (MovementControllerAI_GetMovementAgent((MovementControllerNPC*)((char*)this - 0x138), (uint64_t*)directControlName, (unsigned long long*)(&out))) {
        MovementHandlerAgentDirectControl_SetMovementSpeed(out, f);
    }
    guard.p = (char*)out;
}

// sub_140797e50  name: MovementControllerNPC::SetMovementRotationSpeed  // src: LE_MAP (?SetMovementRotationSpeed@MovementControllerNPC@@UAEXABVNiPoint3@@@Z, matched by vtable slot 0x4 of MovementControllerNPC (+0x138))
// sub_140797e50: vcall on a1, lookup via sub_1407a2b00/sub_1412155c0, conditional sub_1407a2fa0, then release the refcounted result.
long long MovementControllerNPC::SetMovementRotationSpeed(Opaque_140797e50_context* context /* src: GUESS (low) */) {
    SKD_FN(140797e50);
    // Vtable slot 1 (offset 8) is called on this before the lookup.
    ((void (*)(MovementControllerNPC*))(*(const MovementControllerNPC_vtbl**)this)->RegisterInterface)(this);
    RefGuard_140797e50 g;
    g.p = 0;
    // sub_1407a2b00 yields the direct-control name key (GetDirectControlName) for the lookup.
    unsigned char ok = MovementControllerAI_GetMovementAgent((MovementControllerNPC*)((char*)this - 0x138), (uint64_t*)MovementHandlerAgentDirectControl_GetAgentType_a2b00(this), (unsigned long long*)&g.p);
    s64 result = ok;  // src: GUESS (medium)
    if (ok)
        MovementHandlerAgentDirectControl_SetRotationSpeed(g.p, context);
    return result;
}

// sub_140797ee0  name: MovementControllerNPC::RampToMovementDirection  // src: LE_MAP (?RampToMovementDirection@MovementControllerNPC@@UAEXABVNiPoint3@@M@Z, matched by vtable slot 0x5 of MovementControllerNPC (+0x138))
// sub_140797ee0: virtual notify on *this, look up a ref-counted object at this-0x138 via sub_1412155c0, forward to sub_1407a3020 on success, then release the ref.
void MovementControllerNPC::RampToMovementDirection(Opaque_140797ee0_payload* payload /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    SKD_FN(140797ee0);
    ((void (*)(void*))(*(const MovementControllerNPC_vtbl**)this)->RegisterInterface)(this);
    RefGuard_140797ee0 g;  // src: GUESS (low)
    g.p = 0;
    // key comes from GetDirectControlName; the lookup is keyed on it
    void* directControlName = ((void* (*)())MovementHandlerAgentDirectControl_GetAgentType_a2b00)();  // src: GUESS (medium)
    // FindAndAssignMatchingRef fills g.p with a ref-counted object held at this-0x138
    if (MovementControllerAI_GetMovementAgent((MovementControllerNPC*)((char*)this - 0x138), (uint64_t*)directControlName, (unsigned long long*)(&g.p)))
        MovementHandlerAgentDirectControl_RampToMovementDirection(g.p, payload, value);
}

// sub_140797f80  name: MovementControllerNPC::RampToMovementSpeed  // src: LE_MAP (?RampToMovementSpeed@MovementControllerNPC@@UAEXMM@Z, matched by vtable slot 0x6 of MovementControllerNPC (+0x138))
void MovementControllerNPC::RampToMovementSpeed(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */) {
    SKD_FN(140797f80);
    ((void (*)(void*))(*(const MovementControllerNPC_vtbl**)this)->RegisterInterface)(this);
    Struct_140797f80_helper* helper = 0;  // src: GUESS (low) out-ref from lookup
    void* directControlName = ((void* (*)())MovementHandlerAgentDirectControl_GetAgentType_a2b00)();  // src: GUESS (medium) GetDirectControlName result
    // lookup is keyed on the interface subobject at +0x138
    if (MovementControllerAI_GetMovementAgent((MovementControllerNPC*)((char*)this - 0x138), (uint64_t*)directControlName, (unsigned long long*)&helper))
        MovementHandlerAgentDirectControl_RampToMovementSpeed(helper, x, y);
    if (helper) {
        if (_InterlockedExchangeAdd((volatile long*)&helper->refCount, -1) == 1)
            ((PolymorphicObject*)helper)->DeletingDtor(1);
    }
}

// sub_140798020  name: MovementControllerNPC::RampToRotationSpeed  // src: LE_MAP (?RampToRotationSpeed@MovementControllerNPC@@UAEXABVNiPoint3@@M@Z, matched by vtable slot 0x7 of MovementControllerNPC (+0x138))
__int64 MovementControllerNPC::UpdateSmallDelta(void* target /* src: GUESS (low) */, float delta /* src: GUESS (low) */) {
    SKD_FN(140798020);
    Rel guard;  // src: GUESS (medium)
    guard.p = 0;
    __int64 found;  // src: GUESS (medium)
    unsigned long long outRef;  // src: GUESS (medium)
    ((void (*)(MovementControllerNPC*))(*(const MovementControllerNPC_vtbl**)this)->RegisterInterface)(this);
    outRef = 0;
    void* lookup = ((void* (*)())MovementHandlerAgentDirectControl_GetAgentType_a2b00)();  // src: GUESS (medium)
    // this is an interior pointer; the owner sits 0x138 bytes before it
    found = MovementControllerAI_GetMovementAgent((MovementControllerNPC*)((char*)this - 0x138), (uint64_t*)lookup, &outRef);  // src: GUESS (low)
    guard.p = (void*)outRef;
    // on success, forward target/delta to the direct-control handler (SetTargetPosition)
    if (found)
        MovementHandlerAgentDirectControl_RampToRotationSpeed(guard.p, target, delta);
    return found;  // src: GUESS (low)
}

// sub_1407980c0  name: MovementControllerNPC::ClearDirectControl  // src: LE_MAP (?ClearDirectControl@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x8 of MovementControllerNPC (+0x138))
void MovementControllerNPC::UpdateLargeDelta() {
    SKD_FN(1407980c0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (self[0x8e]) {
        self[0x8e] = 0;  // one-shot flag: consume it before running the chain
        Struct_1407980c0_result* result = 0;  // src: GUESS (medium)
        MovementControllerNPC* base = (MovementControllerNPC*)(self - 0x138);  // src: GUESS (medium)
        void* arg = ((void* (*)(char* obj /* src: GUESS (low) */))MovementHandlerAgentDirectControl_GetAgentType_a2b00)(self);  // src: GUESS (low)
        if (MovementControllerAI_GetMovementAgent(base, (uint64_t*)arg, (unsigned long long*)&result))
            MovementHandlerAgentDirectControl_ClearForcedMovement((char*)result);
        MovementControllerNPC_ResetCurrentMovementType(base);
        char* resultObj = (char*)result;  // src: GUESS (medium)
        if (result) {
            // drop the reference held on the result object
            if (_InterlockedExchangeAdd((volatile long*)&result->refCount, -1) == 1)
                ((PolymorphicObject*)resultObj)->DeletingDtor(1);
        }
    }
}

// sub_140798180  name: MovementControllerNPC::SetTargetDirection  // src: LE_MAP (?SetTargetDirection@MovementControllerNPC@@UAEXABVNiPoint3@@@Z, matched by vtable slot 0x2 of MovementControllerNPC (+0x140))
// sub_140798180: virtual-call this, look up an object via sub_1412155c0, invoke sub_1407a7b30 on it, then release the ref.
long long MovementControllerNPC::SetTargetDirection(long long arg /* src: GUESS (low) */) {
    SKD_FN(140798180);
    char* self /* src: GUESS (medium) */ = (char*)this;
    RefGuard_140798180 g;
    g.obj = 0;
    // vtbl offset +8 (slot 001), not the slot 002 the name above refers to
    (*(void (**)(void*))(*(char**)self + 8))(self);
    void* key = MovementPlannerAgentDirectControl_GetAgentType_a78d0();  // src: GUESS (low) lookup key from global
    long long ret = MovementControllerAI_GetMovementAgent((MovementControllerNPC*)(self - 0x140), (uint64_t*)key, (unsigned long long*)&g.obj);  // src: GUESS (low)
    if ((unsigned char)ret)
        ret = MovementPlannerAgentDirectControl_SetTargetDirection(g.obj, arg);  // src: GUESS (low)
    return ret;  // src: GUESS (low)
}

// sub_140798210  name: MovementControllerNPC::SetTargetSpeed  // src: LE_MAP (?SetTargetSpeed@MovementControllerNPC@@UAEXM@Z, matched by vtable slot 0x3 of MovementControllerNPC (+0x140))
// sub_140798210: virtual refresh on this, resolve a ref via sub_1412155c0, optionally call sub_1407a7b90 with float, then release the ref.
// self is the 0x140 subobject (__vftable_IMovementPlannerDirectControl_) of MovementControllerNPC, so it stays void*.
__int64 MovementControllerNPC::SetTargetSpeed(float f) {
    SKD_FN(140798210);
    IMovementPlannerDirectControl* self = (IMovementPlannerDirectControl*)this;
    __int64 result;
    Struct_140798210_refHandle* refHandle;  // src: GUESS (medium) out-ref filled by sub_1412155c0, refcounted
    ((void (*)(void*))(*(IMovementPlannerDirectControl_vtbl**)(self))->SetPlannerDirectControl)(self);
    refHandle = 0;
    void* target = MovementPlannerAgentDirectControl_GetAgentType_a78d0();  // src: GUESS (low) lookup result passed to sub_1412155c0
    result = MovementControllerAI_GetMovementAgent((MovementControllerNPC*)((char*)self - 0x140), (uint64_t*)target, (unsigned long long*)&refHandle);
    if ((char)result)
        MovementPlannerAgentDirectControl_SetTargetSpeed(refHandle, f);
    if (refHandle) {
        // release the reference taken by sub_1412155c0; delete when count hits zero
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refHandle->refCount, -1) + 1 - 1;
        if ((int)result == 1)
            ((PolymorphicObject*)refHandle)->DeletingDtor(1);
    }
    return result;
}

// sub_1407982a0  name: MovementControllerNPC::SetTargetAngle  // src: LE_MAP (?SetTargetAngle@MovementControllerNPC@@UAEXABVNiPoint3@@@Z, matched by vtable slot 0x4 of MovementControllerNPC (+0x140))
// sub_1407982a0: virtual-slot-1 on this, lookup via sub_1407a78d0/sub_1412155c0, forward to sub_1407a7bf0, then release out-ref.
void MovementControllerNPC::SetTargetAngle(Opaque_1407982a0_arg* arg /* src: GUESS (low) */) {
    SKD_FN(1407982a0);
    Ref outRef;  // src: GUESS (medium) (holds the out-reference released by the destructor)
    // vtable slot at +8 (Unk_01 in the header) is called on this first
    ((void (*)(MovementControllerNPC*))(*(const MovementControllerNPC_vtbl**)this)->RegisterInterface)(this);
    outRef.p = 0;
    void* key = MovementPlannerAgentDirectControl_GetAgentType_a78d0();  // src: GUESS (medium)
    if (MovementControllerAI_GetMovementAgent((MovementControllerNPC*)((char*)this - 0x140), (uint64_t*)key, (unsigned long long*)&outRef.p))
        MovementPlannerAgentDirectControl_SetTargetAngle(outRef.p, arg);
}

// sub_140798330  name: MovementControllerNPC::ClearPlannerDirectControl  // src: LE_MAP (?ClearPlannerDirectControl@MovementControllerNPC@@UAEXXZ, matched by vtable slot 0x5 of MovementControllerNPC (+0x140))
void MovementControllerNPC::ClearPlannerDirectControl() {
    SKD_FN(140798330);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (self[0x87]) {
        self[0x87] = 0;
        RefGuard_140798330 g;  // src: GUESS (medium)
        g.p = 0;
        MovementControllerNPC* owner = (MovementControllerNPC*)(self - 0x140);  // src: GUESS (medium)
        void* ref = ((void* (*)(void* self))MovementPlannerAgentDirectControl_GetAgentType_a78d0)(self);  // src: GUESS (low)
        if (MovementControllerAI_GetMovementAgent(owner, (uint64_t*)ref, (unsigned long long*)&g.p))
            MovementPlannerAgentDirectControl_ClearTargetMovement(g.p);
        MovementControllerNPC_ResetCurrentMovementType(owner);
    }
}

// sub_140798d30  name: MovementControllerNPC::PostWarpToMessage  // src: LE_MAP (?PostWarpToMessage@MovementControllerNPC@@EAEXABVBSPathingLocation@@ABVNiPoint3@@@Z, matched by vtable slot 0x1 of MovementControllerNPC (+0x120))
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock-guarded BSTArray insert of a 64-byte record; releases the recursive guard on exit.
unsigned MovementControllerNPC::PostWarpToMessage(void* location /* src: GUESS (medium) */, unsigned* vector /* src: GUESS (medium) */) {
    SKD_FN(140798d30);
    // `this` is the IMovementMessageInterface sub-object at +0x120 (retail: MovementControllerNPC's vtable for IMovementMessageInterface, slot 0x1); the object is `outer`
    MovementControllerNPC* outer = reinterpret_cast<MovementControllerNPC*>(reinterpret_cast<char*>(this) - 0x120);
    MovementControllerNPC* movementControllerNPC = this;
    GuardHolder g;
    BSAutoLock_BSSpinLock_ctor(&g.p, &outer->messageLock);
    int unk3C = outer->messagesA.size;
    void* allocator[2];
    allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator[1] = &outer->warpMessages;
    unsigned result = BSTArrayBase_AddUninitialized(&outer->warpMessageCount, (IAllocatorFunctor_140795350*)allocator,
                                                    *(unsigned*)&outer->unk178, 0x40);
    allocator[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (result != 0xFFFFFFFF) {
        Struct_140798d30_v8* dst = &((Struct_140798d30_v8*)outer->warpMessages)[(unsigned long long)result];
        BSPathingLocation_ctor_b6600(dst, location);
        dst->x = vector[0];
        dst->y = vector[1];
        result = vector[2];
        dst->z = result;
        dst->sequenceIndex = unk3C;
    }
    Struct_140798d30_v9* owningLock = g.p;
    if (owningLock) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (*(volatile int*)&owningLock->owningThread == (int)result) {
            if (*(volatile int*)&owningLock->lockCount == 1) {
                owningLock->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&owningLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owningLock->lockCount);
            }
        }
    }
    return result;
}

// sub_140798e20  name: MovementControllerNPC::PostMessageA  // src: LE_MAP (?PostMessageA@MovementControllerNPC@@EAEXABV?$BSTSmartPointer@VMovementMessage@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x2 of MovementControllerNPC (+0x120))
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock-guarded insert of *a2 into the BST array at a1+0x38, with a recursive-lock release on exit.
int MovementControllerNPC::PostMessageA(unsigned long long* aspMessage /* name src: FO4_PDB */) {
    SKD_FN(140798e20);
    // `this` is the IMovementMessageInterface sub-object at +0x120 (retail: MovementControllerNPC's vtable for IMovementMessageInterface, slot 0x2); the object is `outer`
    MovementControllerNPC* outer = reinterpret_cast<MovementControllerNPC*>(reinterpret_cast<char*>(this) - 0x120);
    MovementControllerNPC* a1 = this;
    LockGuard_140798e20 g((volatile unsigned long*)&outer->messageLock);
    Struct_140798e20_v4* messageList = (Struct_140798e20_v4*)&outer->messagesA.data;
    IAllocatorFunctor_140798e20 f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.p = messageList;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&messageList->count, (IAllocatorFunctor_140795350*)&f, messageList->capacity, 8);
    int r = idx;
    if (idx != 0xFFFFFFFFu) {
        unsigned long long* arr = (unsigned long long*)messageList->entries;
        arr[idx] = *aspMessage;
        Opaque_140798e20_v* v = (Opaque_140798e20_v*)*aspMessage;
        if (v)
            _InterlockedIncrement((volatile long*)&((MovementMessage*)v)->_refCount);
    }
    return r;
}

// sub_140798ef0  name: MovementControllerNPC::SendMessageA  // src: LE_MAP (?SendMessageA@MovementControllerNPC@@EAEXABVMovementMessage@@@Z, matched by vtable slot 0x3 of MovementControllerNPC (+0x120))
// Scoped recursive-lock release at this+0x30 with optional callback at this+0x98 and vtable dispatch on this-0x120.
unsigned MovementControllerNPC::SendMessageA(MovementMessageFreezeDirection* callCtx /* src: GUESS (low) */) {
    SKD_FN(140798ef0);
    MovementControllerNPC* self = this;
    LockGuard_140798ef0 guard;  // src: GUESS (medium)
    unsigned ret = (unsigned)(size_t)((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&guard.p, (volatile unsigned long*)&(*(unsigned char(*)[104])(&self->agentCapacity)));  // src: GUESS (low)
    if (self->unk098) {
        Actor_HandleMovementMessage((void*)self->unk098, (char*)callCtx);
        ret = ((MovementControllerNPC*)&((Struct_140798ef0_self_b*)self)[-1].unk00[0])->MessageDelivered((MovementMessageMovementTypeChange*)callCtx);
    }
    unsigned* lockRec = (unsigned*)guard.p;  // src: GUESS (medium)
    if (lockRec) {
        _mm_lfence();
        ret = GetCurrentThreadId();
        if (lockRec[0] == ret) {
            if (lockRec[1] == 1) {
                lockRec[0] = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)(lockRec + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lockRec + 1));
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140798fa0  name: MovementControllerNPC::MessageDelivered  // src: LE_MAP (?MessageDelivered@MovementControllerNPC@@EAEXABVMovementMessage@@@Z, matched by vtable slot 0x14 of MovementControllerNPC)
// Checks an owner id via vtable slot 8, fetches a guard, and releases a recursive lock owned by the current thread.
unsigned int MovementControllerNPC::MessageDelivered(MovementMessageMovementTypeChange* owner /* src: GUESS (medium) */) {
    SKD_FN(140798fa0);
    int ownerId = ((int (*)(MovementMessageMovementTypeChange*))(*(MovementMessageMovementTypeChange_vtbl**)(owner))->GetType)(owner);  // src: GUESS (medium)
    unsigned int curId = MovementMessagePlayIdle::GetClassType();  // src: GUESS (medium)
    unsigned int result = curId;  // src: GUESS (medium)
    if (ownerId == (int)curId) {
        Struct_140798d30_v9* guard;  // src: GUESS (medium)
        BSAutoLock_BSSpinLock_ctor(&guard, &this->animationSetLock);
        if (this->animationSet != 0)
            this->animationSet = 0;
        // guard holds the spin lock record; offset 0 is the owner thread id, offset 4 the recursion count
        Struct_140798d30_v9* lock = guard;  // src: GUESS (medium)
        if (lock) {
            _mm_lfence();
            result = GetCurrentThreadId();
            if ((long)lock->owningThread == (long)result) {
                if ((long)lock->lockCount == 1) {
                    lock->owningThread = 0;
                    _mm_mfence();
                    return _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock->lockCount);
                }
            }
        }
    }
    return result;
}

// sub_14079a7b0  name: MovementControllerNPC::~MovementControllerNPC  // src: COMMONLIB (vtable slot 0x0: ~MovementControllerNPC() override)
// sub_14079a7b0: calls sub_140794e70(this); if (flags & 1) releases this with size 0x1d0; returns this.
MovementControllerNPC* MovementControllerNPC::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14079a7b0);
    this->Shutdown();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1d0);
    return this;
}

// sub_140796aa0  name: MovementControllerNPC::GetAIDriven  // src: COMMONLIB (vtable slot 0xe)
bool MovementControllerNPC::GetAIDriven() {
    SKD_FN(140796aa0);
    return this->controlsDriven == 0;
}

// sub_140796ac0  name: MovementControllerNPC::GetControlsDriven  // src: COMMONLIB (vtable slot 0xf)
unsigned int MovementControllerNPC::GetControlsDriven_140796ac0() {
    SKD_FN(140796ac0);
    return this->controlsDriven;
}

// sub_140796be0  name: MovementControllerNPC::SaveGame  // src: LE_MAP (?SaveGame@MovementControllerNPC@@UBEXAAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x12 of MovementControllerNPC)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140796be0: serializes form/actor data and temporary scrap arrays to a save stream.
void MovementControllerNPC::SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */) {
    SKD_FN(140796be0);
    StreamWrapper s((char*)saveBuf);

    Actor* actor = saveBuf->GetActor();  // src: GUESS (medium) (result of GetActor vcall)
    Actor* savedActor = actor;  // src: GUESS (confidence: low)
    if (actor && Actor_ShouldSaveAnimationData(actor)) {
        unsigned int count1 = *(unsigned int*)((char*)this + 0x168);
        WriteU32(s, count1);
        if (count1) {
            size_t offset = 0;
            size_t rem = count1;
            do {
                char* base = *(char**)&this->messagesA;
                void* elem = *(void**)(base + offset);
                if (elem) {
                    unsigned int id = (*(unsigned int(__fastcall**)(void*))(*(char**)elem + 0x8))(elem);
                    WriteU32(s, id);
                    void* elem2 = *(void**)(base + offset);
                    (*(void(__fastcall**)(void*, void*))(*(char**)elem2 + 0x10))(elem2, &s);
                } else {
                    WriteU32(s, 0);
                }
                offset += 8;
                --rem;
            } while (rem);
        }

        unsigned int count2 = *(unsigned int*)((char*)this + 0x180);
        WriteU32(s, count2);
        if (count2) {
            size_t offset = 0;
            size_t rem = count2;
            do {
                Struct_140796be0_elem* elem = (Struct_140796be0_elem*)((char*)this->warpMessages + offset);
                BSPathingLocation_Write(elem, &s);
                WriteFloat(s, elem->unk30);
                WriteFloat(s, elem->unk34);
                WriteFloat(s, elem->unk38);
                WriteU32(s, elem->unk3C);
                offset += 0x40;
                --rem;
            } while (rem);
        }
    } else {
        ScrapArray_140796be0 arr1;
        arr1.unk0 = 0;
        arr1.data = 0;
        arr1.cap = 0;
        BSTArrayBase_ctor((char*)&arr1.size);

        IAllocatorFunctor_140796be0 func1;
        func1.vtbl = &(*(void**)&vtbl_1417efb40);
        func1.alloc = &arr1;
        BSTArrayBase_InitialReserve(&arr1.size, (void***)&func1, *(unsigned int*)((char*)this + 0x168), 8);
        func1.vtbl = &(*(void**)&vtbl_1417e1408);

        unsigned int messageCount = *(unsigned int*)((char*)this + 0x168);
        if (messageCount) {
            void** cur = *(void***)&this->messagesA;
            void** end = cur + messageCount;
            if (cur != end) {
                do {
                    IAllocatorFunctor_140796be0 func2;
                    func2.vtbl = &(*(void**)&vtbl_1417efb40);
                    func2.alloc = &arr1;
                    unsigned int idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_140796be0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr1.size, &func2, arr1.cap, 8);
                    func2.vtbl = &(*(void**)&vtbl_1417e1408);
                    if (idx != 0xFFFFFFFF) {
                        *((void**)arr1.data + idx) = *cur;
                        if (*cur) {
                            _InterlockedIncrement((volatile long*)((char*)(*cur) + 8));
                        }
                    }
                    ++cur;
                } while (cur != end);
            }
        }

        ScrapArray_140796be0 arr2;
        arr2.unk0 = 0;
        arr2.data = 0;
        arr2.cap = 0;
        BSTArrayBase_ctor((char*)&arr2.size);

        IAllocatorFunctor_140796be0 func3;
        func3.vtbl = &(*(void**)&vtbl_1417efb40);
        func3.alloc = &arr2;
        BSTArrayBase_InitialReserve(&arr2.size, (void***)&func3, *(unsigned int*)((char*)this + 0x180), 0x40);
        func3.vtbl = &(*(void**)&vtbl_1417e1408);

        unsigned int recordCount = *(unsigned int*)((char*)this + 0x180);
        if (recordCount) {
            char* cur = (char*)this->warpMessages;
            char* end = cur + ((size_t)recordCount << 6);
            if (cur != end) {
                Struct_140796be0_ptr* ptr = (Struct_140796be0_ptr*)(cur + 0x38);
                do {
                    IAllocatorFunctor_140796be0 func4;
                    func4.vtbl = &(*(void**)&vtbl_1417efb40);
                    func4.alloc = &arr2;
                    unsigned int idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_140796be0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr2.size, &func4, arr2.cap, 0x40);
                    func4.vtbl = &(*(void**)&vtbl_1417e1408);
                    if (idx != 0xFFFFFFFF) {
                        Struct_140796be0_dst* dst = (Struct_140796be0_dst*)((char*)arr2.data + ((size_t)idx << 6));
                        BSPathingLocation_ctor_b6600(dst, (char*)ptr - 0x38);
                        dst->unk30 = *(unsigned int*)((char*)ptr - 0x8);
                        dst->unk34 = *(unsigned int*)((char*)ptr - 0x4);
                        dst->unk38 = *(unsigned int*)(ptr);
                        dst->unk3C = ptr->unk04;
                    }
                    ++ptr;
                } while ((char*)ptr - 0x38 != end);
            }
        }

        unsigned int arg = MovementMessagePlayIdle::GetClassType();
        sub_140799c40((char*)&arr1, arg, (char*)&arr2);

        unsigned int savedMessages = arr1.size;
        WriteU32(s, savedMessages);
        if (savedMessages) {
            size_t offset = 0;
            size_t rem = savedMessages;
            do {
                char* base = (char*)arr1.data;
                void* elem = *(void**)(base + offset);
                if (elem) {
                    unsigned int id = (*(unsigned int(__fastcall**)(void*))(*(char**)elem + 0x8))(elem);
                    WriteU32(s, id);
                    void* elem2 = *(void**)(base + offset);
                    (*(void(__fastcall**)(void*, void*))(*(char**)elem2 + 0x10))(elem2, &s);
                } else {
                    WriteU32(s, 0);
                }
                offset += 8;
                --rem;
            } while (rem);
        }

        unsigned int savedRecords = arr2.size;
        WriteU32(s, savedRecords);
        if (savedRecords) {
            size_t offset = 0;
            size_t rem = savedRecords;
            do {
                Struct_140796be0_elem* elem = (Struct_140796be0_elem*)((char*)arr2.data + offset);
                BSPathingLocation_Write(elem, &s);
                WriteFloat(s, elem->unk30);
                WriteFloat(s, elem->unk34);
                WriteFloat(s, elem->unk38);
                WriteU32(s, elem->unk3C);
                offset += 0x40;
                --rem;
            } while (rem);
        }

        char* data2 = (char*)arr2.data;
        if (data2) {
            if (arr2.size) {
                size_t rem = arr2.size;
                do {
                    BSPathingLocation_dtor_b6ab0(data2);
                    data2 += 0x40;
                    --rem;
                } while (rem);
            }
            BSScrapArrayAllocator_Deallocate(&arr2);
            arr2.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr2.size);

        void** data1 = (void**)arr1.data;
        if (data1) {
            if (arr1.size) {
                size_t rem = arr1.size;
                do {
                    Struct_140796be0_elem* elem = (Struct_140796be0_elem*)*data1;
                    if (elem && _InterlockedExchangeAdd((volatile long*)elem->unk08, -1) == 1) {
                        ((PolymorphicObject*)elem)->DeletingDtor(1);
                    }
                    ++data1;
                    --rem;
                } while (rem);
            }
            BSScrapArrayAllocator_Deallocate(&arr1);
            arr1.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr1.size);
    }

    WriteU32(s, this->movementType);
    WriteU8_50(s, this->flying);
    WriteU8_50(s, *(unsigned char*)&this->controlsDriven);
    WriteU8_50(s, *(unsigned char*)((char*)this + 0x1c6));
    WriteU8_50(s, *(unsigned char*)((char*)this + 0x1c7));
    WriteU8_50(s, *(unsigned char*)((char*)this + 0x1c8));
    WriteU8_50(s, *(unsigned char*)((char*)this + 0x1c9));
    WriteU8_50(s, *(unsigned char*)((char*)this + 0x1ca));

    WriteU32(s, *(unsigned int*)((char*)this + 0x28));
    unsigned int objectCount = *(unsigned int*)((char*)this + 0x28);
    if (objectCount) {
        uintptr_t* p = (uintptr_t*)((char*)this + 0x18);
        uintptr_t* cur = p;
        if (*(int*)((char*)this + 0x10) >= 0) {
            cur = *(uintptr_t**)p;
            p = cur;
        }
        for (uintptr_t* end = p + objectCount; cur != end; ++cur) {
            void* obj = (void*)(*cur & ~(uintptr_t)1);
            unsigned char b = (*(unsigned char(__fastcall**)(void*))(*(char**)obj + 0x18))(obj);
            WriteU8_40(s, b);
            (*(void(__fastcall**)(void*, void*))(*(char**)obj + 0x68))(obj, &s);
        }
    }

    WriteU32(s, *(unsigned int*)((char*)this + 0x40));
    unsigned int controlCount = *(unsigned int*)((char*)this + 0x40);
    if (controlCount) {
        uintptr_t* p = (uintptr_t*)((char*)this + 0x38);
        uintptr_t* cur = p;
        if (*(int*)((char*)this + 0x30) >= 0) {
            cur = *(uintptr_t**)p;
            p = cur;
        }
        for (uintptr_t* end = p + controlCount; cur != end; ++cur) {
            void* obj = (void*)(*cur & ~(uintptr_t)1);
            unsigned char b = (*(unsigned char(__fastcall**)(void*))(*(char**)obj + 0x10))(obj);
            WriteU8_40(s, b);
            (*(void(__fastcall**)(void*, void*))(*(char**)obj + 0x58))(obj, &s);
        }
    }

    if (savedActor && Actor_ShouldSaveAnimationData(savedActor)) {
        Opaque_140796be0_lockGuard* lockGuard = nullptr;
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&lockGuard, (volatile unsigned long*)((char*)this + 0x1a0));
        WriteU8_50(s, 1);
        BGSAnimationSystemUtils_SaveAnimationSet(saveBuf, this->animationSet, (char*)this + 0x188, 1);
        if (this->idleMessage) {
            WriteU8_50(s, 1);
            MovementMessagePlayIdle* obj = this->idleMessage;
            (*(void(__fastcall**)(void*, void*))(*(char**)obj + 0x10))(obj, &s);
        } else {
            WriteU8_50(s, 0);
        }
        volatile long* lk = (volatile long*)lockGuard;
        if (lk) {
            _mm_lfence();
            if ((DWORD)lk[0] == GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lk[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lk[1]);
                }
            }
        }
    } else {
        WriteU8_50(s, 0);
    }
}

// sub_140797c60  name: MovementControllerNPC::ClearPendingMessagesOfType  // src: FO4_PDB (?ClearPendingMessagesOfType@MovementControllerNPC@@QEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 4.5 above the next one)
// sub_140797c60: lock-guard acquire/release wrapper around sub_140799de0 (returns byte).
unsigned char MovementControllerNPC::ClearPendingMessagesOfType(unsigned int arg /* src: GUESS (low) */) {
    SKD_FN(140797c60);
    Cap cap((volatile unsigned long*)&this->messageLock);  // src: GUESS (low)
    unsigned char result = ((unsigned char (*)(void* lock, unsigned int arg, void* aux))MovementControllerNPC_RemoveEntriesByType)(&this->messagesA, arg, &this->warpMessages);  // src: GUESS (medium)
    Struct_140797c60_owner* owner = (Struct_140797c60_owner*)cap.p;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        if (*(volatile long*)&owner->owningThread == (long)GetCurrentThreadId()) {
            // Owner thread holds the lock; drop one recursion level or release it.
            if (*(volatile long*)&owner->lockCount == 1) {
                owner->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
                return result;
            }
            _InterlockedDecrement((volatile long*)&owner->lockCount);
        }
    }
    return result;
}

// sub_1407984d0  name: MovementControllerNPC::DoSetMotionDrivenFlight  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetMotionDrivenFlight: activates the set with the agent "Path Follower Flight" and stores the movement type 3; SetMotionDriven chooses it in flight)
// sub_1407984d0: call sub_141214580((MovementControllerAI*)this, DAT_143242398); if true, set [this+0x1c0]=3; return result.
char MovementControllerNPC::DoSetMotionDrivenFlight() {
    SKD_FN(1407984d0);
    char result = ((char (*)(MovementControllerAI* a1, void* a2))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, ((void*)ActiveSetForMotionDrivenFlightAc_pInstance));  // src: GUESS (high)
    if (result)
        this->movementType = 3;
    return result;
}

// sub_1407986b0  name: MovementControllerNPC::DoSetAnimationDrivenAllowPlannerRotation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetAnimationDrivenAllowPlannerRotation: activates the set with "Animation Driven", "Angle Controller" and the path following state, and stores the movement type 4)
// sub_1407986b0: call sub_141214580((MovementControllerAI*)a1, DAT_143242358); on true set *(int*)(a1+0x1c0)=4; return result.
unsigned char MovementControllerNPC::DoSetAnimationDrivenAllowPlannerRotation() {
    SKD_FN(1407986b0);
    unsigned char ok = ((unsigned char (*)(MovementControllerAI* ai /* src: GUESS (medium) */, void* driver /* src: GUESS (low) */))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, g_Main_Shutdown_ptr_5);  // src: GUESS (low)
    if (ok)
        this->movementType = 4;  // sets the 32-bit state field to 4 when the call succeeds
    return ok;  // src: GUESS (low)
}

// sub_1407986e0  name: MovementControllerNPC::DoSetAnimationDrivenAllowControlsRotation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetAnimationDrivenAllowControlsRotation: activates the set with "Animation Driven" and "Player Controls" and stores the movement type 5)
// sub_1407986e0: calls sub_141214580((MovementControllerAI*)a1, DAT_143242350); if true sets a1->[0x1c0]=5; returns the result
char MovementControllerNPC::DoSetAnimationDrivenAllowControlsRotation() {
    SKD_FN(1407986e0);
    char handled = ((char (*)(MovementControllerAI* a, void* b))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, g_Main_Shutdown_ptr_4);  // src: GUESS (low)
    if (handled)
        this->movementType = 5;
    return handled;  // src: GUESS (low)
}

// sub_140798710  name: MovementControllerNPC::DoSetNodeFollowing  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetNodeFollowing: activates the set with the agent "Node Follower" and stores the movement type 6)
// Calls sub_141214580 with the global at 0x143242380; on success sets this->+0x1C0 = 6 and returns the result.
unsigned int MovementControllerNPC::DoSetNodeFollowing() {
    SKD_FN(140798710);
    bool succeeded = ((bool (*)(MovementControllerAI* a, void* b))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, ((void*)ActiveSetForNodeFollowingActorDe_pInstance));  // src: GUESS (medium)
    if (succeeded)
        this->movementType = 6;
    return (bool)(succeeded);
}

// sub_140798740  name: MovementControllerNPC::DoSetDirectControl  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetDirectControl: activates the set with the agent "Direct Control" and stores the movement type 7)
// sub_140798740: call sub_141214580(a1, global); if low byte set, store 7 at a1+0x1C0; return result.
long long MovementControllerNPC::DoSetDirectControl() {
    SKD_FN(140798740);
    s64 result = ((long long (*)(MovementControllerAI*, void*))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, ((void*)g_Main_Shutdown_ptr_9));  // src: GUESS (high)
    if ((char)result)
        this->movementType = 7;
    return result;
}

// sub_140798770  name: MovementControllerNPC::DoSetPlannerDirectControl  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetPlannerDirectControl: activates the set with the agent "Planner Direct Control" and stores the movement type 8)
// sub_140798770: conditional vcall chain on this; sets state field [+0x1c0] = 8
long long MovementControllerNPC::DoSetPlannerDirectControl() {
    SKD_FN(140798770);
    // callee sub_141214580 is MovementControllerNPC::CopyPathingData
    long long result = ((unsigned char (*)(MovementControllerAI* self, void* ctx))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, ((void*)g_Main_Shutdown_ptr_8));
    if ((unsigned char)result) {
        IMovementState* driver = (IMovementState*)(((void* (*)(void*))(*(MovementControllerNPC_vtbl**)(this))->QCurrentState)(this));  // src: GUESS (low)
        // callee sub_1411d69f0 is MovementControllerNPC_QueryAndValidate
        unsigned char flag = ((unsigned char (*)(IMovementState* p))IMovementState_CanStrafe)(driver);  // src: GUESS (low)
        // +0x1c0 is an int in the original code; keep the signed access
        if ((int)this->movementType != 0xE) {
            result = ((long long (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)(this, IMovementSetTranslationControllerType_TypeString);
            if (result) {
                void* obj = (void*)result;  // src: GUESS (medium)
                // the mode is an INT (retail: xor edx,edx; setz dl -- the callee sub_141221a90 stores edx whole at +0x18)
                result = (*(long long (**)(void*, unsigned int))(*(char**)obj + 0x8))(obj, flag == 0);
            }
        }
        this->movementType = 8;
    }
    return result;
}

// sub_1407987f0  name: MovementControllerNPC::DoSetAnimationDrivenAllowDirectControlRotation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetAnimationDrivenAllowDirectControlRotation: activates the set with "Animation Driven" and "Direct Control" and stores the movement type 9)
// sub_1407987f0: call sub_141214580(this, DAT_143242348); if result&0xFF, set this->[0x1C0]=9; return result.
long long MovementControllerNPC::DoSetAnimationDrivenAllowDirectControlRotation() {
    SKD_FN(1407987f0);
    s64 driveResult = ((long long (*)(MovementControllerAI* self, void* p))MovementControllerAI_ActivateSet)((MovementControllerAI*)this, (void*)(*(long long*)&g_Main_Shutdown_ptr_3));  // src: GUESS (low)
    if ((char)driveResult)
        this->movementType = 9;  // marks the controller state when the call reports success
    return driveResult;  // src: GUESS (low)
}

// sub_140798bf0  name: MovementControllerNPC::DoAnimationSetLoadedCallback  // src: LE_MAP (?DoAnimationSetLoadedCallback@MovementControllerNPC@@EAEXIAAV?$BSTArray@V?$BSTSmartPointer@V?$Entry@PAVDBData@BShkbHkxDB@@UCArgs@?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@U..., matched by vtable slot 0x1 of MovementControllerNPC (+0x148))
// sub_140798bf0: swap the BSTArray at MovementControllerNPC+0x188 with *a3, then forward to sub_140798c30(this-0x148).
void MovementControllerNPC::DoAnimationSetLoadedCallback(void* unusedArg /* src: GUESS (low) */, void* swapTarget__p) {
    SKD_FN(140798bf0);
    IAnimationSetCallbackFunctor* self = (IAnimationSetCallbackFunctor*)this;
    Struct_140798bf0_swapTarget* swapTarget /* src: GUESS (medium) */ = (Struct_140798bf0_swapTarget*)swapTarget__p;
    // `this` is the IAnimationSetCallbackFunctor subobject (secondary vtable, MovementControllerNPC + 0x148): +0x40 / +0x48 / +0x50 are
    // data, capacity and size of the BSTArray MovementControllerNPC::unk188
    (void)unusedArg;
    // Swap three fields of self with the matching fields of swapTarget.
    int swapDword10 = swapTarget->entryCount;  // src: GUESS (low)
    swapTarget->entryCount = ((Struct_140798bf0_self*)self)->entryCount;
    ((Struct_140798bf0_self*)self)->entryCount = swapDword10;
    int swapDword08 = swapTarget->entryCapacity;  // src: GUESS (low)
    swapTarget->entryCapacity = ((Struct_140798bf0_self*)self)->entryCapacity;
    ((Struct_140798bf0_self*)self)->entryCapacity = swapDword08;
    long long swapQword00 = swapTarget->entries;  // src: GUESS (low)
    swapTarget->entries = ((Struct_140798bf0_self*)self)->entries;
    ((Struct_140798bf0_self*)self)->entries = swapQword00;
    // Forward to the whole object; sub_140798c30 is MovementControllerNPC::PlayIdleInternal.
    MovementControllerNPC_PlayIdleInternal((char*)self - 0x148);
}

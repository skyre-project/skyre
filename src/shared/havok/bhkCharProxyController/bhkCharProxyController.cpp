// bhkCharProxyController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharProxyController.h
#include "types/bhkCharacterProxy.h"
#include "ref_release.h"
#include "types/hkMemoryAllocator.h"
#include "types/ahkpWorld.h"
#include "types/hkpCachingShapePhantom.h"
#include "types/bhkWorldObject.h"
#include "skd_ints.h"
#include "types/hkpPhantom.h"
#include "types/bhkSerializable.h"
#include "types/_nested.h"
#include "types/ahkpCharacterProxy.h"
#include "types/HavokCollidableRecord.h"
#include "types/bhkCachingShapePhantom.h"
#include "types/MemoryManager.h"
#include "types/bhkPhantom.h"
#include "types/bhkCharacterPointCollector.h"
#include "types/bhkCharacterControllerCinfo.h"
#include "types/bhkCharProxyControllerCinfo.h"
#include "types/Struct_141097260.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkCharProxyController.h"
#include "types/hkpCharacterProxy.h"
#include "types/CharacterCollisionHandler.h"
#include "types/hkpWorldObject.h"
#include "types/bhkWorld.h"
#include "types/bhkCharacterController.h"
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names


namespace {
// Struct_1410980a0_unk30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410980a0_unk30 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_141098800_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141098800_ret {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_141098b80_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141098b80_unk10 {
    unsigned char _pad_0[0x4C];
    unsigned int collisionFilterInfo;  // 4C  src: GUESS (medium)
};
}

namespace {
// Struct_141098c90_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141098c90_a0 {
    unsigned char _pad_0[0x218];
    unsigned int flags;  // 218  src: GUESS (medium)
    unsigned char _pad_21C[0x37C];
    unsigned char isMovingFast;  // 598  src: GUESS (medium)
};
}

namespace {
// Struct_141098fa0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141098fa0_data {
    unsigned char _pad_0[0x8];
    void* collidable;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_141097260_self: a record only this function uses, as far as it is known; src: SHAPE (used as bhkCharProxyController by the code it comes from or goes to, field names from there)
struct Struct_141097260_self {
    unsigned char _pad_0[0x10];
    unsigned char characterController[0x330];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char proxy[0x20];         // 340  src: SHAPE (embedded object: address only)
    unsigned char pointCollector[0x8];          // 360  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141097260_self) == 0x368, "Struct_141097260_self layout");
}

namespace {
// Struct_141098800_proxyObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098800_proxyObj {
    unsigned char _pad_0[0x70];
    float velocity;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141098800_proxyObj) == 0x74, "Struct_141098800_proxyObj layout");
}

namespace {
// Struct_141098c90_subC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098c90_subC {
    unsigned char _pad_0[0x20];
    unsigned char collisionInput[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141098c90_subC) == 0x28, "Struct_141098c90_subC layout");
}

namespace {
// Struct_1410980a0_eventData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410980a0_eventData {
    unsigned char _pad_0[0x30];
    char* hitBody;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410980a0_eventData) == 0x38, "Struct_1410980a0_eventData layout");
}

namespace {
// Struct_1410980a0_this: the part of an object this function uses; src: SHAPE (a view, used as bhkCharProxyController by the code it comes from or goes to, field names from there)
struct Struct_1410980a0_this {
    unsigned char _pad_0[0x10];
    unsigned char __vftable_bhkCharacterController_[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410980a0_this) == 0x18, "Struct_1410980a0_this layout");
}

namespace {
// Struct_1410983e0_ctorInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410983e0_ctorInfo {
    unsigned char _pad_0[0x18];
    unsigned int filterInfo;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long world;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0xE0];
    unsigned long long shapePhantom;  // 108  src: GUESS (medium)
    unsigned char _pad_110[0x30];
    unsigned char proxyCinfo[0x8];  // 140  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410983e0_ctorInfo) == 0x148, "Struct_1410983e0_ctorInfo layout");
}

namespace {
// Struct_141098e90_unk330: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141098e90_unk330 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141098e90_unk330) == 0x140, "Struct_141098e90_unk330 layout");
}

namespace {
// Struct_141099080_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141099080_unk00 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141099080_unk00) == 0x98, "Struct_141099080_unk00 layout");
}

namespace {
// Struct_1410983e0_bodyRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410983e0_bodyRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* shape;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410983e0_bodyRef) == 0x18, "Struct_1410983e0_bodyRef layout");
}

namespace {
struct Struct_1410987c0_world;
}

// Opaque_141098730_proxyBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141098730_proxyBase;

// Opaque_141098800_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141098800_inner;

// Opaque_141098920_childShape: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141098920_childShape;

// Opaque_141098a80_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141098a80_guard;

// Opaque_141098c90_ctrlSubPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141098c90_ctrlSubPtr;

// Opaque_141098c90_helperObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141098c90_helperObj;

// Opaque_141098e90_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141098e90_v7;

// Opaque_141098fa0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141098fa0_entry;

// Opaque_141099080_lockEnter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141099080_lockEnter;

// ahkpWorld in sub_1410983e0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_141098730_newHandler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098730_newHandler {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141098730_newHandler) == 0x10, "Struct_141098730_newHandler layout");
}

namespace {
// Struct_1410987c0_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410987c0_world {
    unsigned char _pad_0[0x430];
    Struct_1410987c0_world* unk430;  // 430
};
static_assert(sizeof(Struct_1410987c0_world) == 0x438, "Struct_1410987c0_world layout");
}

namespace {
// Struct_141098800_controller: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098800_controller {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_141098800_controller) == 0x140, "Struct_141098800_controller layout");
}

namespace {
// Struct_141098b80_filterInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098b80_filterInfo {
    unsigned char _pad_0[0x10];
    unsigned long long filterData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141098b80_filterInfo) == 0x18, "Struct_141098b80_filterInfo layout");
}

namespace {
// Struct_141098b80_filterSource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098b80_filterSource {
    unsigned char _pad_0[0x18];
    Struct_141098b80_filterInfo* filterInfo;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141098b80_filterSource) == 0x20, "Struct_141098b80_filterSource layout");
}

namespace {
// Struct_141098c90_charProxy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098c90_charProxy {
    unsigned char _pad_0[0xE0];
    int stateValue;  // E0  src: GUESS (low)
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_141098c90_charProxy) == 0xE8, "Struct_141098c90_charProxy layout");
}

namespace {
// Struct_141098800_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141098800_self {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x270];         // C0
    void* unk330;                       // 330
    unsigned char _pad_338[0x8];
    void* unk340;  // 340
    unsigned char _pad_348[0x248];
    void* unk590;  // 590
};
static_assert(sizeof(Struct_141098800_self) == 0x598, "Struct_141098800_self layout");
}

namespace {
// Struct_141098e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of bhkCharProxyController at the same offsets
struct Struct_141098e90_a1 {
    unsigned char _pad_0[0x1A0];
    unsigned char surfaceInfo[0x78];         // 1A0  src: GUESS (low)
    unsigned int flags;                // 218  src: GUESS (medium)
    unsigned char _pad_21C[0x114];
    Struct_141098e90_unk330* characterProxy;  // 330  src: GUESS (medium)
    unsigned char _pad_338[0x8];
    void* proxy;  // 340
    unsigned char _pad_348[0x8];
    unsigned char pointCollector[0x1];  // 350 only its address is used: extent unknown  src: GUESS (low)
    unsigned char _pad_351[0x7];
};
static_assert(sizeof(Struct_141098e90_a1) == 0x358, "Struct_141098e90_a1 layout");
}

namespace {
// Struct_141099080_proxyRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141099080_proxyRef {
    Struct_141099080_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    ahkpWorld* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141099080_proxyRef) == 0x18, "Struct_141099080_proxyRef layout");
}

namespace {
// Struct_141098730_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141098730_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x328];
    unsigned char unk330[0x10];         // 330  src: SHAPE (embedded object: address only)
    void* unk340;                       // 340
    unsigned char _pad_348[0x248];
    void* unk590;  // 590
};
static_assert(sizeof(Struct_141098730_self) == 0x598, "Struct_141098730_self layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_141a89318[];
extern "C" char DAT_141a89540[];
extern "C" char DAT_141a89578[];
extern "C" char DAT_141a89370[];
extern "C" char DAT_14193be28[];
extern "C" char DAT_1420d24d8[];
extern "C" int DAT_143339990;
extern "C" long DAT_14333874c;
extern "C" unsigned DAT_143338748;
extern "C" int DAT_1420d2430;
extern "C" long long DAT_1420d2438;
extern "C" void bhkCharacterController_ctor(void* self, bhkCharacterControllerCinfo* cinfo);  // 141063880
extern "C" bhkCharacterPointCollector* bhkCharacterPointCollector_ctor(char* self, char* a2);  // 1410dd3d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg) throw(...);  // 140ce0a20
namespace {
struct LockExit {
    unsigned tid;
    ~LockExit() {
        if (g_bhkCharProxyController_data_3 == GetCurrentThreadId()) {
            if (g_bhkCharProxyController_int == 1) {
                g_bhkCharProxyController_data_3 = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_bhkCharProxyController_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_bhkCharProxyController_int);
            }
        }
    }
};
}
extern "C" float DAT_1417fde5c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned long long hkpCharacterProxy_getShapePhantom(char* a);  // 140b9ddf0
extern "C" unsigned long long hkpWorldObject_GetProperty_668a0(int key, hkpWorldObject* obj);  // 1410668a0
extern "C" unsigned long long bhkCharacterController_HandleBumpedCharacter(void* self, unsigned long long obj, void* p);  // 141066f50
extern "C" void* DAT_14324f0a0;
extern "C" void bhkCharacterController_Init(char* self, const char* a2);  // 141067390
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void* hkArrayBase_hkpConstraintChainInstance_pushBack(ahkpCharacterProxy* self, bhkCharProxyController* alloc);  // 140b9e410
extern "C" char bhkCharacterController_SetBSReference(char* self, unsigned a2, long long a3);  // 141064b30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_1418286a8[];
extern "C" char DAT_141a88de0[];
extern "C" int DAT_143337898;
extern "C" int DAT_143337918;
extern "C" int DAT_143338730;
namespace {
// Construction info for the caching shape phantom (what sub_141096850 reads from its a2).
struct PhantomInfo {
    unsigned filterInfo;                // +0x00
    unsigned pad04;                     // +0x04
    char* shape;                        // +0x08
    unsigned char kind;                 // +0x10 (= 2)
    unsigned char pad11[7];
    void* arrData;                      // +0x18  hkArray {data, size, capacityAndFlags}
    int arrSize;                        // +0x20
    unsigned arrCapFlags;               // +0x24
    unsigned char pad28[8];             // +0x28
    float xf[16];                       // +0x30  3 identity rows + zero translation row
};

__forceinline void releaseRef(char* p) {
    if (p) refs::Release((NiRefObject*)p);
}
}
extern "C" char* hkpCharacterProxy_GetManifoldAddress(char* a);  // 140b9dd70
extern "C" void ahkpCharacterProxy_RemoveEntityListeners(char* a);  // 1410deb70
extern "C" void sub_140b9dda0(char* a, char* b);
extern "C" void hkVector4_setRotatedDir(__m128* result, const __m128* columns, const __m128* direction);  // 140aa7180
extern "C" char DAT_1419ba670[];
extern "C" char* sub_140b9dd80(char* a);
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" __int64 hkpShapePhantom_SetTransform(char* a, void* b);  // 140b65e30
extern "C" char* hkpCharacterProxy_GetVelocityAddress(char* a);  // 140b9ddd0
extern "C" void* bhkWorldObject_GetCollidable(char* self);  // 141047b20
extern "C" void sub_141098c10_dummy_unused_placeholder_never_called(void);
extern "C" void bhkWorldObject_UpdateCFilter(void* self);  // 141047ba0
extern "C" void bhkCharacterPointCollector_dtor_dd460(void* p /* src: GUESS (low) */);  // 1410dd460
extern "C" void bhkCharacterController_ProcessContactEvents(void* p /* src: GUESS (low) */);  // 1410dd8a0
extern "C" void hkpCharacterProxy_integrateWithCollectors(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, void* c /* src: GUESS (low) */, void* d /* src: GUESS (low) */, void* e /* src: GUESS (low) */);  // 140b9d280
namespace {
struct Hold {
    char buf[0x240];  // src: GUESS (low)
    Hold(char* src /* src: GUESS (low) */) { bhkCharacterPointCollector_ctor(buf, src); }
    ~Hold() { bhkCharacterPointCollector_dtor_dd460(buf); }
};
}
extern "C" float DAT_1417f423c;
extern "C" int BSTEventSource_bhkCharacterMoveFinishEvent_SendEvent(void* self, void* vec);  // 1406c0470
namespace {
union Vec4U {
    __m128 v;
    float f[4];
};

}
extern "C" void hkpCharacterProxy_checkSupport(void* a, void* b, void* c, void* d);  // 140b9d340
extern "C" char DAT_143337710[];
namespace {
struct Holder {
    char buf[576];
    Holder(char* src) { bhkCharacterPointCollector_ctor(buf, src); }
    ~Holder() { bhkCharacterPointCollector_dtor_dd460(buf); }
};
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
    explicit ScrapFunctor(void* o) {
        vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        owner = o;
    }
    ~ScrapFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" bool sub_1410687b0(unsigned int a);
extern "C" char DAT_141867f78[];
extern "C" char DAT_1420bce00[];
namespace {
struct TempColl {
    void** vt;
    char flag;
    char* data;
    int size;
    int cap;
    char inl[0x200];
    TempColl() {
        vt = (void**)hkpAllCdBodyPairTempCollector_vftable;
        data = inl;
        cap = 0x80000010;
        size = 0;
        flag = 0;
    }
    ~TempColl() {
        vt = (void**)hkpAllCdBodyPairTempCollector_vftable;
        size = 0;
        if (cap >= 0)
            ((void (*)(void*, char*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
                hkContainerTempAllocator_s_alloc, data, (cap & 0x3fffffff) << 5);
    }
};
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
struct Struct_141098140_p;
}
namespace {
// Struct_141098140_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098140_a3 {
    unsigned char _pad_0[0x30];
    Struct_141098140_p* hitBody;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141098140_a3) == 0x38, "Struct_141098140_a3 layout");
}
namespace {
// Struct_141098140_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141098140_p {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141098140_p) == 0x30, "Struct_141098140_p layout");
}

// sub_141097260  name: bhkCharProxyController::bhkCharProxyController  // src: FO4_PDB (??0bhkCharProxyController@@QEAA@AEAVbhkCharProxyControllerCinfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 16.3)
// sub_141097260: bhkCharProxyController ctor; registers self in a global list under a spin/sleep lock.
bhkCharProxyController* bhkCharProxyController::Construct_141097260(bhkCharProxyControllerCinfo* ctorArg /* src: GUESS (low) */) {
    SKD_FN(141097260);
    bhkCharProxyController* thisObj /* src: GUESS (high) */ = this;
    Struct_141097260* const self_ = (Struct_141097260*)thisObj;
    Struct_141097260_self* self = (Struct_141097260_self*)thisObj;  // src: GUESS (low)
    self_->unk00 = hkpCharacterProxyListener_vftable;
    bhkCharacterController_ctor(&self->characterController, ctorArg);
    self_->unk00 = bhkCharProxyController_vftable;
    self_->unk10 = bhkCharProxyController_vftable_bhkCharacterController;
    bhkRefObject* blk = (bhkRefObject*)&self->proxy;
    blk->Construct();
    self_->unk358 = 0;
    self_->unk340 = bhkCharacterProxy_vftable;
    bhkCharacterPointCollector_ctor((char*)&self->pointCollector, nullptr);
    ++bhkCharacterProxy_iCount;
    self_->unk5A0 = 0;
    self_->unk5A8 = 0;
    thisObj->CreateCachingShapePhantom((char*)ctorArg);  // src: GUESS (low)

    LockExit g;
    g.tid = GetCurrentThreadId();
    _mm_lfence();
    if (g_bhkCharProxyController_data_3 == g.tid) {
        _InterlockedIncrement(&g_bhkCharProxyController_int);
    } else {
        unsigned spinCount /* src: GUESS (high) */ = 0;
        if (_InterlockedCompareExchange(&g_bhkCharProxyController_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_bhkCharProxyController_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD i = 0;; i = 1) {
                    Sleep(i);
                    if (!_InterlockedCompareExchange(&g_bhkCharProxyController_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_bhkCharProxyController_data_3 = g.tid;
        _mm_sfence();
    }

    unsigned long long allocCtx[2];  // src: GUESS (medium)
    allocCtx[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_160_vftable;
    allocCtx[1] = (unsigned long long)&g_bhkCharProxyController_data;
    unsigned slot /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized((unsigned*)g_bhkCharProxyController_BSTArrayBase, (IAllocatorFunctor*)allocCtx,
                                                                            (unsigned)g_bhkCharProxyController_data & 0x7FFFFFFFu, 8u);
    long long* listBase /* src: GUESS (medium) */ = &g_bhkCharProxyController_data_2;
    if (g_bhkCharProxyController_data >= 0)
        listBase = (long long*)g_bhkCharProxyController_data_2;
    ((void**)listBase)[(unsigned)slot] = thisObj;
    _mm_lfence();
    return thisObj;  // src: GUESS (low)
}

namespace {
struct FilterInfo_1410980a0 {
    unsigned int filterInfo;
    unsigned int GetLayer() const { return filterInfo & 0x7f; }
    unsigned int GetGroup() const { return filterInfo >> 16; }
};
struct Velocity_1410980a0 {
    Velocity_1410980a0(float x, float y, float z, float w) { v[0] = x; v[2] = z; v[1] = y; v[3] = w; }
    float v[4];
};
}

// sub_1410980a0  name: bhkCharProxyController::contactPointAddedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkpCharacterProxyListener; Havok's name for it; CommonLib: ContactPointAddedCallback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410980a0: tag-matched counter update, then vcall(+0x38) with scaled float[4] vector.
// body: MUDCRAB (bshavok/bhkCharProxyController_10980a0.cpp)
void bhkCharProxyController::contactPointAddedCallback(hkpCharacterProxy* proxy /* src: GUESS (high) */, char* eventData /* src: GUESS (low) */) {
    SKD_FN(1410980a0);
    (void)((void*)proxy);
    FilterInfo_1410980a0 filter = { ((Struct_1410980a0_unk30*)(((Struct_1410980a0_eventData*)eventData)->hitBody))->collisionFilterInfo };  // src: GUESS (low): collision filter word of the other body
    if (filter.GetLayer() == 0x1e && (!this->contactFilterGroup || filter.GetGroup() == this->contactFilterGroup)) {  // 0 = any group
        ++this->charContactCount;  // matched-event counter
        if (this->stopsOnContact) {
            char* obj = (char*)((Struct_1410980a0_this*)this)->__vftable_bhkCharacterController_;  // src: GUESS (medium): embedded listener interface
            float scale = kFloat_0p0142875;
            float vx = NiPoint3_ZERO * scale;
            float vz = g_HighProcessData_ctor_float_2 * scale;
            float vy = g_HighProcessData_ctor_float * scale;
            Velocity_1410980a0 scaledVel(vx, vy, vz, 0.0f);
            ((void (*)(void*, float*))(*(const bhkCharacterController_vtbl**)obj)->SetLinearVelocityImpl)(obj, scaledVel.v);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}

// sub_1410981a0  name: bhkCharProxyController::characterInteractionCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkpCharacterProxyListener; Havok's name for it; CommonLib: CharacterInteractionCallback)
// sub_1410981a0: resolve key 0x3ea via helpers, call sub_141066f50, then dispatch via global vtable slot +8.
unsigned long long bhkCharProxyController::characterInteractionCallback(hkpCharacterProxy* proxy, hkpCharacterProxy* otherProxy, void* contact /* src: GUESS (high) */) {
    SKD_FN(1410981a0);
    hkpWorldObject* otherHandle = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom((char*)otherProxy);  // src: GUESS (low)
    // resolve key 0x3ea via hkpWorldObject::GetProperty
    unsigned long long keyObj = hkpWorldObject_GetProperty_668a0(0x3ea, otherHandle);  // src: GUESS (low)
    // +0x10 is the embedded bhkCharacterController base subobject
    // callee is bhkCharProxyController::ApplyContactImpulse
    unsigned long long callResult = bhkCharacterController_HandleBumpedCharacter(((Struct_1410980a0_this*)this)->__vftable_bhkCharacterController_, keyObj, contact);  // src: GUESS (medium)
    CharacterCollisionHandler* dispatcher = (CharacterCollisionHandler*)bhkCharacterCollisionHandler_pInstance;  // src: GUESS (low)
    if (dispatcher)
        return ((unsigned long long (*)(void*, void*, unsigned long long))(*(CharacterCollisionHandler_vtbl**)(dispatcher))->HandleCharacterCollision)(dispatcher, ((Struct_1410980a0_this*)this)->__vftable_bhkCharacterController_, keyObj);
    return callResult;  // src: GUESS (low)
}

// sub_1410983e0  name: bhkCharProxyController::CreateCachingShapePhantom  // src: GUESS (confidence: medium) (allocates 0x30-byte phantom via MemoryManager, builds PhantomInfo, calls bhkCachingShapePhantom init)
// sub_1410983e0: bhkCharProxyController -- create the caching shape phantom for the controller (a1) from the
// construction info a2, store it at a1+0x5a0 (ref-counted), and hook it into the proxy / world.
void bhkCharProxyController::CreateCachingShapePhantom(char* ctorInfo /* src: GUESS (high) */) {
    SKD_FN(1410983e0);
    bhkCharacterController_Init((char*)((Struct_1410980a0_this*)this)->__vftable_bhkCharacterController_, ctorInfo);

    Struct_1410983e0_bodyRef* bodyRef = 0;
    int idx = this->shapeIndex;
    if (idx < 2) {
        bodyRef = (Struct_1410983e0_bodyRef*)((char**)this->shapes)[(long long)idx];
        if (bodyRef)
            _InterlockedIncrement((volatile long*)&bodyRef->refCount);
        // temporary smart pointer released again right away
        releaseRef((char*)bodyRef);
    }

    PhantomInfo info;
    info.arrData = 0;
    info.arrSize = 0;
    info.arrCapFlags = 0x80000000;
    info.shape = 0;
    info.kind = 2;
    for (int i = 0; i < 16; ++i)
        info.xf[i] = 0.0f;
    info.xf[0] = 1.0f;
    info.xf[5] = 1.0f;
    info.xf[10] = 1.0f;
    info.filterInfo = ((Struct_1410983e0_ctorInfo*)ctorInfo)->filterInfo;
    info.shape = bodyRef->shape;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCachingShapePhantom* ph = (bhkCachingShapePhantom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);
    if (ph) {
        ph->Construct();
        *(void**)ph = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        *(void**)ph = vtbl_1418286a8;
        ++bhkShapePhantom_iCount;
        ph->phantomFlags = 0;
        *(void**)ph = bhkCachingShapePhantom_vftable;
        ph->bhkCachingShapePhantom::Init((char*)&info);
        ++g_bhkCachingShapePhantom_count;
        ph->phantomFlags = 0;
    }

    bhkCachingShapePhantom* old = this->cachingShapePhantom;
    if ((char*)old != (char*)ph) {
        if (ph)
            _InterlockedIncrement((volatile long*)&ph->_refCount);
        this->cachingShapePhantom = ph;
        releaseRef((char*)old);
    }

    unsigned long long ctorInfoField20 = ((Struct_1410983e0_ctorInfo*)ctorInfo)->world;
    if (ctorInfoField20) {
        bhkCachingShapePhantom* cur = this->cachingShapePhantom;
        cur->MoveToWorld((bhkWorld*)ctorInfoField20);
    }
    ((Struct_1410983e0_ctorInfo*)ctorInfo)->shapePhantom = (unsigned long long)this->cachingShapePhantom->referencedObject;

    char* sub = (char*)&this->proxy;
    ((bhkCharacterProxy*)sub)->Init((char*)&((Struct_1410983e0_ctorInfo*)ctorInfo)->proxyCinfo[0]);  // class: GUESS (confidence: medium) (read, not recorded)

    ahkpCharacterProxy* ownerRef = (ahkpCharacterProxy*)this->proxy.unk10;  // src: GUESS (low)
    if (ownerRef) {
        ahkpWorld* worldObj = (ahkpWorld*)(char*)((bhkCharacterProxy*)sub)->GetWorld1();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        char* lockHolder = worldObj ? (char*)worldObj->userData : 0;  // src: GUESS (low)
        ahkpWorld* worldLockHolder = 0;  // src: GUESS (low)
        if (lockHolder) {
            worldLockHolder = (ahkpWorld*)(char*)((bhkCharacterProxy*)lockHolder)->GetWorld2();  // class: GUESS (confidence: medium) (read, not recorded)
            if (worldLockHolder) {
                char* l = (char*)worldLockHolder->userData;  // src: GUESS (low)
                if (l)
                    bhkWorld_LockForWrite(l);
            }
        }
        hkArrayBase_hkpConstraintChainInstance_pushBack(ownerRef, this);  // src: GUESS (low)
        if (worldLockHolder) {
            char* l = (char*)worldLockHolder->userData;  // src: GUESS (low)
            if (l)
                bhkWorld_UnlockForWrite(l);
        }
    }

    bhkCharacterController_SetBSReference((char*)((Struct_1410980a0_this*)this)->__vftable_bhkCharacterController_, 0x3ea, (long long)((Struct_1410980a0_this*)this)->__vftable_bhkCharacterController_);

    info.arrSize = 0;
    if ((int)info.arrCapFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(info.arrData, (info.arrCapFlags & 0x3fffffff) * 8);
    }
}

// sub_141098730  name: bhkCharProxyController::SetWorldImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of bhkCharacterController; the LE vtable of the class has the same number of slots and this function there)
// Virtual-dispatch state transition on a 0x590-held handler: compares current vfunc(+0x78) result with a2, releases/reacquires as needed.
long long bhkCharProxyController::SetWorldImpl(bhkWorld* target /* src: GUESS (medium) */) {
    SKD_FN(141098730);
    bhkCharProxyController* self /* src: GUESS (high) */ = this;
    Opaque_141098730_proxyBase* proxyBase = (Opaque_141098730_proxyBase*)self->proxy.unk00;  // src: GUESS (low)
    long long current = (long long)((bhkCharacterController*)self)->GetWorldImpl();  // src: GUESS (medium)
    if (current != (long long)target) {
        if (current) {
            // release the current handler before installing the new one
            ahkpCharacterProxy_RemoveEntityListeners((char*)&(*(unsigned char(*)[16])(&self->characterProxy)));
            ((bhkSerializable*)self->proxy.unk250)->RemoveFromCurrentWorld();
            Struct_141098730_newHandler* newHandler = (Struct_141098730_newHandler*)hkpCharacterProxy_GetManifoldAddress((char*)proxyBase);  // src: GUESS (low)
            newHandler->unk08 = 0;
            current = (long long)newHandler;
        }
        if (target)
            return ((long long (*)(char*, long long))(*(const bhkSerializable_vtbl**)self->proxy.unk250)->MoveToWorld)((char*)self->proxy.unk250, (long long)target);
    }
    return current;  // src: GUESS (low)
}

// sub_1410987c0  name: bhkCharProxyController::GetWorldImpl  // src: COMMONLIB (vtable slot 0xf: virtual bhkWorld* GetWorldImpl() = 0)
void* bhkCharProxyController::GetWorldImpl() {
    SKD_FN(1410987c0);
    // `this` is the bhkCharacterController sub-object at +0x10 (retail: bhkCharProxyController's vtable for bhkCharacterController, slot 0xf); the object is `outer`
    bhkCharProxyController* outer = reinterpret_cast<bhkCharProxyController*>(reinterpret_cast<char*>(this) - 0x10);
    bhkSerializable* ctrl = (bhkSerializable*)&outer->proxy.unk00;  // src: GUESS (low)  // embedded sub-object at +0x330, queried via its vtbl
    ahkpWorld* world = ctrl->GetWorld2();  // src: GUESS (medium)  // virtual getter on the sub-object
    if (world)
        return world->userData;
    return world;  // src: GUESS (low)
}

// sub_141098800  name: bhkCharProxyController::SetPositionImpl  // src: COMMONLIB (vtable slot 0x3: virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0)
void bhkCharProxyController::SetPositionImpl(char* pos /* src: GUESS (high) */, bool applyCenterOffset /* src: GUESS (medium) */) {
    SKD_FN(141098800);
    bhkCharProxyController* self = this;
    // splitlocal_fix: retail stack record rsp+0x30..0x4c {v13 +0x0, v14 +0x10, v15 +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x0 + 0x20];
    using slf_v13_t0 = __m128;
    slf_v13_t0& offset = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v13_t0) <= 0x10, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v13_t1 = char*;
    slf_v13_t1& savedInner = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0x10);  // src: GUESS (low)
    static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
    using slf_v13_t2 = int;
    slf_v13_t2& ctrlFlag = *reinterpret_cast<slf_v13_t2*>(slf_v13 + 0x0 + 0x18);  // src: GUESS (low)
    static_assert(sizeof(slf_v13_t2) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
    offset = *(const __m128*)kVec4_Zero_copy2;
    if (applyCenterOffset) {
        hkVector4_setRotatedDir(&offset, (const __m128*)((char*)((bhkRefObject*)self->proxy.unk250)->referencedObject + 0xf0), (const __m128*)&(*(unsigned char(*)[624])(&self->velocityMod)));
    }
    __m128 target = _mm_add_ps(_mm_loadu_ps((const float*)pos), offset);  // src: GUESS (medium)
    Struct_141098800_proxyObj* proxyObj = (Struct_141098800_proxyObj*)self->proxy.unk00;  // src: GUESS (medium)
    if (!proxyObj)
        return;
    Struct_141098800_controller* controller = (Struct_141098800_controller*)(*(void**)&self->characterProxy);  // src: GUESS (low)
    ahkpWorld* ctrlSub = (ahkpWorld*)(char*)((bhkSerializable*)&(*(void**)&self->characterProxy))->GetWorld1();  // src: GUESS (low)
    bhkSerializable* charObj = (bhkSerializable*)(ctrlSub ? (char*)ctrlSub->userData : 0);  // src: GUESS (low)
    ctrlFlag = 1;
    ahkpWorld* rbx;  // src: GUESS (low)
    if (charObj) {
        rbx = charObj->GetWorld2();
        savedInner = (char*)rbx;
        if (rbx) {
            Opaque_141098800_inner* inner = (Opaque_141098800_inner*)rbx->userData;  // src: GUESS (low)
            if (inner)
                bhkWorld_LockForWrite((char*)inner);
        }
    } else {
        rbx = 0;
        savedInner = 0;
    }
    sub_140b9dda0((char*)proxyObj, (char*)&target);
    _mm_storeu_ps(&proxyObj->velocity, _mm_setzero_ps());
    ((Struct_141098800_ret*)(hkpCharacterProxy_GetManifoldAddress((char*)proxyObj)))->unk08 = 0;
    if (rbx) {
        Opaque_141098800_inner* innerB = (Opaque_141098800_inner*)rbx->userData;  // src: GUESS (low)
        if (innerB)
            bhkWorld_UnlockForWrite((char*)innerB);
    }
}

// sub_141098920  name: bhkCharProxyController::GetPositionImpl  // src: COMMONLIB (vtable slot 0x2: virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0)
// sub_141098920: conditional vec4 subtract of a constant-seeded scratch, writes result to a2
void bhkCharProxyController::GetPositionImpl(char* outPos /* src: GUESS (high) */, char applyCenterOffset /* src: GUESS (high) */) {
    SKD_FN(141098920);
    // `this` is the bhkCharacterController sub-object at +0x10 (retail: bhkCharProxyController's vtable for bhkCharacterController, slot 0x2); the object is `outer`
    bhkCharProxyController* outer = reinterpret_cast<bhkCharProxyController*>(reinterpret_cast<char*>(this) - 0x10);
    __m128 scratch = *(__m128*)kVec4_Zero_copy2;  // constant seed (src: GUESS (low))
    if (applyCenterOffset)
        hkVector4_setRotatedDir(&scratch, (const __m128*)(*(char**)&outer->cachingShapePhantom->referencedObject + 0xF0), (const __m128*)&this->velocityMod);  // (*(self+0x590))->+0x10, then +0xF0 (src: GUESS (low))
    char* proxyObj = ((char*)outer->proxy.unk10);  // src: GUESS (low)
    char* basePos = kVec4_Zero_copy2;  // src: GUESS (low)
    if (proxyObj) {
        bhkSerializable* bodyRef = (bhkSerializable*)&this->characterProxy;  // src: GUESS (low)
        ahkpWorld* orient = (ahkpWorld*)bodyRef->GetWorld1();  // src: GUESS (low)
        ahkpWorld* prevChild = 0;  // src: GUESS (low)
        bhkSerializable* shape;  // src: GUESS (low)
        if (orient)
            shape = (bhkSerializable*)orient->userData;
        else
            shape = 0;
        if (shape) {
            ahkpWorld* child = shape->GetWorld2();  // src: GUESS (low)
            prevChild = (ahkpWorld*)child;
            if (child) {
                Opaque_141098920_childShape* childShape = (Opaque_141098920_childShape*)child->userData;  // src: GUESS (low)
                if (childShape)
                    bhkWorld_LockForRead((char*)childShape);
            }
        }
        basePos = sub_140b9dd80(proxyObj);
        if (prevChild) {
            Opaque_141098920_childShape* prevShape = (Opaque_141098920_childShape*)prevChild->userData;  // src: GUESS (low)
            if (prevShape)
                bhkWorld_UnlockForRead((char*)prevShape);
        }
    }
    _mm_storeu_ps((float*)outPos, _mm_sub_ps(_mm_loadu_ps((float*)basePos), scratch));
}

// sub_141098a80  name: bhkCharProxyController::SetTransformImpl  // src: COMMONLIB (vtable slot 0x5: virtual void SetTransformImpl(const hkTransform& a_tranform) = 0)
// sub_141098a80: virtual getter on ctx->+0x590, guarded callbacks on +0x430, forwards a2 to sub_140b65e30.
__int64 bhkCharProxyController::SetTransformImpl(void* transform /* src: GUESS (medium) */) {
    SKD_FN(141098a80);
    // `this` is the bhkCharacterController sub-object at +0x10 (retail: bhkCharProxyController's vtable for bhkCharacterController, slot 0x5); the object is `outer`
    bhkCharProxyController* outer = reinterpret_cast<bhkCharProxyController*>(reinterpret_cast<char*>(this) - 0x10);
    try {
        bhkCachingShapePhantom* ctrl = outer->cachingShapePhantom;  // src: GUESS (low) holder read from +0x590
        ahkpWorld* provider = ((bhkSerializable*)ctrl)->GetWorld2();  // src: GUESS (medium) virtual getter result
        if (provider) {
            Opaque_141098a80_guard* guard = (Opaque_141098a80_guard*)provider->userData;  // src: GUESS (low) callback object
            if (guard)
                bhkWorld_LockForWrite((char*)guard);
        }
        bhkCachingShapePhantom* ctx = outer->cachingShapePhantom;  // src: GUESS (high) re-read of the same field
        __int64 ret = hkpShapePhantom_SetTransform((char*)ctx->referencedObject, transform);  // src: GUESS (medium) return value of forwarded call
        if (provider) {
            Opaque_141098a80_guard* guardAfter = (Opaque_141098a80_guard*)provider->userData;  // src: GUESS (low) callback object
            if (guardAfter) {
                bhkWorld_UnlockForWrite((char*)guardAfter);
                return ret;  // src: GUESS (low)
            }
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141098b20  name: bhkCharProxyController::GetLinearVelocityImpl  // src: COMMONLIB (vtable slot 0x6: void GetLinearVelocityImpl(hkVector4& a_velocity) const override)
// sub_141098b20: copy 16-byte value from this->[0x340] target (or default global) into *out
void bhkCharProxyController::GetLinearVelocityImpl(void* outVelocity /* src: COMMONLIB (a_velocity, hkVector4& out) */) {
    SKD_FN(141098b20);
    // `this` is the bhkCharacterController sub-object at +0x10 (retail: bhkCharProxyController's vtable for bhkCharacterController, slot 0x6); the object is `outer`
    bhkCharProxyController* outer = reinterpret_cast<bhkCharProxyController*>(reinterpret_cast<char*>(this) - 0x10);
    char* target = ((char*)outer->proxy.unk10);  // src: GUESS (medium)
    if (target) {
        _mm_storeu_ps((float*)outVelocity, _mm_loadu_ps((float*)hkpCharacterProxy_GetVelocityAddress(target)));
    } else {
        _mm_storeu_ps((float*)outVelocity, _mm_load_ps((float*)kVec4_Zero_copy2));
    }
}

// sub_141098b80  name: bhkCharProxyController::GetCollisionFilterInfo  // src: COMMONLIB (vtable slot 0x8: virtual void GetCollisionFilterInfo(CFilter& a_collisionFilterInfo) const = 0)
unsigned int* bhkCharProxyController::GetCollisionFilterInfo(unsigned int* outFilter /* src: GUESS (medium) */) {
    SKD_FN(141098b80);
    // `this` is the bhkCharacterController sub-object at +0x10 (retail: bhkCharProxyController's vtable for bhkCharacterController, slot 0x8); the object is `outer`
    bhkCharProxyController* outer = reinterpret_cast<bhkCharProxyController*>(reinterpret_cast<char*>(this) - 0x10);
    unsigned long long characterProxy = ((unsigned long long)outer->proxy.unk10);  // src: GUESS (medium)
    Struct_141098b80_filterSource* proxyRecord;  // src: GUESS (low)
    Struct_141098b80_filterSource* filterSource;  // src: GUESS (low)
    Struct_141098b80_filterInfo* filterInfo;  // src: GUESS (low)
    unsigned long long filterData;  // src: GUESS (low)
    if (characterProxy && (proxyRecord = (Struct_141098b80_filterSource*)hkpCharacterProxy_getShapePhantom((char*)characterProxy)) != 0 && proxyRecord->filterInfo) {
        unsigned long long proxyHandle = ((unsigned long long)outer->proxy.unk10);  // src: GUESS (low)
        if (proxyHandle == 0 || (filterSource = (Struct_141098b80_filterSource*)hkpCharacterProxy_getShapePhantom((char*)proxyHandle)) == 0)
            filterInfo = 0;
        else
            filterInfo = filterSource->filterInfo;
        filterData = filterInfo->filterData;
        if (filterData != 0 && filterData + 0x20 != 0) {
            // collision filter word sits at +0x2C inside the filter data block
            unsigned int collisionFilter = ((Struct_141098b80_unk10*)filterData)->collisionFilterInfo;  // src: GUESS (medium)
            *outFilter = collisionFilter;
            return outFilter;  // src: GUESS (low)
        }
    }
    *outFilter = 0;
    return outFilter;  // src: GUESS (low)
}

// sub_141098c10  name: bhkCharProxyController::SetCollisionFilterImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of bhkCharacterController; the LE vtable of the class has the same number of slots and this function there)
// sub_141098c10: resolve a1->0x340 chain to target; if found, store a2 at +0x2c of sub_141047b20(target), then sub_141047ba0(target)
void bhkCharProxyController::SetCollisionFilterImpl(unsigned int value /* src: GUESS (low) */) {
    SKD_FN(141098c10);
    // `this` is the bhkCharacterController sub-object at +0x10 (retail: bhkCharProxyController's vtable for bhkCharacterController, slot 0x9); the object is `outer`
    bhkCharProxyController* outer = reinterpret_cast<bhkCharProxyController*>(reinterpret_cast<char*>(this) - 0x10);
    char* resolved = ((char*)outer->proxy.unk10);  // src: GUESS (medium)
    if (resolved) {
        hkpWorldObject* worldObj = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom(resolved);  // src: GUESS (medium)
        if (worldObj) {
            if (worldObj->userData) {
                char* chainNode = ((char*)outer->proxy.unk10);  // src: GUESS (medium)
                bhkWorldObject* target;  // src: GUESS (medium)
                if (chainNode) {
                    hkpWorldObject* chainObj = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom(chainNode);  // src: GUESS (medium)
                    if (chainObj)
                        target = (bhkWorldObject*)*(char**)&chainObj->userData;
                    else
                        target = 0;
                } else {
                    target = 0;
                }
                HavokCollidableRecord* targetData = (HavokCollidableRecord*)bhkWorldObject_GetCollidable((char*)target);  // src: GUESS (medium)
                if (targetData)
                    targetData->collisionFilterInfo = value;
                bhkWorldObject_UpdateCFilter(target);
            }
        }
    }
}

// sub_141098c90  name: bhkCharProxyController::IntegrateStepImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of bhkCharacterController; the LE vtable of the same class and base has the same number of slots (20) and this function there)
// sub_141098c90: updates speed-squared flag at +0x598, sets *(v3+0xe0), calls sub-object helpers, restores *(v3+0xe0)=10.
char bhkCharProxyController::IntegrateStepImpl() {
    SKD_FN(141098c90);
    bhkCharProxyController* self = (bhkCharProxyController*)((char*)this - 0x10);  // `this` is the bhkCharacterController part
    ((bhkCharacterController*)this)->SetLinearVelocityImpl((clib::BV_bhkCharacterController_stepInfo*)&self->outVelocity);
    __m128 speedVec = _mm_loadu_ps((const float*)&this->stepInfo.unk00);  // src: GUESS (medium)
    __m128 squared = _mm_mul_ps(speedVec, speedVec);  // src: GUESS (medium)
    float speedSq = _mm_cvtss_f32(_mm_shuffle_ps(squared, squared, 0xAA)) +  // src: GUESS (medium)
                    (_mm_cvtss_f32(_mm_shuffle_ps(squared, squared, 0x55)) + _mm_cvtss_f32(squared));
    ((Struct_141098c90_a0*)this)->isMovingFast = speedSq > 500.0f;
    Struct_141098c90_charProxy* charProxy = (Struct_141098c90_charProxy*)(*(char**)&this->proxy.unk00);  // src: GUESS (low)
    int stateValue = 0xA;  // src: GUESS (low)
    if (((((Struct_141098c90_a0*)this)->flags) >> 20) & 1) stateValue = 1;
    charProxy->stateValue = stateValue;
    bhkSerializable* ctrlSub = (bhkSerializable*)&this->characterProxy;  // src: GUESS (low)
    Opaque_141098c90_ctrlSubPtr* ctrlSubPtr = (Opaque_141098c90_ctrlSubPtr*)ctrlSub->referencedObject;  // src: GUESS (low)
    char ret = 1;  // src: GUESS (medium)
    if (ctrlSubPtr) {
        ahkpWorld* subA = (ahkpWorld*)ctrlSub->GetWorld1();  // src: GUESS (low)
        ahkpWorld* nodeB = 0;  // src: GUESS (low)
        bhkSerializable* nodeA = (bhkSerializable*)(subA ? (char*)subA->userData : 0);  // src: GUESS (low)
        if (nodeA) {
            nodeB = nodeA->GetWorld2();
            if (nodeB) {
                Opaque_141098c90_helperObj* helperObj = (Opaque_141098c90_helperObj*)nodeB->userData;  // src: GUESS (low)
                if (helperObj) ((void (*)(char* obj /* src: GUESS (low) */))bhkWorld_LockForWrite)((char*)helperObj);
            }
        }
        {
            Hold holdTmp((char*)&this->proxy.unk10);  // src: GUESS (low)
            Struct_141098c90_subC* subC = (Struct_141098c90_subC*)ctrlSub->GetWorld1();  // src: GUESS (low)
            hkpCharacterProxy_integrateWithCollectors(ctrlSubPtr, (char*)&this->forwardVec, &subC->collisionInput, holdTmp.buf, (char*)&this->proxy.unk10);
            bhkCharacterController_ProcessContactEvents((char*)&this->proxy.unk10);
        }
        if (nodeB) {
            Opaque_141098c90_helperObj* helperObj2 = (Opaque_141098c90_helperObj*)nodeB->userData;  // src: GUESS (low)
            if (helperObj2) ((void (*)(char* obj /* src: GUESS (low) */))bhkWorld_UnlockForWrite)((char*)helperObj2);
        }
        ret = 1;
    } else {
        ret = 1;
    }
    charProxy->stateValue = 0xA;
    return ret;  // src: GUESS (low)
}

// sub_141098e20  name: bhkCharProxyController::PostIntegrateImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of bhkCharacterController; the LE vtable of the class has the same number of slots and this function there)
// sub_141098e20: vfunc(+0x10) fills a vec4, scales xyz by a global float, forwards to sub_1406c0470(this+0x10, vec).
int bhkCharProxyController::PostIntegrateImpl() {
    SKD_FN(141098e20);
    bhkCharacterController* self /* src: GUESS (high) */ = (bhkCharacterController*)this;
    Vec4U vec;  // src: GUESS (medium)
    // Virtual call fills the vector in place; the base subobject lives at +0x10.
    self->GetPositionImpl(&vec.v, true);
    float scaleFactor = kFloat_69p99125;  // src: GUESS (medium)
    float scaledY = _mm_cvtss_f32(_mm_shuffle_ps(vec.v, vec.v, 0x55)) * scaleFactor;  // src: GUESS (medium)
    float scaledZ = _mm_cvtss_f32(_mm_shuffle_ps(vec.v, vec.v, 0xAA)) * scaleFactor;  // src: GUESS (medium)
    float scaledX = vec.f[0] * scaleFactor;  // src: GUESS (medium)
    vec.f[2] = scaledZ;
    vec.f[0] = scaledX;
    vec.f[1] = scaledY;
    return BSTEventSource_bhkCharacterMoveFinishEvent_SendEvent(&self->sinks, &vec);
}

// sub_141098e90  name: bhkCharProxyController::CheckSupportImpl  // src: COMMONLIB (vtable slot 0xd: virtual void CheckSupportImpl() = 0)
// sub_141098e90: clears flag 0x400 at +0x218; if +0x340 set, resolves chained object via vfuncs, runs Holder-guarded call, releases.
// locals: src: GUESS (confidence: medium) (named from their use)
void bhkCharProxyController::CheckSupportImpl() {
    SKD_FN(141098e90);
    Struct_141098e90_a1* controller = (Struct_141098e90_a1*)this;
    controller->flags &= ~0x400u;
    ahkpCharacterProxy* unk340 = (ahkpCharacterProxy*)controller->proxy;
    if (unk340) {
        ahkpWorld* proxyWorld = (ahkpWorld*)(char*)((bhkSerializable*)&controller->characterProxy)->GetWorld1();
        ahkpWorld* copy = 0;
        bhkWorld* ownerWorld = (bhkWorld*)(proxyWorld ? (char*)proxyWorld->userData : 0);
        if (ownerWorld) {
            ahkpWorld* hkWorld = ((bhkSerializable*)ownerWorld)->GetWorld2();  // src: GUESS (confidence: medium)
            copy = hkWorld;
            if (hkWorld) {
                Opaque_141098e90_v7* userData = (Opaque_141098e90_v7*)hkWorld->userData;
                if (userData)
                    bhkWorld_LockForRead((char*)userData);
            }
        }
        {
            Holder h((char*)&controller->pointCollector);
            hkpCharacterProxy_checkSupport(unk340, g_bhkCharProxyController_CheckSupportImpl_data, &controller->surfaceInfo, h.buf);
        }
        if (copy) {
            Opaque_141098e90_v7* userData = (Opaque_141098e90_v7*)copy->userData;
            if (userData)
                bhkWorld_UnlockForRead((char*)userData);
        }
    }
}

// sub_141098fa0  name: bhkCharProxyController::GetCurrentCollisionsImpl  // src: FO4_PDB (order: between 141098e90 and 141099420; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 322, here 211)
// sub_141098fa0: loops over a 16-byte-entry array on a1->590->10, calls sub_140ce0a20 with a scrap-array functor, stores entry ptr into a2->data[idx]; returns 1.
char bhkCharProxyController::GetCurrentCollisionsImpl(char* out__p /* src: GUESS (low) */) {
    clib::BSScrapArray<void>* out = (clib::BSScrapArray<void>*)out__p;
    SKD_FN(141098fa0);
    // `this` is the bhkCharacterController sub-object at +0x10 (retail: bhkCharProxyController's vtable for bhkCharacterController, slot 0x12); the object is `outer`
    bhkCharProxyController* outer = reinterpret_cast<bhkCharProxyController*>(reinterpret_cast<char*>(this) - 0x10);
    hkpCachingShapePhantom* obj = (hkpCachingShapePhantom*)*(char**)&outer->cachingShapePhantom->referencedObject;  // src: GUESS (low)
    ((hkpPhantom*)obj)->ensureDeterministicOrder();
    int i = 0;  // src: GUESS (high)
    if (obj->collisionDetails.size > 0) {
        s64 off = 0;  // src: GUESS (high)
        do {
            Opaque_141098fa0_entry* entry = (Opaque_141098fa0_entry*)((Struct_141098fa0_data*)((char*)obj->collisionDetails.data + off))->collidable;  // src: GUESS (medium)
            unsigned idx;  // src: GUESS (medium)
            {
                ScrapFunctor f((void*)out);
                idx = BSTArrayBase_AddUninitialized(&out->size,
                                                    (IAllocatorFunctor*)&f,
                                                    out->capacity, 8u);
            }
            if (idx != 0xFFFFFFFFu)
                ((void**)out->data)[idx] = entry;
            ++i;
            off += 0x10;
        } while (i < obj->collisionDetails.size);
    }
    return 1;
}

// sub_141099080  name: bhkCharProxyController::CheckPenetrationImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of bhkCharacterController; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_141099080: walks a temp body-pair collector filled via vtable+0x90, returns first nonzero sub_1410687b0 test
unsigned int bhkCharProxyController::CheckPenetrationImpl() {
    SKD_FN(141099080);
    // `this` is the bhkCharacterController sub-object at +0x10 (retail: bhkCharProxyController's vtable for bhkCharacterController, slot 0xa); the object is `outer`
    bhkCharProxyController* outer = reinterpret_cast<bhkCharProxyController*>(reinterpret_cast<char*>(this) - 0x10);
    bool hit = false;  // src: GUESS (high) (loop stops at the first true result)
    Struct_141099080_proxyRef* proxyRef = 0;  // src: GUESS (low) (object returned by sub_140b9ddf0)
    ahkpWorld* world = 0;  // src: GUESS (low) (object at proxyRef+0x10)
    unsigned long long proxyHandle = ((unsigned long long)outer->proxy.unk10);  // src: GUESS (medium) (raw proxy field at +0x340)
    if (proxyHandle) {
        proxyRef = (Struct_141099080_proxyRef*)hkpCharacterProxy_getShapePhantom((char*)proxyHandle);
        if (proxyRef)
            world = proxyRef->world;
    }
    if (world) {
        TempColl pairs;  // src: GUESS (medium) (temp body-pair collector filled via vtable+0x90)
        Opaque_141099080_lockEnter* lockEnter = (Opaque_141099080_lockEnter*)world->userData;  // src: GUESS (low) (lock object taken before the fill)
        if (lockEnter)
            bhkWorld_LockForWrite((char*)lockEnter);
        (*(void(__fastcall**)(char*, TempColl*, void*))(proxyRef->unk00)->unk90)((char*)proxyRef, &pairs, nullptr);
        Opaque_141099080_lockEnter* lockExit = (Opaque_141099080_lockEnter*)world->userData;  // src: GUESS (low) (same lock object, released after the fill)
        if (lockExit)
            bhkWorld_UnlockForWrite((char*)lockExit);
        int i = 0;  // src: GUESS (high) (loop counter)
        if (pairs.size > 0) {
            int off = 0;  // src: GUESS (high) (byte offset, 0x20 per collector entry)
            do {
                if (hit)
                    break;
                hit = sub_1410687b0(*(unsigned int*)(*(char**)(pairs.data + off + 0x10) + 0x2c) & 0x7f);
                ++i;
                off += 0x20;
            } while (i < pairs.size);
        }
    }
    return (unsigned int)(bool)(hit);
}

// sub_141099420  name: bhkCharProxyController::~bhkCharProxyController  // src: COMMONLIB (vtable slot 0x0: ~bhkCharProxyController() override)
// sub_141099420: flag-gated init/teardown dispatch on deleteFlags bits 0 and 2; returns a1.
bhkCharProxyController* bhkCharProxyController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141099420);
    try {
        this->Destruct();
        if ((deleteFlags & 1) == 0)
            return this;
        if ((deleteFlags & 4) != 0) {
            crt_global_delete(this, 0x5b0);
            return this;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(this, true);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_141098140  name: bhkCharProxyController::contactPointRemovedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpCharacterProxyListener; Havok's name for it; CommonLib: ContactPointRemovedCallback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141098140: decrements counter at +0x324 when event/node at *(eventNode+0x30)+0x2C has type 0x1E and matching high word
void bhkCharProxyController::contactPointRemovedCallback_141098140(hkpCharacterProxy* proxy, void* a3__p) {
    SKD_FN(141098140);
    Struct_141098140_a3* eventNode = (Struct_141098140_a3*)a3__p;
    (void)((void*)proxy);
    uint32_t count = (this->charContactCount);
    if (count) {
        Struct_141098140_p* p = eventNode->hitBody;
        uint32_t val = p->collisionFilterInfo;
        if ((uint8_t)(val & 0x7F) == 0x1E) {
            uint32_t filter = this->contactFilterGroup;
            if (!filter || (val >> 16) == filter) {
                this->charContactCount = count - 1;
            }
        }
    }
}

// sub_141098710  name: bhkCharProxyController::GetBodyImpl  // src: COMMONLIB (vtable slot 0x10: virtual hkpWorldObject* GetBodyImpl() = 0)
hkReferencedObject* bhkCharProxyController::GetBodyImpl() {
    SKD_FN(141098710);
    bhkCharacterController* self /* src: GUESS (high) */ = (bhkCharacterController*)this;
    // `this` is the bhkCharacterController subobject (secondary vtable, bhkCharProxyController + 0x10)
    bhkCharProxyController* controller = (bhkCharProxyController*)((char*)self - 0x10);  // src: GUESS (high)
    bhkCachingShapePhantom* bodyObj = controller->cachingShapePhantom;  // src: GUESS (low)
    if (bodyObj)
        return (hkReferencedObject*)(*(unsigned long long*)&bodyObj->referencedObject);
    return nullptr;
}

// sub_1410991e0  name: bhkCharProxyController::RotateImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x13 of bhkCharacterController; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
void bhkCharProxyController::RotateImpl() {
    SKD_FN(1410991e0);
    void*** a = (void***)this;
    ((void (*)(void*))((const bhkCharacterController_vtbl*)(*a))->SetTransformImpl)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}

// PlayerControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerControls.h
#include "array_element.h"
#include "types/VATS.h"
#include "types/MenuOpenCloseEvent.h"
#include "types/HeldStateHandler.h"
#include "types/UI.h"
#include "ref_handle.h"
#include <float.h>
#include "polymorphic_object.h"
#include "types/AttackBlockHandler.h"
#include "types/PlayerInputHandler.h"
#include "types/InputEvent.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/PlayerControls.h"
#include <intrin.h>
#include <new>
#include "types/PlayerCamera.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include <windows.h>
#include "types/UserEvents.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "types/TESFurnitureEvent.h"
#include "skd.h"
#include "types/MagicCaster.h"
#include <math.h>
#include "global_names.h"  // global names
#include "types/ActivateHandler.h"
#include "types/LookHandler.h"
#include <stddef.h>

namespace {
// Struct_1407adfc0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407adfc0_a1 {
    unsigned char _pad_0[0x8];
    signed char isEnteringMenuMode;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1407ae280_pairs_el: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_1407ae280_pairs_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1407af3e0_unk088_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407af3e0_unk088_data_el {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(Struct_1407af3e0_unk088_data_el) == 0x10, "Struct_1407af3e0_unk088_data_el layout");
}

namespace {
// Struct_1407ade90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ade90_self {
    unsigned char _pad_0[0x1C];
    unsigned char controlsData[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ade90_self) == 0x20, "Struct_1407ade90_self layout");
}

namespace {
// Struct_1407ad450_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ad450_this {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1407ad450_this) == 0x20, "Struct_1407ad450_this layout");
}

// LookHandler in sub_1407adfc0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1407adfc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of PlayerControls at the same offsets
struct Struct_1407adfc0_self {
    unsigned char _pad_0[0x3E];
    char unk3E;  // 3E
    unsigned char _pad_3F[0x129];
    void* actorArrayLock;  // 168
};
static_assert(sizeof(Struct_1407adfc0_self) == 0x170, "Struct_1407adfc0_self layout");
}

extern "C" char vtbl_14190d2a8[];
extern "C" char vtbl_14185ec08[];
extern "C" char vtbl_1418fd5d8[];
extern "C" char vtbl_141935070[];
extern "C" char vtbl_141935088[];
extern "C" char vtbl_1419350a0[];
extern "C" char vtbl_1419350b8[];
extern "C" PlayerControls* DAT_1431a5698;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" void* DAT_143204b30;
extern "C" char* DAT_14219e5c0;
extern "C" char DAT_1420b83e8;
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* self, void* a2);  // 1403ccde0
extern "C" void BSTEventSource_RegisterSink(char* self, long long key);  // 1405eb480
extern "C" void BSTEventSource_RegisterSink_44f40(void* self, void* entry);  // 140644f40
extern "C" void BSTEventSource_TESFurnitureEvent_RegisterSink(void* object, unsigned long long key);  // 1407b49d0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void dtor_1407ad450(void* p);
namespace {
struct SubA {
    char d[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() { dtor_1407ad450(this); }
};
struct SubB {
    char d[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() { dtor_1407ad450(this); }
};
struct ArrMember {
    SubA a;
    SubB b;
    __forceinline ArrMember() {}
    __forceinline ~ArrMember() { dtor_1407ad450(this); }
};

struct Obj {
    char pad0[0x58];
    ArrMember m1;
    ArrMember m2;
    ArrMember m3;
    char flagA0;
    char padA1[0xAF];
    ArrMember m4;
    char pad168[0x78];

    __forceinline Obj() {
        char* a1 = (char*)this;
        *(void**)a1 = vtbl_14190d2a8;
        *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*(PlayerControls*)a1) = vtbl_14185ec08;
        *(void**)&static_cast<BSTEventSinkT<MenuModeChangeEvent>&>(*(PlayerControls*)a1) = vtbl_1418fd5d8;
        _ReadWriteBarrier();
        char* p = (char*)&static_cast<BSTSingletonSDM&>(*(PlayerControls*)a1);
        if (p)
            *(char**)&PlayerControls_pInstance = p - 0x20;
        else
            PlayerControls_pInstance = 0;
        _ReadWriteBarrier();
        *(void**)a1 = vtbl_141935070;
        *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*(PlayerControls*)a1) = vtbl_141935088;
        *(void**)&static_cast<BSTEventSinkT<MenuModeChangeEvent>&>(*(PlayerControls*)a1) = vtbl_1419350a0;
        *(void**)&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*(PlayerControls*)a1) = vtbl_1419350b8;
        *(float*)&((PlayerControls*)a1)->data.moveInputVec.x = NiPoint2_ZERO;
        *(float*)&((PlayerControls*)a1)->data.moveInputVec.y = g_PlayerControls_Ctor_float;
        *(float*)&((PlayerControls*)a1)->data.lookInputVec.x = NiPoint2_ZERO;
        *(float*)&((PlayerControls*)a1)->data.lookInputVec.y = g_PlayerControls_Ctor_float;
        *(float*)&((PlayerControls*)a1)->data.prevMoveVec.x = NiPoint2_ZERO;
        *(float*)&((PlayerControls*)a1)->data.prevMoveVec.y = g_PlayerControls_Ctor_float;
        *(float*)&((PlayerControls*)a1)->data.prevLookVec.x = NiPoint2_ZERO;
        *(float*)&((PlayerControls*)a1)->data.prevLookVec.y = g_PlayerControls_Ctor_float;
        ((PlayerControls*)a1)->data.pendingLookPitchInput = 0;
        *(short*)&((PlayerControls*)a1)->data.autoMove = 0;
        *(int*)&((PlayerControls*)a1)->data.hasUserInput = 0;
        *(short*)&((PlayerControls*)a1)->data.checkHeldStates = 0;
        ((PlayerControls*)a1)->data.remapMode = 0;
    }
};
}
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(char* s, int* key);  // 1405503f0
struct ControlMap;
struct Struct_141169d20;
extern "C" bool Actor_GetKillQueued(Actor* self);  // 140677c40
extern "C" float PlayerCharacter_GetDialogueViewingOffsetAngle(TESObjectREFR* self);  // 14074a350
extern "C" bool PlayerCharacter_TestAiControlledFromPos(char* a);  // 140756b80
extern "C" bool PlayerCharacter_TestAiControlledFromPos_56bf0(char* a);  // 140756bf0
extern "C" void PlayerControls_ProcessLookInput(char* self, void* stick);  // 1407aeba0
extern "C" void PlayerControls_RegisterHandler(PlayerControls* self, void* item, bool addToSecond);  // 1407af240
extern "C" void PlayerControls_NotifyHandlers(PlayerControls* self, InputEvent* inputEvent);  // 1407b0130
extern "C" void NiPoint2_Unitize(void* a1);  // 1407b5480
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct BSStringPool__Entry;
extern "C" bool BSInputManager_IsGamepadConnected(char* self);  // 140cf9840
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool UI_GetMenuOpen_69530(char* self, Struct_141169d20* lookupKey);  // 141169530
extern "C" int MenuCursor_SetCursorBounds(char* self, float a2, float a3, float a4, float a5);  // 14117a210
extern "C" float DAT_1417ed6a8;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1418121c8;
extern "C" void* vtbl_141935110[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420b8670;
extern "C" float DAT_1420b8688;
extern "C" float DAT_1420b86a0;
extern "C" float DAT_1420b86b8;
extern "C" float DAT_1420b86d0;
extern "C" float DAT_1420b8868;
extern "C" float DAT_1420b8880;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" uint32_t DAT_1421a4280[];
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_1431df410;
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" char* DAT_143210e38;
extern "C" int DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
extern "C" char* DAT_1431a5690;
extern "C" bool Actor_GetWantSprinting(char* self);  // 1406aec50
extern "C" long long PlayerControls_DoAction(PlayerControls* self, int action, unsigned priority);  // 1407ae440
extern "C" void ControlMap_SetUserEventEnabled(ControlMap* self, unsigned mask, bool set, bool mirror);  // 140cefaa0
extern "C" void sub_140cefb30(char* a);
extern "C" void ControlMap_LoadStoredControls(char* a);  // 140cefb50
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
namespace {
struct FixedStr {
    char* data;
    ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct ButtonEv {
    void* vt;
    unsigned int devType;
    unsigned int pad0C;
    void* next;
    FixedStr str;
    unsigned int idCode;
    unsigned int pad24;
    unsigned long long val;
};
}
extern "C" void PlayerControls_SetupHeldStatesForForceRelease(void* p);  // 1407ae8b0
extern "C" void LookHandler_ResetSixaxis(void* p);  // 1407b4d10
struct IAllocatorFunctor;
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor vftable
namespace {
struct AllocFunctor {
    void* vt;
    char* p;
    AllocFunctor(char* q) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), p(q) {}
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }  // == sub_14010fd00
};
}
namespace {
__forceinline void rel_slot(char* off) {
    void** slot = (void**)(off);  // src: GUESS (medium)
    void* obj = *slot;  // src: GUESS (high)
    // Vtable slot 0 with arg 1: releases the object, deleting it when the count hits zero.
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    *slot = 0;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1407ae030_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ae030_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
static_assert(sizeof(Struct_1407ae030_DAT_1431a5690) == 0x124, "Struct_1407ae030_DAT_1431a5690 layout");
}
extern "C" char* Actor_GetMagicCasterAt(char* self, int flag);  // 1406d4d20
namespace {
// Struct_1407af240_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407af240_data_el {
    unsigned char pendingChange[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1407af240_data_el) == 0x10, "Struct_1407af240_data_el layout");
}
namespace {
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vt;
    Arr* arr;
    ~Functor() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
struct Rec {
    void* p;
    unsigned char a;
    unsigned char b;
};
}
namespace {
// Struct_1407af6f0_listBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407af6f0_listBase {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407af6f0_listBase) == 0x18, "Struct_1407af6f0_listBase layout");
}
namespace {
// Struct_1407af6f0_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407af6f0_guard {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407af6f0_guard) == 0x8, "Struct_1407af6f0_guard layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
namespace {
struct Functor_1407af6f0 {
    void* vt;
    void* owner;
    void* pad[2];
    ~Functor_1407af6f0() {}
};
}
// BSTArrayBase::FreeBuffer
namespace {
struct Entry {
    char* ptr;
    bool flag0;
    bool flag1;
    char pad[6];
};

struct EntryArray {
    Entry* data;
    void* pad8;
    unsigned size;
    unsigned pad14;
};
}
struct PlayerCharacter;
extern "C" float Actor_GetCurrentMovementSpeed_Process(char* a);  // 1406af0d0
extern "C" float PlayerControls_GetLerpGraphValue(PlayerControls* a, int b, float c);  // 1407ae280
extern "C" float Actor_GetCurrentSpeed(Actor* a);  // 140685d70
extern "C" void AIProcess_SetMiddleHigh_CurrentMovementSpeed(char* a, float b);  // 140723350
extern "C" float DAT_1420b82f8;
namespace {
// Struct_1407ae8b0_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ae8b0_handler {
    unsigned char _pad_0[0x10];
    char heldStateActive;                         // 10  src: GUESS (low) (field of HeldStateHandler)
    char triggerReleaseEvent;                         // 11  src: GUESS (low) (field of HeldStateHandler)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1407ae8b0_handler) == 0x18, "Struct_1407ae8b0_handler layout");
}
namespace {
// Struct_1407b0010_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b0010_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b0010_DAT_1431a5720) == 0x24, "Struct_1407b0010_DAT_1431a5720 layout");
}
namespace {
// Struct_1407b0010_entryNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b0010_entryNode {
    unsigned char _pad_0[0x8];
    unsigned int refCountAndIndex;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407b0010_entryNode) == 0x10, "Struct_1407b0010_entryNode layout");
}
namespace {
// Struct_1407b0010_globalState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b0010_globalState {
    unsigned char _pad_0[0x160];
    int numPausesGame;  // 160  src: GUESS (low) (field of UI)
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_1407b0010_globalState) == 0x168, "Struct_1407b0010_globalState layout");
}
namespace {
// Struct_1407b0010_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b0010_entry {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entryNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407b0010_entry) == 0x10, "Struct_1407b0010_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Handler {
    void** vtbl;
    unsigned char active;
    unsigned char pad9[8];
    unsigned char flag11;
};

struct HandlerArray {
    Handler** data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;

    __forceinline Handler** begin() const {
        return size ? data : nullptr;
    }
    __forceinline Handler** end() const {
        return size ? data + size : nullptr;
    }
    __forceinline uint32_t find(Handler* const& val) const {
        uint32_t idx = 0xFFFFFFFFu;
        uint32_t n = size;
        uint32_t i = 0;
        if (n) {
            do {
                if (idx != 0xFFFFFFFFu)
                    break;
                idx = i;
                if (data[i] != val)
                    idx = 0xFFFFFFFFu;
                ++i;
            } while (i < n);
        }
        return idx;
    }
};

}
struct PlayerControls;
namespace {
const int kMaxPoints = 10;
const float kUnused = FLT_MAX;

struct GraphPoint {
    float input;  // src: GUESS (confidence: medium)
    float output;  // src: GUESS (confidence: medium)
};

// PlayerControls; src: SHAPE
struct Struct_1407ae190_controls {
    unsigned char unk00[0xA4];
    struct {
        int count;  // of the points before the last one, 1,1
        GraphPoint points[kMaxPoints];
    } graphs[2];  // A4  the left stick's (moving) and the right stick's (looking)
};
static_assert(sizeof(Struct_1407ae190_controls) == 0x14C, "Struct_1407ae190_controls layout");
}
namespace {
struct Pair {
    float x;
    float y;
};
}
namespace {
// Struct_1407af580_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1407af580_cur {
    unsigned char _pad_0[0x9];
    char unk09;  // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1407af580_cur) == 0x10, "Struct_1407af580_cur layout");
}
namespace {

struct Holder {
    char pad[0x58];
    uint64_t* data;                     // +0x58
    uint32_t cap;                       // +0x60
    uint32_t pad64;
    uint32_t size;  // +0x68
};
static_assert(offsetof(Holder, data) == 0x58, "Holder::data");
static_assert(offsetof(Holder, size) == 0x68, "Holder::size");

}
struct PlayerCamera;
namespace {
// Struct_1407b0790_scaleOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b0790_scaleOwner {
    unsigned char _pad_0[0x2C];
    float unk2C;  // 2C
};
static_assert(sizeof(Struct_1407b0790_scaleOwner) == 0x30, "Struct_1407b0790_scaleOwner layout");
}
extern "C" void sub_1407234b0(void* a, float b);
extern "C" bool PlayerCamera_QFreeRotationMode(PlayerCamera* self);  // 1408f8ff0
extern "C" float DAT_141b5be64;

// sub_1407ad450  name: PlayerControls::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1407ad450 -- constructor of the input/menu event-sink singleton object (4 sink bases at +0,+8,+0x10,+0x18)
PlayerControls* PlayerControls::Ctor() {
    SKD_FN(1407ad450);
    __assume(this != 0);
    Obj* o = (Obj*)this;  // src: GUESS (medium) (same object viewed as Obj for member ctors)
    *(void**)this = vtbl_14190d2a8;
    ((Struct_1407ad450_this*)this)->unk08 = vtbl_14185ec08;
    ((Struct_1407ad450_this*)this)->unk10 = vtbl_1418fd5d8;
    _ReadWriteBarrier();
    char* p = (char*)&static_cast<BSTSingletonSDM&>(*this);  // src: GUESS (low) (base pointer stored to a global)
    if (p)
        *(char**)&PlayerControls_pInstance = p - 0x20;
    else
        PlayerControls_pInstance = 0;
    _ReadWriteBarrier();
    *(void**)this = vtbl_141935070;
    ((Struct_1407ad450_this*)this)->unk08 = vtbl_141935088;
    ((Struct_1407ad450_this*)this)->unk10 = vtbl_1419350a0;
    ((Struct_1407ad450_this*)this)->unk18 = vtbl_1419350b8;
    this->data.moveInputVec.x = NiPoint2_ZERO;
    this->data.moveInputVec.y = g_PlayerControls_Ctor_float;
    this->data.lookInputVec.x = NiPoint2_ZERO;
    this->data.lookInputVec.y = g_PlayerControls_Ctor_float;
    this->data.prevMoveVec.x = NiPoint2_ZERO;
    this->data.prevMoveVec.y = g_PlayerControls_Ctor_float;
    this->data.prevLookVec.x = NiPoint2_ZERO;
    this->data.prevLookVec.y = g_PlayerControls_Ctor_float;
    this->data.pendingLookPitchInput = 0;
    *(short*)&this->data.autoMove = 0;
    *(int*)&this->data.hasUserInput = 0;
    *(short*)&this->data.checkHeldStates = 0;
    *(char*)&this->data.remapMode = 0;

    new (&o->m1) ArrMember();
    new (&o->m2) ArrMember();
    new (&o->m3) ArrMember();
    this->isHandlerListLocked[0] = 0;
    new (&o->m4) ArrMember();

    *(long long*)&this->actorArrayLock.owningThread = 0;
    this->movementHandler = nullptr;
    this->lookHandler = nullptr;
    this->sprintHandler = nullptr;
    this->readyWeaponHandler = nullptr;
    this->autoMoveHandler = nullptr;
    this->toggleRunHandler = nullptr;
    _ReadWriteBarrier();
    this->activateHandler = nullptr;
    this->jumpHandler = nullptr;
    this->shoutHandler = nullptr;
    this->attackBlockHandler = nullptr;
    this->runHandler = nullptr;
    this->sneakHandler = nullptr;
    this->togglePOVHandler = nullptr;
    *(char*)&this->notifyingHandlers = 0;
    this->gamepadLookMaxedTime = 0;

    BSTEventSource_RegisterSink_44f40(g_Main_ctor_ptr, this);
    BSTEventSource_MenuOpenCloseEvent_RegisterSink(UI_pInstance + 8, &static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this));
    BSTEventSource_RegisterSink(UI_pInstance + 0x60, (long long)&static_cast<BSTEventSinkT<MenuModeChangeEvent>&>(*this));
    BSTEventSource_TESFurnitureEvent_RegisterSink((char*)ScriptEventSourceHolder::GetSingleton() + 0x528, (unsigned long long)&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*this));
    this->RegisterHandlers();
    this->InitLerpGraph(1);
    this->InitLerpGraph(0);
    *(char*)&this->data.running = bAlwaysRunByDefault_Controls;
    return this;
}

namespace {

struct ReleaseEvent {  // a ButtonEvent: "the button isn't held any more"
    const void* vtable;
    unsigned device = 7;  // none of them; src: GUESS (medium)
    unsigned type = 0;  // a button
    void* next = nullptr;
    clib::BSFixedString userEvent;
    unsigned idCode = 0xFFFFFFFF;
    unsigned _pad_24;
    float value = 0.0f;  // 28
    float heldDownSecs = 0.0f;
    __forceinline ReleaseEvent() {
        *(void**)&userEvent = nullptr;
        vtable = vtbl_141935110;
        BSFixedString_assign_b11e0((char**)&userEvent, (char**)&g_pUserEvents->forceRelease);
    }
    __forceinline ~ReleaseEvent() { BSFixedString_Release(&userEvent); }
};
struct HandlerRequest {  // somebody wants to be told of the player's input, or not any more
    PlayerInputHandler* handler;
    bool isFirst;  // src: GUESS (medium)
    bool isAdded;
    unsigned char _pad_A[6];
};
struct Cursor {  // MenuCursor; src: COMMONLIB for the names
    unsigned unk00;
    float cursorPosX, cursorPosY;
    float safeZoneX, safeZoneY;
    float screenWidthX, screenWidthY;
};

// The player can't do anything just now.
__forceinline bool IsInputIgnored(const PlayerControls* self) {
    if (((const UI*)UI_pInstance)->numPausesGame > 0) return true;
    if (UI_GetMenuOpen_69530(UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->faderMenu)) {
        const unsigned handle = g_pPlayer->cartHandle;
        const refhandle::TableEntry& entry = ((const refhandle::TableEntry*)BSPointerHandleManager_5_HandleEntries)[handle & refhandle::kIndexMask];
        if (!(entry.state & refhandle::kInUse) || (entry.state & refhandle::kAgeMask) != (handle & refhandle::kAgeMask)) return true;
        if (entry.object->_refCount >> refhandle::kOwnHandleShift != (handle & refhandle::kIndexMask)) return true;
    }
    if (((VATS*)VATS_pInstance)->mode == 4) return true;
    if (PlayerCharacter_TestAiControlledFromPos_56bf0((char*)g_pPlayer) && !g_pPlayer->IsOnMount()) return true;
    if (PlayerCharacter_TestAiControlledFromPos((char*)g_pPlayer)) return true;
    int player = hPlayer;
    if (BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(BGSSynchronizedAnimationManager_pInstance, &player)) return true;
    const unsigned kLifeState = 0xF << 21;  // not alive
    return (*(const unsigned*)&g_pPlayer->actorState1.lifeState & kLifeState) || Actor_GetKillQueued(g_pPlayer) || self->data.remapMode;
}

__forceinline void AddAndRemoveHandlers(PlayerControls* self) {
    for (unsigned i = 0; i < self->pendingHandlerChanges.size; ++i) {
        const HandlerRequest& request = ((const HandlerRequest*)self->pendingHandlerChanges.data)[i];
        if (request.isAdded)
            PlayerControls_RegisterHandler(self, request.handler, request.isFirst);
        else
            self->UpdateHandlerList((char*)request.handler);
    }
    if (self->pendingHandlerChanges.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&self->pendingHandlerChanges);
        self->pendingHandlerChanges.size = 0;
    }
}
__forceinline void ProcessEvents(PlayerControls* self, InputEvent* events) {
    for (InputEvent* event = events; event; event = event->next) {
        PlayerControls_NotifyHandlers(self, event);
        AddAndRemoveHandlers(self);
        const unsigned kMouse = 1;
        if (!*(void**)event->QUserEvent()) continue;  // nothing the player means
        if (!BSInputManager_IsGamepadConnected((char*)g_Main_ctor_ptr) || event->device > kMouse) self->data.hasUserInput = true;
    }
}

__forceinline void MarkHeldButtons(PlayerControls* self) {
    if (!self->isHandlerListLocked[0]) {
        for (unsigned i = 0; i < self->heldStateHandlers.size; ++i) {
            HeldStateHandler* const handler = ((HeldStateHandler* const*)self->heldStateHandlers.data)[i];
            if (handler->heldStateActive) handler->triggerReleaseEvent = true;
        }
    }
    self->data.setupHeldStatesForRelease = false;
}
__forceinline void ReleaseHeldButtons(PlayerControls* self) {
    ReleaseEvent event;
    for (unsigned i = 0; i < self->heldStateHandlers.size; ++i) {
        HeldStateHandler* const handler = ((HeldStateHandler* const*)self->heldStateHandlers.data)[i];
        if (!handler->triggerReleaseEvent) continue;
        handler->SetHeldStateActive_8(false);  // it isn't held
        handler->triggerReleaseEvent = false;
        typedef void (*ProcessButton)(HeldStateHandler*, ReleaseEvent*, clib::PlayerControlsData*);
        ((ProcessButton)(*(const PlayerInputHandler_vtbl**)handler)->ProcessButton)(handler, &event, &self->data);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// In a conversation with the mouse: the player looks around when the cursor is at the edge of the screen.
__forceinline void LookWithCursor(clib::NiPoint2* look) {
    const auto cursor = [] { return (const Cursor*)g_UIManager_ctor_pMenuCursorState; };
    if (cursor()->screenWidthX == 0.0f) MenuCursor_SetCursorBounds(g_UIManager_ctor_pMenuCursorState, 0.0f, 0.0f, (float)(unsigned)g_BSGraphics_Renderer_Init_07b70_int_33, (float)(unsigned)g_BSGraphics_Renderer_Init_07b70_int_34);
    const Cursor& place = *cursor();
    const float edge = fPCDialogueLookStart_Controls;
    if (place.cursorPosX > place.screenWidthX - edge || place.cursorPosX < edge + place.safeZoneX || place.cursorPosY > place.screenWidthY - edge ||
        place.cursorPosY < edge + place.safeZoneY) {
        look->x = place.cursorPosX - place.screenWidthX * 0.5f;
        look->y = place.screenWidthY * 0.5f - place.cursorPosY;
        NiPoint2_Unitize(look);
        look->x *= fPCDialogueLookSpeed_Controls;
        look->y *= fPCDialogueLookSpeed_Controls;
    } else {
        *look = {0.0f, 0.0f};
    }
}
// In a conversation the player can't turn away very far from the other one.
__forceinline void DampenLook(clib::NiPoint2* look) {
    const float angle = PlayerCharacter_GetDialogueViewingOffsetAngle(g_pPlayer);
    if (angle == FLT_MAX) return;
    const bool isFirstPerson = PlayerCamera_pInstance->currentState == PlayerCamera_pInstance->cameraStates[0];
    const float kRadiansPerDegree = 0.017453292f;
    const float soft = (isFirstPerson ? fDialogueSoftStopAngle1P_Controls : fDialogueSoftStopAngle3P_Controls) * kRadiansPerDegree;
    const float hard = (isFirstPerson ? fDialogueHardStopAngle1P_Controls : fDialogueHardStopAngle3P_Controls) * kRadiansPerDegree;
    if (!(angle > 0.0f && look->x < 0.0f) && !(angle < 0.0f && look->x > 0.0f)) return;
    if (fabsf(angle) > hard) {
        look->x = 0.0f;
    } else if (fabsf(angle) > soft) {
        const float left = soft != hard ? 1.0f - (fabsf(angle) - soft) / (hard - soft) : 0.0f;
        look->x = fOutsideDialogueAngleRotationDampen_Controls * left * look->x;
    }
}
__forceinline bool IsZero(const clib::NiPoint2& vector) { return vector.x == NiPoint2_ZERO && vector.y == g_PlayerControls_Ctor_float; }

}  // namespace

// sub_1407ad900  name: PlayerControls::ProcessEvent  // src: LE_MAP (?ProcessEvent@PlayerControls@@UAE?AW4NotifyControl@BSEvent@@ABQAVInputEvent@@PAV?$BSTEventSource@PAVInputEvent@@@@@Z, matched by vtable slot 0x1 of PlayerControls)
// What the player does with keyboard, mouse and gamepad since the last frame: every handler gets it, and how they want to move and look around is kept.
// locals: src: GUESS (confidence: high) (named from their use)
BSEventNotifyControl PlayerControls::ProcessEvent(void** events /* src: GUESS (high) */) {
    SKD_FN(1407ad900);
    clib::PlayerControlsData& input = this->data;
    input.hasUserInput = false;
    input.moveInputVec = {NiPoint2_ZERO, g_PlayerControls_Ctor_float};  // zero
    input.lookInputVec = {NiPoint2_ZERO, g_PlayerControls_Ctor_float};
    if (IsInputIgnored(this)) return BSEventNotifyControl::kContinue;
    ProcessEvents(this, (InputEvent*)*events);
    if (input.setupHeldStatesForRelease) MarkHeldButtons(this);
    if (input.checkHeldStates) {
        ReleaseHeldButtons(this);
        input.checkHeldStates = false;
    }
    if (this->notifyingHandlers) LookWithCursor(&input.lookInputVec);
    PlayerControls_ProcessLookInput((char*)this, &input.lookInputVec);
    DampenLook(&input.lookInputVec);
    this->HandleMovementInput();
    input.hasUserInput = input.hasUserInput || !IsZero(input.moveInputVec) || !IsZero(input.lookInputVec);
    input.prevMoveVec = input.moveInputVec;
    input.prevLookVec = input.lookInputVec;
    return BSEventNotifyControl::kContinue;
}

// sub_1407ade90  name: PlayerControls::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0)
// Button-event dispatch: gated state update, then virtual call on a[+0x1b0] with a ButtonEvent, then guard cleanup.
BSEventNotifyControl PlayerControls::ProcessEvent(MenuOpenCloseEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1407ade90);
    PlayerControls* self /* src: GUESS (high) */ = this;
    // Ignore events whose first word does not match the cached key/source at (char*)DAT_1421a05c8+0x98.
    if (*(char**)event != g_pInterfaceStrings->dialogueMenu.data)
        return BSEventNotifyControl::kContinue;
    if (event->opening) {
        // Press path: refresh gamepad/flag state before dispatching.
        sub_140cefb30(ControlMap_pInstance);
        (*(char*)&self->togglePOVHandler) = !BSInputManager_QUsingGamepad(((char*)g_Main_ctor_ptr));
        if (Actor_GetWantSprinting((char*)g_pPlayer))
            PlayerControls_DoAction(PlayerControls_pInstance, 0x42, 2);
        ControlMap_SetUserEventEnabled((ControlMap*)ControlMap_pInstance, 0x800, false, false);
        (*(char*)&self->data.prevLookVec.y) = 0;
        {
            ButtonEv ev;  // src: GUESS (medium) local button event passed to the virtual handler
            ev.devType = 7;
            ev.pad0C = 0;
            ev.next = 0;
            ev.str.data = 0;
            ev.idCode = 0xFFFFFFFFu;
            ev.vt = vtbl_141935110;
            ev.val = 0;
            BSFixedString_assign_b11e0(&ev.str.data, (char**)&g_pUserEvents->forceRelease);
            AttackBlockHandler* obj = (AttackBlockHandler*)self->shoutHandler;  // src: GUESS (medium) handler object stored at +0x1b0 [retyped obj -> AttackBlockHandler: GUESS (confidence: medium), read off the code]
            obj->ProcessButton((ButtonEvent*)&ev, (void*)&(*(unsigned char(*)[36])((Struct_1407ade90_self*)self)->controlsData));  // class: GUESS (confidence: medium) (read, not recorded)
        }
        return BSEventNotifyControl::kContinue;
    } else {
        // Release path: clear the state flag and notify the controller.
        (*(char*)&self->togglePOVHandler) = 0;
        ControlMap_LoadStoredControls(ControlMap_pInstance);
        return BSEventNotifyControl::kContinue;
    }
}

// sub_1407adfc0  name: PlayerControls::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<MenuModeChangeEvent>; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1407adfc0: dispatches on *(a2+8); conditionally calls sub_1407ae8b0/sub_1407b4d10; returns 0
BSEventNotifyControl PlayerControls::ProcessEvent(char* ctx /* src: GUESS (low) */) {
    SKD_FN(1407adfc0);
    Struct_1407adfc0_self* self /* src: GUESS (medium) */ = (Struct_1407adfc0_self*)this;
    if (((Struct_1407adfc0_a1*)ctx)->isEnteringMenuMode) {
        // self - 0x10 is the base of the enclosing object
        PlayerControls_SetupHeldStatesForForceRelease((char*)self - 0x10);
        LookHandler* child = (LookHandler*)self->actorArrayLock;  // src: GUESS (medium)
        if (child && child->activeSixaxisID != -1) {
            LookHandler_ResetSixaxis(child);
            return BSEventNotifyControl::kContinue;
        }
    } else {
        self->unk3E = 1;
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1407af3e0  name: PlayerControls::UpdateHandlerList  // src: GUESS (confidence: medium) (Dual-mode: appends a record to +0x88 or removes inputHandler from handler arrays at +0x58/+0x70; callers are S)
// sub_1407af3e0: remove/insert helper over three BSTArrays. If a1[0xa0] is set, appends the 16-byte record (inputHandler, flag)
// to the array at +0x88 via the allocator functor; otherwise removes inputHandler from the pointer arrays at +0x58 and +0x70.
void* PlayerControls::UpdateHandlerList(char* inputHandler /* src: GUESS (medium) handler pointer being removed or appended */) {
    SKD_FN(1407af3e0);
    PlayerControls* const self_ = this;
    void* result = 0;
    if (!this->isHandlerListLocked[0]) {
        unsigned handlerMatch = 0xFFFFFFFFu;  // src: GUESS (medium) index of inputHandler in handlers, or -1
        unsigned handlerCount = self_->handlers.size;  // src: GUESS (high) count of handlers
        unsigned heldIdx = 0;  // src: GUESS (medium) scan index for heldStateHandlers
        unsigned scanIdx = 0;  // src: GUESS (medium) scan index for handlers
        while (scanIdx < handlerCount) {
            unsigned prevScanIdx = scanIdx;  // src: GUESS (low) previous scan index
            if (handlerMatch != 0xFFFFFFFFu) break;
            u64 scanIdx64 = scanIdx++;  // src: GUESS (low) widened scan index
            result = self_->handlers.data;
            handlerMatch = prevScanIdx;
            if (((unsigned long long*)result)[scanIdx64] != (unsigned long long)inputHandler)
                handlerMatch = 0xFFFFFFFFu;
        }
        unsigned heldMatch = 0xFFFFFFFFu;  // src: GUESS (medium) index of inputHandler in heldStateHandlers, or -1
        unsigned heldCount = self_->heldStateHandlers.size;  // src: GUESS (high) count of heldStateHandlers
        if (heldCount) {
            do {
                unsigned prevHeldIdx = heldIdx;  // src: GUESS (low) previous held scan index
                if (heldMatch != 0xFFFFFFFFu) break;
                u64 heldIdx64 = heldIdx++;  // src: GUESS (low) widened held scan index
                result = self_->heldStateHandlers.data;
                heldMatch = prevHeldIdx;
                if (((unsigned long long*)result)[heldIdx64] != (unsigned long long)inputHandler)
                    heldMatch = 0xFFFFFFFFu;
            } while (heldIdx < heldCount);
        }
        int heldShift = 1;  // src: GUESS (medium) 1 when the removed slot is not the last one
        if (handlerMatch != 0xFFFFFFFFu) {
            BSTArrayBase_MoveItems(&this->handlers.size, (char*)self_->handlers.data, handlerMatch,
                                   handlerCount - (handlerCount - handlerMatch != 1), handlerCount - handlerMatch != 1, 8);
            --self_->handlers.size;
        }
        if (heldMatch != 0xFFFFFFFFu) {
            if (self_->heldStateHandlers.size - heldMatch == 1) heldShift = 0;
            BSTArrayBase_MoveItems(&this->heldStateHandlers.size, (char*)self_->heldStateHandlers.data, heldMatch,
                                   self_->heldStateHandlers.size - heldShift, heldShift, 8);
            --self_->heldStateHandlers.size;
        }

    } else {
        inputHandler[8] = 0;
        char record[16];  // src: GUESS (medium) 16-byte record: handler pointer plus flag
        *(char**)record = inputHandler;
        record[9] = 0;
        AllocFunctor allocator((char*)&this->pendingHandlerChanges);  // src: GUESS (medium) allocator over the array at +0x88
        unsigned allocIdx = BSTArrayBase_AddUninitialized(&this->pendingHandlerChanges.size, (IAllocatorFunctor*)&allocator,  // src: GUESS (low)
                                                          self_->pendingHandlerChanges.capacity, 0x10);
        result = (void*)(uintptr_t)allocIdx;
        if (allocIdx != 0xFFFFFFFFu) {
            result = ARRAY_ELEMENT(Struct_1407af3e0_unk088_data_el, self_->pendingHandlerChanges.data, allocIdx);
            _mm_storeu_si128((__m128i*)result, _mm_loadu_si128((__m128i*)record));
        }
    }
    return result;
}

// sub_1407b1000  name: PlayerControls::UnregisterHandlers  // src: FO4_PDB (order: between 1407afd10 and 1407b1690; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 637, here 593)
void PlayerControls::UnregisterHandlers() {
    SKD_FN(1407b1000);
    PlayerControls* self = this;
    self->UpdateHandlerList((char*)this->movementHandler);
    self->UpdateHandlerList((char*)this->lookHandler);
    self->UpdateHandlerList((char*)this->readyWeaponHandler);
    self->UpdateHandlerList((char*)this->autoMoveHandler);
    self->UpdateHandlerList((char*)this->toggleRunHandler);
    self->UpdateHandlerList((char*)this->activateHandler);
    self->UpdateHandlerList((char*)this->jumpHandler);
    self->UpdateHandlerList((char*)this->shoutHandler);
    self->UpdateHandlerList((char*)this->sprintHandler);
    self->UpdateHandlerList((char*)this->attackBlockHandler);
    self->UpdateHandlerList((char*)this->runHandler);
    self->UpdateHandlerList((char*)this->sneakHandler);
    self->UpdateHandlerList((char*)this->togglePOVHandler);
    rel_slot((char*)&self->movementHandler);
    rel_slot((char*)&self->lookHandler);
    rel_slot((char*)&self->sprintHandler);
    rel_slot((char*)&self->readyWeaponHandler);
    rel_slot((char*)&self->autoMoveHandler);
    rel_slot((char*)&self->toggleRunHandler);
    rel_slot((char*)&self->activateHandler);
    rel_slot((char*)&self->jumpHandler);
    rel_slot((char*)&self->shoutHandler);
    rel_slot((char*)&self->attackBlockHandler);
    rel_slot((char*)&self->runHandler);
    rel_slot((char*)&self->sneakHandler);
    rel_slot((char*)&self->togglePOVHandler);
}

// sub_1407b1c40  name: PlayerControls::~PlayerControls  // src: COMMONLIB (vtable slot 0x0: ~PlayerControls() override = default)
// sub_1407b1c40: run base cleanup on this; if (deleteFlags&1) call sub_1415a743c(this,0x1e0); return this
PlayerControls* PlayerControls::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407b1c40);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1e0);
    return this;
}

// sub_1407ae010  name: PlayerControls::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESFurnitureEvent>::ProcessEvent, slot 1 of vtable 1419350b8 by the exe's RTTI)
// sub_1407ae010: clear byte +0x30 when a2's first qword matches a global and its +0x10 dword is 0; returns 0
BSEventNotifyControl PlayerControls::ProcessEvent(TESFurnitureEvent* entry /* src: GUESS (low) */) {
    SKD_FN(1407ae010);
    PlayerControls* self = this;
    if (*(char**)entry != ((char*)g_pPlayer)) return BSEventNotifyControl::kContinue;
    if (entry->type == 0) *(char*)&self->data.lookInputVec.y = 0;
    return BSEventNotifyControl::kContinue;
}

// sub_1407ae030  name: PlayerControls::IsPOVSwitchAllowed  // src: GUESS (confidence: medium) (tests the control flag for the change of the point of view and that neither the script nor the beast mode forbids it)
// sub_1407ae030: global flag bit 5 AND bytes [0x4c], [0x4d] of self are zero
bool PlayerControls::IsFirstPersonViewAllowed() {
    SKD_FN(1407ae030);
    // global flag word at +0x120 must have bit 5 set
    bool allClear = (((Struct_1407ae030_DAT_1431a5690*)(*(ControlMap**)&ControlMap_pInstance))->enabledControls & 0x20) != 0;  // src: GUESS (medium)
    for (unsigned short byteIdx = 0; byteIdx < 2; ++byteIdx) {  // src: GUESS (low)
        if (!allClear) break;
        bool stillClear = false;  // src: GUESS (low)
        if (((char*)this)[0x4c + byteIdx] == 0) stillClear = allClear;
        allClear = stillClear;
    }
    return allClear;  // src: GUESS (low)
}

// sub_1407aea30  name: PlayerControls::ResetCastingState  // src: GUESS (confidence: low) (interrupts left, right and shout casters of the global player actor, then resets handler and init fl)
// sub_1407aea30: conditional subsystem init/teardown on DAT_143230778, then sets self->[0x1d8] = !sub_140cf97b0(...).
char PlayerControls::ResetCastingState() {
    SKD_FN(1407aea30);
    PlayerCharacter* playerActor = g_pPlayer;  // src: GUESS (medium) (global actor pointer used as owner of the calls below)
    MagicCaster* leftCaster;  // src: GUESS (medium) (slot 0 caster from sub_1406d4d20)
    MagicCaster* rightCaster;  // src: GUESS (medium) (slot 1 caster from sub_1406d4d20)
    MagicCaster* shoutCaster;  // src: GUESS (low) (caster from vtable slot 0x2e0, arg 2)
    AttackBlockHandler* handler;  // src: GUESS (low) (object stored at this+0x1b8)
    char initOk;  // src: GUESS (low) (result of sub_141169530, gates the final store)
    if (playerActor) {
        if (playerActor->IsBlocking())
            PlayerControls_pInstance->DoAction(0x2f, 2u);
        playerActor = g_pPlayer;
        if ((unsigned)((playerActor->actorState1.lifeState >> 0x1c) - 8) <= 2u) {
            if (*((char*)&PlayerCamera_pInstance->bowZoomedIn))
                PlayerControls_pInstance->DoAction(0x2f, 2u);
            PlayerControls_pInstance->DoAction(0x34, 2u);
            playerActor = g_pPlayer;
        }
        leftCaster = (MagicCaster*)Actor_GetMagicCasterAt((char*)playerActor, 0);
        rightCaster = (MagicCaster*)Actor_GetMagicCasterAt((char*)g_pPlayer, 1);
        if (leftCaster && leftCaster->currentSpell) {
            leftCaster->InterruptCast(true);
        }
        if (rightCaster && rightCaster->currentSpell) {
            rightCaster->InterruptCast(true);
        }
        shoutCaster = (MagicCaster*)((char* (*)(char*, int))(*(PlayerCharacter_vtbl**)g_pPlayer)->GetMagicCaster)((char*)g_pPlayer, 2);
        if (shoutCaster->currentSpell) {
            shoutCaster->InterruptCast(true);
        }
    }
    handler = this->attackBlockHandler;
    if (handler)
        handler->SetHeldStateActive_8(0u);
    initOk = ((bool (*)(char* self, void* p2))UI_GetMenuOpen_69530)(UI_pInstance, &g_pInterfaceStrings->dialogueMenu);  // src: GUESS (low)
    if (initOk) {
        initOk = BSInputManager_QUsingGamepad(((char*)g_Main_ctor_ptr)) == 0;  // src: GUESS (low)
        this->notifyingHandlers = initOk;
    }
    return initOk;  // src: GUESS (low)
}

// sub_1407af240  name: PlayerControls::RegisterHandler  // src: LE_MAP (?RegisterHandler@PlayerControls@@QAEXPAVPlayerInputHandler@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407af240: conditional insert of a pointer into up to three BSTArrays on a1 (record-array variant when a1[0xa0] is set).
void PlayerControls::RegisterHandler(PlayerInputHandler* item /* src: GUESS (medium) */, bool addToSecond /* src: GUESS (medium) */) {
    SKD_FN(1407af240);
    if (!item) return;
    if (!this->isHandlerListLocked[0]) {
        Arr* primary = (Arr*)&this->handlers;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (high)
        unsigned count = primary->size;  // src: GUESS (medium)
        if (count) {
            do {
                if (foundIdx != 0xFFFFFFFF) break;
                foundIdx = i;
                if (primary->data[i] != item) foundIdx = 0xFFFFFFFF;
                i++;
            } while (i < count);
        }
        if (foundIdx == 0xFFFFFFFF) {
            item->inputEventHandlingEnabled = 1;
            Functor f;
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.arr = primary;
            unsigned k = BSTArrayBase_AddUninitialized(&primary->size, (IAllocatorFunctor*)&f, primary->cap, 8);  // src: GUESS (low)
            if (k != 0xFFFFFFFF)
                primary->data[k] = item;
        }
        if (addToSecond) {
            Arr* secondary = (Arr*)&this->heldStateHandlers;  // src: GUESS (medium)
            unsigned foundIdx2 = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned j = 0;  // src: GUESS (high)
            unsigned count2 = secondary->size;  // src: GUESS (medium)
            if (count2) {
                do {
                    if (foundIdx2 != 0xFFFFFFFF) break;
                    foundIdx2 = j;
                    if (secondary->data[j] != item) foundIdx2 = 0xFFFFFFFF;
                    j++;
                } while (j < count2);
            }
            if (foundIdx2 == 0xFFFFFFFF) {
                Functor secondaryFunctor;
                secondaryFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                secondaryFunctor.arr = secondary;
                unsigned insertIndex = BSTArrayBase_AddUninitialized(&secondary->size, (IAllocatorFunctor*)&secondaryFunctor, secondary->cap, 8);  // src: GUESS (low)
                secondary->data[insertIndex] = item;
            }
        }
    } else {
        // record-array variant: stores {item, flag} pairs
        Rec r;  // src: GUESS (medium)
        r.p = item;
        r.b = 1;
        r.a = addToSecond;
        Arr* recs = (Arr*)&this->pendingHandlerChanges;  // src: GUESS (medium)
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = recs;
        unsigned idx = BSTArrayBase_AddUninitialized(&recs->size, (IAllocatorFunctor*)&f, recs->cap, 0x10);  // src: GUESS (low)
        if (idx != 0xFFFFFFFF)
            *(Rec*)((Struct_1407af240_data_el*)recs->data)[(size_t)idx].pendingChange = r;
    }
}

// sub_1407af6f0  name: PlayerControls::RegisterActor  // src: FO4_PDB (order: between 1407ad450 and 1407af7b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 170, here 183)
// Lock-guarded BST array insert of *a2 into a1+0x150 array, then recursive-lock release.
unsigned PlayerControls::RegisterActor(unsigned* value /* src: GUESS (medium) */) {
    SKD_FN(1407af6f0);
    Functor_1407af6f0 f;  // src: GUESS (medium)
    Struct_1407af6f0_guard* guard;  // src: GUESS (medium)
    unsigned result;  // src: GUESS (medium)
    unsigned* slot;  // src: GUESS (medium)
    Struct_1407af6f0_guard* lockState;  // src: GUESS (low)
    Struct_1407af6f0_listBase* listBase;  // src: GUESS (medium)

    // Lock lives at +0x168; the array header sits at +0x150 (ptr at +0, size at +8, allocator at +0x10).
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->actorArrayLock);
    listBase = (Struct_1407af6f0_listBase*)&this->actionInterestedActor;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = listBase;
    result = BSTArrayBase_AddUninitialized((unsigned*)&listBase->size, (IAllocatorFunctor*)&f, listBase->capacity, 4);
    if (result != 0xFFFFFFFF) {
        slot = *(unsigned**)listBase + result;
        result = *value;
        *slot = result;
    }
    lockState = guard;
    if (lockState) {
        _mm_lfence();
        result = GetCurrentThreadId();
        // Recursive lock: owner thread id at +0, recursion count at +4.
        if (lockState->owningThread == result) {
            if (lockState->lockCount == 1) {
                lockState->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockState->lockCount);
            }
        }
    }
    return result;
}

// sub_1407b02f0  name: PlayerControls::ClearEntryArray  // src: GUESS (confidence: low) (loops over 16-byte entries at self+0x88, releases each by flag, then frees the array)
// sub_1407b02f0: drains and frees the 16-byte entry array at a1 + 0x88
void PlayerControls::ClearEntryArray() {
    SKD_FN(1407b02f0);
    EntryArray* arr = (EntryArray*)&this->pendingHandlerChanges;  // src: GUESS (medium)
    Entry* it = arr->size ? arr->data : nullptr;  // src: GUESS (medium)

    for (;;) {
        unsigned n = arr->size;  // src: GUESS (medium)
        Entry* end = n ? (arr->data + n) : nullptr;  // src: GUESS (medium)
        if (it == end)
            break;

        // flag1 selects the add-to-list path, otherwise the handler-list path
        if (it->flag1)
            ((void (*)(char* a1, void* a2, bool a3))PlayerControls_RegisterHandler)((char*)this, it->ptr, it->flag0);
        else
            this->UpdateHandlerList(it->ptr);
        ++it;
    }

    if (arr->data) {
        BSTArrayHeapAllocator_Deallocate((void**)arr);
        arr->size = 0;
    }
}

// sub_1407b06a0  name: PlayerControls::UpdateTurnAssistYaw  // src: GUESS (confidence: low) (Reads yaw delta to player, scales a damping float at +0x2c by camera-state thresholds)
// Angle-limited blend of float at this+0x2c toward zero using sub_14074a350 value and degree-scaled limits.
void PlayerControls::UpdateTurnAssistYaw() {
    SKD_FN(1407b06a0);
    float* angleDamping = &this->data.lookInputVec.x;  // src: GUESS (medium)
    ((void (*)(void* self, float* p))PlayerControls_ProcessLookInput)(this, angleDamping);
    float yawDelta = PlayerCharacter_GetDialogueViewingOffsetAngle(g_pPlayer);  // src: GUESS (medium)
    if (yawDelta == kFloat_Max)
        return;
    PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium)
    TESCameraState* currentState = camera->currentState;
    // Thresholds differ depending on whether the active state is the first camera state.
    float scaleLo = (currentState == camera->cameraStates[0]) ? fDialogueSoftStopAngle1P_Controls : fDialogueSoftStopAngle3P_Controls;  // src: GUESS (low)
    float minLimit = scaleLo * kFloat_0p01745329;  // src: GUESS (low)
    float scaleHi = (currentState == camera->cameraStates[0]) ? fDialogueHardStopAngle1P_Controls : fDialogueHardStopAngle3P_Controls;  // src: GUESS (low)
    float maxLimit = scaleHi * kFloat_0p01745329;  // src: GUESS (low)
    float blend = 0.0f;  // src: GUESS (low)
    float dampingValue = *angleDamping;  // src: GUESS (medium)
    if (yawDelta > 0.0f) {
        if (dampingValue >= 0.0f)
            return;
    } else {
        if (!(yawDelta < 0.0f))
            return;
        if (dampingValue <= 0.0f)
            return;
    }
    float absYawDelta = fabsf(yawDelta);  // src: GUESS (medium)
    if (absYawDelta <= maxLimit) {
        if (absYawDelta > minLimit) {
            if (minLimit != maxLimit)
                blend = kFloat_1_copy10 - ((absYawDelta - minLimit) / (maxLimit - minLimit));
            *angleDamping = (fOutsideDialogueAngleRotationDampen_Controls * blend) * dampingValue;
        }
    } else {
        *angleDamping = 0.0f;
    }
}

// sub_1407b0840  name: PlayerControls::UpdateAimOffset  // src: GUESS (confidence: low) (clamps the XY offset magnitude, scales it by player-derived values, and applies a third-person-only )
void PlayerControls::UpdateAimOffset() {
    SKD_FN(1407b0840);
    float offsetX = this->data.moveInputVec.x;  // src: GUESS (medium)
    float offsetY = this->data.moveInputVec.y;  // src: GUESS (medium)
    float limit = Actor_GetCurrentMovementSpeed_Process((char*)g_pPlayer);  // src: GUESS (low)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(offsetY * offsetY + offsetX * offsetX)));  // src: GUESS (medium)
    dist = dist > 0.0f ? dist : 0.0f;
    dist = dist < kFloat_1_copy10 ? dist : kFloat_1_copy10;
    float scaledDist = PlayerControls_GetLerpGraphValue(this, 0, dist);  // src: GUESS (low)
    float result = scaledDist * Actor_GetCurrentSpeed(g_pPlayer);  // src: GUESS (low)
    // Clamp only when the player is in third-person view.
    if (g_pPlayer->Is3rdPersonVisible() && (limit - result) > fMaxMoveRampDownDelta_Controls)
        result = limit - fMaxMoveRampDownDelta_Controls;
    AIProcess_SetMiddleHigh_CurrentMovementSpeed((char*)g_pPlayer->currentProcess, result);
}

// sub_1407ae080  name: PlayerControls::QIsRunning  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PlayerControls::QIsRunning: true with a gamepad, else the data's running flag; the agents for the player's movement ask it)
// sub_1407ae080: returns 1 if sub_140cf9840(DAT_143204b30) is nonzero or byte at this+0x49 is nonzero, else 0.
char PlayerControls::QIsRunning() {
    SKD_FN(1407ae080);
    char callResult = ((bool (*)(void*))BSInputManager_IsGamepadConnected)(g_Main_ctor_ptr);  // src: GUESS (low) (holds the callee's return value)
    if (callResult || this->data.running)
        return 1;
    return callResult;  // src: GUESS (low)
}

// sub_1407ae280  name: PlayerControls::GetLerpGraphValue  // src: LE_MAP (?GetLerpGraphValue@PlayerControls@@QBEMW4LERP_GRAPH@1@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407ae280: piecewise-linear interpolation of float pairs at this+0xA4/0xA8 (or 0xF8/0xFC when flag set) at x.
float PlayerControls::GetLerpGraphValue(int useAltPairs /* src: GUESS (medium) */, float x /* src: GUESS (medium) */) {
    SKD_FN(1407ae280);
    s64 pairOffset = useAltPairs ? 0xFC : 0xA8;  // src: GUESS (medium)
    char* pairs = ((char*)this) + pairOffset;  // src: GUESS (medium)
    long long countOffset = useAltPairs ? 0xF8 : 0xA4;  // src: GUESS (medium)
    unsigned count = *(unsigned*)(((char*)this) + countOffset);  // src: GUESS (medium)
    float xval = x;  // src: GUESS (medium)
    float result = 0.0f;  // src: GUESS (medium)
    unsigned long long idx = 0;  // src: GUESS (medium)
    // Unrolled loop: four pairs per iteration, checking each segment against xval.
    if (count >= 4) {
        unsigned k = 2;  // src: GUESS (medium)
        unsigned blocks = ((count - 4) >> 2) + 1;  // src: GUESS (medium)
        float* p = (float*)(pairs + 8);  // src: GUESS (medium)
        s64 remaining = blocks;  // src: GUESS (medium)
        idx = 4 * blocks;
        do {
            float lowPrev = p[-2];  // src: GUESS (medium)
            if (xval >= lowPrev) {
                s64 prevIdx = k - 1;  // src: GUESS (medium)
                float highPrev = ((Struct_1407ae280_pairs_el*)pairs)[prevIdx].x;  // src: GUESS (medium)
                if (xval <= highPrev) {
                    result = xval;
                    result = (float)((float)((float)(xval - lowPrev) / (float)(highPrev - lowPrev)) * (float)(((Struct_1407ae280_pairs_el*)pairs)[prevIdx].y - p[-1])) + p[-1];
                }
            }
            if (xval >= *p) {
                float highCur = ((Struct_1407ae280_pairs_el*)pairs)[k].x;  // src: GUESS (medium)
                if (xval <= highCur) {
                    result = xval;
                    result = (float)((float)((float)(xval - *p) / (float)(highCur - *p)) * (float)(((Struct_1407ae280_pairs_el*)pairs)[k].y - p[1])) + p[1];
                }
            }
            float lowNext = p[2];  // src: GUESS (medium)
            if (xval >= lowNext) {
                s64 nextIdx = k + 1;  // src: GUESS (medium)
                float highNext = ((Struct_1407ae280_pairs_el*)pairs)[nextIdx].x;  // src: GUESS (medium)
                if (xval <= highNext) {
                    result = xval;
                    result = (float)((float)((float)(xval - lowNext) / (float)(highNext - lowNext)) * (float)(((Struct_1407ae280_pairs_el*)pairs)[nextIdx].y - p[3])) + p[3];
                }
            }
            float lowFar = p[4];  // src: GUESS (medium)
            if (xval >= lowFar) {
                s64 nextIdx2 = k + 2;  // src: GUESS (medium)
                float highFar = ((Struct_1407ae280_pairs_el*)pairs)[nextIdx2].x;  // src: GUESS (medium)
                if (xval <= highFar) {
                    result = xval;
                    result = (float)((float)((float)(xval - lowFar) / (float)(highFar - lowFar)) * (float)(((Struct_1407ae280_pairs_el*)pairs)[nextIdx2].y - p[5])) + p[5];
                }
            }
            p += 8;
            k += 4;
            --remaining;
        } while (remaining);
    }
    // Tail: remaining pairs that do not fill a full block of four.
    if ((unsigned)idx < count) {
        float* tail = (float*)&((Struct_1407ae280_pairs_el*)pairs)[idx];  // src: GUESS (medium)
        do {
            if (xval >= *tail) {
                unsigned long long tailIdx = (unsigned)(idx + 1);  // src: GUESS (medium)
                float tailHi = ((Struct_1407ae280_pairs_el*)pairs)[tailIdx].x;  // src: GUESS (medium)
                if (xval <= tailHi) {
                    result = xval;
                    result = (float)((float)((float)(xval - *tail) / (float)(tailHi - *tail)) * (float)(((Struct_1407ae280_pairs_el*)pairs)[tailIdx].y - tail[1])) + tail[1];
                }
            }
            tail += 2;
            idx = (unsigned)(idx + 1);
        } while ((unsigned)idx < count);
    }
    return result;
}

// sub_1407ae8b0  name: PlayerControls::SetupHeldStatesForForceRelease  // src: FO4_PDB (?SetupHeldStatesForForceRelease@PlayerControls@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.5 above the next one)
// sub_1407ae8b0 -- if the byte flag at +0xA0 is set, set +0x4F; otherwise walk the pointer array at +0x70
// (count at +0x80) and for every element whose byte +0x10 is set, set its byte +0x11.
void PlayerControls::SetupHeldStatesForForceRelease() {
    SKD_FN(1407ae8b0);
    if (this->isHandlerListLocked[0]) {
        this->data.setupHeldStatesForRelease = true;
        return;
    }
    // HeldStateHandler layout is not in the headers, so its fields are accessed by raw offset
    char** cursor = this->heldStateHandlers.size ? (char**)this->heldStateHandlers.data : 0;  // src: GUESS (medium)
    for (;;) {
        unsigned count = this->heldStateHandlers.size;  // src: GUESS (medium)
        char** end = count ? (char**)this->heldStateHandlers.data + count : 0;  // src: GUESS (high)
        if (cursor == end)
            break;
        Struct_1407ae8b0_handler* handler = (Struct_1407ae8b0_handler*)*cursor;  // src: GUESS (medium)
        if (handler->heldStateActive)
            handler->triggerReleaseEvent = 1;
        ++cursor;
    }
}

// sub_1407b0010  name: PlayerControls::ShouldProcessPlayerInput  // src: LE_MAP (?ShouldProcessPlayerInput@PlayerControls@@IBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b0010: gated predicate over global state; returns true when all checks pass.
bool PlayerControls::ShouldProcessPlayerInput() {
    SKD_FN(1407b0010);
    PlayerControls* ctx /* src: GUESS (low) */ = this;
    Struct_1407b0010_globalState* globalState = (Struct_1407b0010_globalState*)UI_pInstance;  // src: GUESS (medium)
    if (globalState->numPausesGame != 0)
        return false;
    // sub_141169530 = TESObjectREFR::IsFlag40Set
    if (((bool (*)(void* self, void* p2))UI_GetMenuOpen_69530)(globalState, &g_pInterfaceStrings->faderMenu)) {
        unsigned playerFlags = g_pPlayer->cartHandle;  // src: GUESS (low)
        unsigned slotIndex = playerFlags & 0xfffff;  // src: GUESS (low)
        Struct_1407b0010_entry* entry = (Struct_1407b0010_entry*)(((char*)BSPointerHandleManager_5_HandleEntries) + ((size_t)slotIndex << 4));  // src: GUESS (low)
        if (!(entry->handleBits & 0x4000000))
            return false;
        if ((entry->handleBits ^ playerFlags) & 0x3f00000)
            return false;
        Struct_1407b0010_entryNode* entryNode = (Struct_1407b0010_entryNode*)entry->entryNode;  // src: GUESS (low)
        if ((entryNode->refCountAndIndex >> 0xb) != slotIndex)
            return false;
    }
    if (((Struct_1407b0010_DAT_1431a5720*)VATS_pInstance)->mode == 4)
        return false;
    if (((bool (*)(PlayerCharacter* a))PlayerCharacter_TestAiControlledFromPos_56bf0)(g_pPlayer)) {
        // sub_1406abb10 = Actor::IsOnFlyingMount
        if (!g_pPlayer->IsOnMount())
            return false;
    }
    if (((bool (*)(PlayerCharacter* a))PlayerCharacter_TestAiControlledFromPos)(g_pPlayer))
        return false;
    int key = hPlayer;  // src: GUESS (low)
    // sub_1405503f0 = LockedArray_FindFirstMatch
    if (((char (*)(void* s, void* key))BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene)(BGSSynchronizedAnimationManager_pInstance, &key))
        return false;
    if (g_pPlayer->actorState1.lifeState & 0x1e00000)
        return false;
    // sub_140677c40 = Actor::GetKillQueued
    if (Actor_GetKillQueued(g_pPlayer))
        return false;
    if (ctx->data.remapMode != 0)
        return false;
    return true;
}

// sub_1407b0130  name: PlayerControls::NotifyHandlers  // src: LE_MAP (?NotifyHandlers@PlayerControls@@IAEXPBVInputEvent@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b0130: dispatches event inputEvent across active handlers at +0x58 by type *(int*)(inputEvent+0xC)
void PlayerControls::NotifyHandlers(InputEvent* inputEvent /* src: GUESS (high) */) {
    SKD_FN(1407b0130);
    TagScope tag(0x69);
    this->isHandlerListLocked[0] = 1;

    HandlerArray* list1 = (HandlerArray*)&this->handlers;  // src: GUESS (confidence: low) (read off the code: member none)
    HandlerArray* list2 = (HandlerArray*)&this->heldStateHandlers;
    void* ctx = &this->data;

    for (Handler** it = list1->begin(); it != list1->end(); ++it) {
        Handler* h = *it;
        if (!h->active)
            continue;
        if (!((PlayerInputHandler*)h)->CanProcess(inputEvent))
            continue;

        switch ((int)inputEvent->eventType) {
        case 0:
            ((PlayerInputHandler*)h)->ProcessButton((ButtonEvent*)inputEvent, ctx);
            if (list2->find(h) != 0xFFFFFFFFu) {
                ((HeldStateHandler*)h)->UpdateHeldStateActive_7((ButtonEvent*)inputEvent);
                h->flag11 = 0;
            }
            break;
        case 1:
            ((void (*)(void*, void*, void*))(*(const PlayerInputHandler_vtbl**)h)->ProcessMouseMove)(h, inputEvent, ctx);
            break;
        case 3:
            ((void (*)(void*, void*, void*))(*(const PlayerInputHandler_vtbl**)h)->ProcessThumbstick)(h, inputEvent, ctx);  // class: RECORDED (memory, call not seen)
            break;
        case 6:
            ((void (*)(void*, void*, void*))(*(const PlayerInputHandler_vtbl**)h)->ProcessSixaxis)(h, inputEvent, ctx);  // class: RECORDED (memory, call not seen)
            break;
        case 7:
            ((void (*)(void*, void*, void*))(*(const PlayerInputHandler_vtbl**)h)->ProcessMotionGesture)(h, inputEvent, ctx);  // class: RECORDED (memory, call not seen)
            break;
        default:
            break;
        }
    }

    this->isHandlerListLocked[0] = 0;
}

// sub_1407ae170  name: PlayerControls::IsActivateDisabled  // src: GUESS (confidence: medium) (reads activateHandler at +0x1a0, returns true if null or flag byte +0x1b is zero; callers are contro)
// sub_1407ae170 -- true when the object at +0x1a0 is absent or its byte +0x1b is zero.
unsigned char PlayerControls::IsActivateDisabled() {
    SKD_FN(1407ae170);
    // ActivateHandler layout is not in the header, so the byte at +0x1b is read by offset.
    ActivateHandler* activate = this->activateHandler;  // src: GUESS (medium)
    ActivateHandler* activateBytes = activate;  // src: GUESS (low)
    return !activateBytes || (char)activateBytes->disabled == 0;
}

// sub_1407ae190  name: PlayerControls::ResetLerpGraph  // src: GUESS (confidence: medium) (empties the graph that PlayerControls::AddPointPair fills; LERP_GRAPH is LE_MAP's word)
// sub_1407ae190: makes the response graph of a gamepad stick a straight line again: from 0,0 to 1,1.
void PlayerControls::ResetLerpGraph(int graphID /* src: FO4_PDB */) {
    SKD_FN(1407ae190);
    auto& graph = ((Struct_1407ae190_controls*)this)->graphs[graphID ? 1 : 0];  // src: GUESS (high)
    graph.count = 1;
    for (GraphPoint& point : graph.points)
        point = {kUnused, kUnused};
    graph.points[0] = {0.0f, 0.0f};
    graph.points[graph.count] = {1.0f, 1.0f};
}

// sub_1407ae110  name: PlayerControls::GetSixaxisPitchDelta  // src: GUESS (confidence: medium) (returns lookHandler's smoothedPitchDelta from sixaxis samples; cameras subtract it from freeRotation.y)
// sub_1407ae110 — returns float at *(this+0x178)+0xA8, or 0.0f if null
float PlayerControls::GetSixaxisPitchDelta() {
    SKD_FN(1407ae110);
    LookHandler* p = this->lookHandler;
    if (p)
        return p->smoothedPitchDelta;
    return 0.0f;
}

// sub_1407ae130  name: PlayerControls::GetSmoothedHeadingDelta  // src: GUESS (confidence: medium) (returns the smoothed heading delta of the motion controls)
// sub_1407ae130: returns float at *(this + 0x178) + 0xAC, or 0.0f if null
float PlayerControls::GetSmoothedHeadingDelta() {
    SKD_FN(1407ae130);
    LookHandler* p = this->lookHandler;
    if (p)
        return p->smoothedHeadingDelta;
    return 0.0f;
}

// sub_1407ae210  name: PlayerControls::AddPointPair  // src: GUESS (confidence: low) (appends an x,y pair to one of two 10-slot arrays selected by flag, bumps count, writes a 1,1 end sen)
// sub_1407ae210: appends a (x, y) float pair to one of two 10-slot arrays and writes (1.0f, 1.0f) at the new end slot
bool PlayerControls::AddPointPair(int which, float x, float y) {
    SKD_FN(1407ae210);
    char* self = (char*)this;
    Pair* arr = reinterpret_cast<Pair*>(self + (which ? 0xFC : 0xA8));
    volatile uint32_t* count = reinterpret_cast<volatile uint32_t*>(self + (which ? 0xF8 : 0xA4));
    uint32_t idx = *count;
    if (idx + 1 >= 10)
        return false;

    arr[idx].x = x;
    arr[*count].y = y;
    ++(*count);
    arr[*count].x = 1.0f;
    arr[*count].y = 1.0f;
    return true;
}

// sub_1407af580  name: PlayerControls::RemoveFlaggedEntriesByKey  // src: GUESS (confidence: low) (scans 16-byte records at +0x88 with count at +0x98, erases key matches whose flag byte at +9 is set,)
// sub_1407af580: scan 16-byte records at this+0x88 (count at +0x98) for key with flag byte set; erase matches.
long long PlayerControls::RemoveFlaggedEntriesByKey(s64 key) {
    SKD_FN(1407af580);
    PlayerControls* self = this;
    long long count = self->pendingHandlerChanges.size;  // src: GUESS (medium) record count, also the return value
    Struct_1407af580_cur* cur = 0;  // src: GUESS (high) cursor into record array
    if ((unsigned int)count)
        cur = (Struct_1407af580_cur*)self->pendingHandlerChanges.data;
    while (1) {
        long long end;  // src: GUESS (high) one past last record
        if ((unsigned int)count) {
            end = (long long)self->pendingHandlerChanges.data + 0x10LL * (unsigned int)count;
        } else {
            end = 0;
            count = 0;
        }
        if ((long long)cur == end)
            break;
        if (*(long long*)cur == key && cur->unk09) {
            long long base = (long long)self->pendingHandlerChanges.data;  // src: GUESS (high) array start
            long long idx = ((long long)cur - base) >> 4;  // src: GUESS (high) index of matched record
            if ((unsigned int)count == 1) {
                if (base) {
                    self->pendingHandlerChanges.size = 0;
                    count = 0;
                }
            } else {
                // shift the tail down over the matched record
                ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->pendingHandlerChanges.size, (char*)base, idx, idx + 1,
                                                                                                                            (int)self->pendingHandlerChanges.size - (int)idx - 1, 0x10);
                count = (unsigned int)--self->pendingHandlerChanges.size;
            }
            if ((unsigned int)count) {
                cur = &((Struct_1407af580_cur*)self->pendingHandlerChanges.data)[(unsigned int)idx];
            } else {
                count = 0;
                cur = 0;
            }
        } else {
            count = self->pendingHandlerChanges.size;
            ++cur;
        }
    }
    return count;
}

// sub_1407af690  name: PlayerControls::ContainsHandle  // src: GUESS (confidence: low) (linear scan of a uint64 BSTArray at +0x58/+0x68 for a key, returns bool; caller ThirdPersonState::En)
// sub_1407af690: true when the 64-bit value `key` is in the BSTArray at +0x58 (data) /
// +0x68 (size). Retail's linear search keeps scanning only while no match is recorded.
bool PlayerControls::ContainsHandle(u64 key /* src: GUESS (medium) */) {
    SKD_FN(1407af690);
    Holder* self /* src: GUESS (high) */ = (Holder*)this;
    uint32_t count = self->size;  // src: GUESS (medium)
    uint32_t i = 0;  // src: GUESS (high)
    uint32_t foundIndex = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (count) {
        do {
            // stop once a match has been recorded
            if (foundIndex != 0xFFFFFFFFu)
                break;
            foundIndex = i;
            if (self->data[i] != key)
                foundIndex = 0xFFFFFFFFu;
            ++i;
        } while (i < count);
    }
    return foundIndex != 0xFFFFFFFFu;
}

// sub_1407b0790  name: PlayerControls::UpdateScaledValue  // src: GUESS (confidence: low) (gated pi-scaling of a1+0x2c, then forwards result to player's +0xf8 subobject)
// sub_1407b0790: if !sub_1408f8ff0(g_1431a5478) scale *(a1+0x2c) by pi; tail-call sub_1407234b0(g_143230778->+0xf8, v).
void PlayerControls::UpdateScaledValue() {
    SKD_FN(1407b0790);
    Struct_1407b0790_scaleOwner* scaleOwner /* src: GUESS (low) */ = (Struct_1407b0790_scaleOwner*)this;
    float scaledValue = 0.0f;  // src: GUESS (medium) -- zero unless the gate below passes
    if (!PlayerCamera_QFreeRotationMode((PlayerCamera*)PlayerCamera_pInstance))
        scaledValue = scaleOwner->unk2C * kFloat_3p141593;
    sub_1407234b0(g_pPlayer->currentProcess, scaledValue);
}

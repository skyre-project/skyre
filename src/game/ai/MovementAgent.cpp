// MovementAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgent.h
#include "types/MovementAgentPathFollowerVirtual.h"
#include "types/MovementAgent.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_141ac6210[];
extern "C" char DAT_141ac4278[];
extern "C" void IMovementInterface_dtor_b6a50(void);  // 1417b6a50
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143350a60;
extern "C" void* DAT_143350a58;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_14079beb0: constructs two sub-objects at this+0x0 and this+0x50, sets the global back-pointer, and links them.
namespace {
// Struct_14079beb0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079beb0_obj {
    unsigned char _pad_0[0x48];
    unsigned char interfaceCount[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pathFollowers[0x110];         // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char singletonBase[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079beb0_obj) == 0x168, "Struct_14079beb0_obj layout");
}
namespace {
// Struct_14079beb0_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079beb0_second {
    unsigned int capacityFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x104];
    unsigned char size[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079beb0_second) == 0x110, "Struct_14079beb0_second layout");
}
// Opaque_14079beb0_ifaceA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_ifaceA;
// Opaque_14079beb0_ifaceB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_ifaceB;
// Opaque_14079beb0_ifaceC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_ifaceC;
// Opaque_14079beb0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14079beb0_obj;
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" void* MovementPathManagerArbiter_GetStaticName();
extern "C" void* MovementPlannerArbiter_GetSingleton();
extern "C" void* MovementAgentPathFollowerVirtual_GetPathFollowerName();
extern "C" unsigned int BSTSmallArray_BSFixedString_32_Add(void* arr, void* src);
extern "C" unsigned int BSTSmallArray_BSFixedString_8_Add(void* array, void* item);
extern "C" void* DAT_1432423b0;

// sub_1412160b0  name: `anonymous namespace'::FindAgentByNameFunctor  // src: FO4_PDB (`anonymous namespace'::FindAgentByNameFunctor, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1412160b0: null-checked vfunc[1] call on a1; returns (*result == *a2) as bool.
bool MovementAgent::FindAgentByNameFunctor(unsigned long long* expected /* src: GUESS (low) */) {
    SKD_FN(1412160b0);
    MovementAgentPathFollowerVirtual* self /* src: GUESS (medium) */ = (MovementAgentPathFollowerVirtual*)this;
    if (!self)
        return false;
    u64* inner = (u64*)((void* (*)(void*))(*(const MovementAgentPathFollowerVirtual_vtbl**)(self))->GetAgentType)(self);  // src: GUESS (low)
    return *inner == *expected;
}

// sub_141220020  name: MovementAgent::MovementAgent  // src: GUESS (confidence: medium) (ctor sets vtable and +8 field, lazily inits a static null-state, stores its address at +0x10; Moveme)
// sub_141220020: MovementAgent-style ctor: sets vtable and +8 = 0, lazily initialises a function-local static
// (thread-safe magic static guarded by DAT_143350a60: header/footer + atexit dtor sub_1417b6a50) holding a
// null-state vtable pointer, and stores the address of that static at +0x10. Returns this.
MovementAgent* MovementAgent::Construct() {
    SKD_FN(141220020);
    this->_refCount = 0;
    *(void**)this = MovementAgent_vftable;
    // Thread-safe magic static: first caller runs the initialiser and registers the atexit dtor.
    if (MovementArbiter_ctor_207f0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&MovementArbiter_ctor_207f0_guard);
        if (MovementArbiter_ctor_207f0_guard == -1) {
            g_NullMovementState = NullMovementState_vftable;
            crt_atexit(IMovementInterface_dtor_b6a50);
            crt_Init_thread_footer(&MovementArbiter_ctor_207f0_guard);
        }
    }
    *(void**)&this->movementState = &g_NullMovementState;
    return this;  // src: GUESS (low)
}

// sub_1412204c0  name: MovementAgent::~MovementAgent  // src: GUESS (confidence: high) (scalar deleting dtor: vftable store, optional free of 0x18 bytes)
// MovementAgent scalar deleting destructor: set vftable, optionally free (size 0x18), return this.
MovementAgent* MovementAgent::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1412204c0);
    *((void**)this) = MovementAgent_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14079beb0  name: MovementAgent::MovementAgent  // src: GUESS (confidence: medium) (constructs two sub-objects at +0x0 and +0x50, sets global back-pointer, links path-follower and arbi)
// sub_14079beb0: constructs two sub-objects at this+0x0 and this+0x50, sets the global back-pointer, and links them.
void* MovementAgent::Construct_14079beb0() {
    SKD_FN(14079beb0);
    Opaque_14079beb0_obj* obj /* src: GUESS (medium) */ = (Opaque_14079beb0_obj*)this;
    unsigned* self = (unsigned*)obj;  // src: GUESS (low)
    try {
        *self = 0x80000000u;
        BSTArrayBase_ctor(((Struct_14079beb0_obj*)obj)->interfaceCount);  // src: GUESS (low)
        Struct_14079beb0_second* second = (Struct_14079beb0_second*)((Struct_14079beb0_obj*)obj)->pathFollowers;  // src: GUESS (low)
        second->capacityFlags = 0x80000000u;
        BSTArrayBase_ctor(&second->size);
        char* tail = (char*)((Struct_14079beb0_obj*)obj)->singletonBase;  // src: GUESS (low)
        if (tail)
            g_Main_Shutdown_ptr_12 = tail - 0x160;
        else
            g_Main_Shutdown_ptr_12 = 0;
        Opaque_14079beb0_ifaceA* ifaceA = (Opaque_14079beb0_ifaceA*)MovementPathManagerArbiter_GetStaticName();  // src: GUESS (low)
        BSTSmallArray_BSFixedString_8_Add(self, ifaceA);
        Opaque_14079beb0_ifaceB* ifaceB = (Opaque_14079beb0_ifaceB*)MovementPlannerArbiter_GetSingleton();  // src: GUESS (low)
        BSTSmallArray_BSFixedString_8_Add(self, ifaceB);
        Opaque_14079beb0_ifaceC* ifaceC = (Opaque_14079beb0_ifaceC*)MovementAgentPathFollowerVirtual_GetPathFollowerName();  // src: GUESS (low)
        BSTSmallArray_BSFixedString_32_Add(&second->capacityFlags, ifaceC);
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}

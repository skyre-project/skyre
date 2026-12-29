// MovementPlannerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerArbiter.h
#include <new>
#include "types/MovementPlannerArbiter.h"
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void dtor_140ce0970(char* a);
extern "C" void* const* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void* const* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* const* MovementAgentPathFollowerVirtual_GetPathFollowerName(void);  // 141229ed0
extern "C" unsigned int BSTArray_Add_a2010(void* self, void* key);  // 1407a2010
extern "C" unsigned int BSTArray_Add_a20d0(void* self, void* key);  // 1407a20d0
extern "C" char DAT_143350a10[];
extern "C" char DAT_14192f2f8[];
extern "C" void* DAT_143242340;
namespace {

struct Sub {
    char d[8];  // src: GUESS (low)
    __forceinline Sub() { BSTArrayBase_ctor(d); }
    __forceinline ~Sub() { dtor_140ce0970(d); }
};

struct A {
    int f;  // src: GUESS (low)
    char pad[0x104];
    Sub s;
    __forceinline A() : f((int)0x80000000) {}
};

struct B {
    int f;  // src: GUESS (low)
    char pad[0x404];
    Sub s;
    __forceinline B() : f((int)0x80000000) {}
};

struct FS {
    void* v;  // src: GUESS (low)
    __forceinline FS(void* const* s) { BSFixedString_ctor_b1040(&v, (void*)s); }
    __forceinline ~FS() { BSFixedString_Release(this); }
};

struct Key {
    FS a;
    FS b;
    void* p;  // src: GUESS (low)
    int n;  // src: GUESS (low)
    __forceinline Key(void* const* s)
        : a(s), b((void* const*)MovementManager_CurrentMovementStateInterfaceName), p(str_Empty_6), n(4) {}
};

struct Single {
    char d[8];
};

struct Obj {
    A a;
    B b;
    Single single;
    __forceinline Obj() {
        Single* s = &single;  // src: GUESS (medium)
        // Publish the singleton as the object itself, i.e. the start of Obj.
        if (s)
            ActiveSetForMotionDrivenLandLowA_pInstance = (char*)s - 0x520;
        else
            ActiveSetForMotionDrivenLandLowA_pInstance = 0;
        {
            Key k(MovementPathManagerArbiter_GetStaticName());
            BSTArray_Add_a2010(this, &k);
        }
        {
            Key k(MovementPlannerArbiter_GetSingleton());
            BSTArray_Add_a2010(this, &k);
        }
        {
            Key k(MovementAgentPathFollowerVirtual_GetPathFollowerName());
            BSTArray_Add_a20d0(&b, &k);
        }
    }
};

}

// sub_1407a0490  name: MovementPlannerArbiter::MovementPlannerArbiter  // src: GUESS (confidence: medium) (placement-new constructor; publishes global singleton as the object itself offset 0x520; registers k)
// Constructor: init two typed members, publish singleton pointer, register three keyed entries.
MovementPlannerArbiter* MovementPlannerArbiter::Construct_1407a0490() {
    SKD_FN(1407a0490);
    __assume(this != 0);
    new (this) Obj();
    return this;
}

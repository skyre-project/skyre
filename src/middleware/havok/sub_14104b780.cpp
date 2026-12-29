// name: bhkWorld::InitSystem  // src: LE_MAP (?InitSystem@bhkWorld@@SAXXZ, matched by unique string "bhkBallSocketConstraintChain")
// sub_14104b780 -- one-time Havok/bhk system init (under alloc tag 0x30), skipped when DAT_14325ba68 is set:
// builds the Havok memory system in static storage, initialises the base system, registers the
// bhk* NiObject factories, then constructs three further singletons in static storage on demand.
#include <windows.h>
#include <stddef.h>
#include "types/Struct_140bcb290.h"
#include "types/bhkCollisionFilter.h"
#include "types/bhkMemorySystem.h"
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned char DAT_14325ba68;  // "already initialised / disabled" flag
extern "C" unsigned int DAT_1420d1774;  // memory-system config value
extern "C" DWORD DAT_14325a844;  // TLS index (per-thread Havok context)
extern "C" char DAT_1433366a0[];  // static storage: memory system
extern "C" char DAT_143336e30[];  // static storage
extern "C" char DAT_143336e70[];  // static storage
extern "C" char DAT_143336e80[];  // static storage
extern "C" void* DAT_143336690;  // memory system instance
extern "C" void* DAT_14326fb78;
extern "C" void* DAT_143336e28;
extern "C" void* DAT_1421a3e00;
extern "C" void* DAT_143336510;

extern "C" void sub_140abfa70(void* cfg, unsigned int value);  // config ctor
extern "C" bhkMemorySystem* hkFreeListMemorySystem_ctor(void* self);  // 1410a14f0: memory-system ctor (in place)
extern "C" void EmptyFunction_510c0(void* p, void* place);  // 1410510c0: its placement operator delete
extern "C" void SetGlobal_bfb40(void* memSys);  // 140abfb40: set global memory system
extern "C" void bhkThreadMemoryRouter_SetMainInit();  // 1410a12c0
extern "C" void* hkBaseSystem_init(void* router, void* fn, void* arg);  // 140ab38e0
extern "C" void BSprintf();  // 14062e600
extern "C" void EmptyFunction_824f0();  // 1410824f0
extern "C" int NiStream_RegisterLoader(const char* name, void* createFn);  // 140ee5570
extern "C" Struct_140bcb290* bhkMultithreadedSystem_ctor(void* self);  // 1410a1a60
extern "C" void* bhkBipedOrientationController_ctor(void* self);  // 1410a0790
extern "C" bhkCollisionFilter* bhkCollisionFilter_ctor(void* self);  // 14107c3e0: ctor (in place)
extern "C" void EmptyFunction_510d0(void* p, void* place);  // 1410510d0: its placement operator delete
extern "C" void bhkCharacterController_InitSDM();  // 141063de0
extern "C" void Havok_CreateObject0x28();  // 141089880
extern "C" void bhkCompressedMeshShapeData_Create_aa2a0();  // 1410aa2a0
extern "C" void bhkCompressedMeshShape_Create_aa340();  // 1410aa340
extern "C" void sub_1410ac7e0();
extern "C" void bhkConvexTransformShape_Create();  // 1410ad470
extern "C" void bhkConvexTranslateShape_Allocate();  // 1410ae000
extern "C" void bhkConvexVerticesShape_Create_af300();  // 1410af300
extern "C" void bhkCylinderShape_Create_b0450();  // 1410b0450
extern "C" void bhkMultiSphereShape_Create_b0f40();  // 1410b0f40
extern "C" void bhkNiTriStripsShape_Create_8b670();  // 14108b670
extern "C" void bhkPackedNiTriStripsShape_Create_8c6a0();  // 14108c6a0
extern "C" void hkPackedNiTriStripsData_Create();  // 141087020
extern "C" void bhkPlaneShape_Create_b19f0();  // 1410b19f0
extern "C" void MemoryManager_AllocTaggedObject0x28();  // 141089de0
extern "C" void bhkTriangleShape_Create_b24a0();  // 1410b24a0
extern "C" void bhkMoppBvTreeShape_Create_b32d0();  // 1410b32d0
extern "C" void bhkTransformShape_Create();  // 1410b4330
extern "C" void bhkWrapper_Create_88ff0();  // 141088ff0
extern "C" void bhkListShape_Create_b5730();  // 1410b5730
extern "C" void bhkBallAndSocketConstraint_Create_b61a0();  // 1410b61a0
extern "C" void bhkBallSocketConstraintChain_Create();  // 1410b6d10
extern "C" void bhkGroupConstraint_Create_b7520();  // 1410b7520
extern "C" void bhkHingeConstraint_Create_a0220();  // 1410a0220
extern "C" void bhkHingeLimitsConstraint_Create_b7e10();  // 1410b7e10
extern "C" void bhkRefObject_Create();  // 1410b8af0
extern "C" void bhkLimitedHingeConstraint_Create();  // 14108fc60
extern "C" void bhkPrismaticConstraint_Create_93030();  // 141093030
extern "C" void bhkRagdollConstraint_Create_b9bc0();  // 1410b9bc0
extern "C" void bhkRagdollLimitsConstraint_Create_ba720();  // 1410ba720
extern "C" void bhkStiffSpringConstraint_Create_bb030();  // 1410bb030
extern "C" void bhkWheelConstraint_Create_bbb70();  // 1410bbb70
extern "C" void bhkBreakableConstraint_Create_bc630();  // 1410bc630
extern "C" void bhkMalleableConstraint_Create_90740();  // 141090740
extern "C" void sub_1410bcf80();
extern "C" void bhkDashpotAction_Create_bd910();  // 1410bd910
extern "C" void bhkLiquidAction_Create_bee10();  // 1410bee10
extern "C" void sub_14109f970();
extern "C" void bhkMotorAction_Create_bfea0();  // 1410bfea0
extern "C" void bhkOrientHingedBodyAction_Create_c0900();  // 1410c0900
extern "C" void bhkSpringAction_Create_c1240();  // 1410c1240
extern "C" void bhkAabbPhantom_Create_83a30();  // 141083a30
extern "C" void bhkNiCollisionObject_Allocate();  // 14105d780
extern "C" void bhkPCollisionObject_Create_855d0();  // 1410855d0
extern "C" void bhkSPCollisionObject_Create_9efc0();  // 14109efc0
extern "C" void bhkBlendCollisionObject_Create_8d860();  // 14108d860
extern "C" void bhkBlendController_Create();  // 1410c1820
extern "C" void sub_14105b9a0();
extern "C" void bhkRigidBodyT_Create_818a0();  // 1410818a0
extern "C" void bhkSimpleShapePhantom_Create_88200();  // 141088200
extern "C" void bhkCachingShapePhantom_Create_96ee0();  // 141096ee0
extern "C" void bhkExtraData_Create_c2280();  // 1410c2280
extern "C" void bhkRagdollTemplate_Create_9ded0();  // 14109ded0
extern "C" void sub_14109de30();
extern "C" void bhkPoseArray_Create_c3310();  // 1410c3310

namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct Cfg {
    unsigned int v;
};
struct MemSystem {
    void** vtbl;
    __forceinline MemSystem() { hkFreeListMemorySystem_ctor(this); }
    static __forceinline void* operator new(size_t, void* place) { return place; }
    static __forceinline void operator delete(void* p, void* place) { EmptyFunction_510c0(p, place); }
};
struct Singleton3e00 {
    void** vtbl;
    __forceinline Singleton3e00() { bhkCollisionFilter_ctor(this); }
    static __forceinline void* operator new(size_t, void* place) { return place; }
    static __forceinline void operator delete(void* p, void* place) { EmptyFunction_510d0(p, place); }
};
typedef void* (*InitFn)(void*, Cfg*, int);
typedef void (*TickFn)(void*);
}

extern "C" void sub_14104b780() {
    TagScope tag(0x30);
    if (!hkBaseSystemIsInitialized) {
        Cfg cfg;
        sub_140abfa70(&cfg, DAT_1420d1774);
        g_pbhkMemorySystem = new (DAT_1433366a0) MemSystem;
        SetGlobal_bfb40(g_pbhkMemorySystem);
        void* router = ((InitFn)(*(void***)g_pbhkMemorySystem)[1])(g_pbhkMemorySystem, &cfg, 3);
        bhkThreadMemoryRouter_SetMainInit();
        hkBaseSystem_init(router, (void*)BSprintf, 0);
        EmptyFunction_824f0();
        NiStream_RegisterLoader("bhkBoxShape", (void*)Havok_CreateObject0x28);
        NiStream_RegisterLoader("bhkCompressedMeshShapeData", (void*)bhkCompressedMeshShapeData_Create_aa2a0);
        NiStream_RegisterLoader("bhkCompressedMeshShape", (void*)bhkCompressedMeshShape_Create_aa340);
        NiStream_RegisterLoader("bhkConvexSweepShape", (void*)sub_1410ac7e0);
        NiStream_RegisterLoader("bhkConvexTransformShape", (void*)bhkConvexTransformShape_Create);
        NiStream_RegisterLoader("bhkConvexTranslateShape", (void*)bhkConvexTranslateShape_Allocate);
        NiStream_RegisterLoader("bhkConvexVerticesShape", (void*)bhkConvexVerticesShape_Create_af300);
        NiStream_RegisterLoader("bhkCylinderShape", (void*)bhkCylinderShape_Create_b0450);
        NiStream_RegisterLoader("bhkMultiSphereShape", (void*)bhkMultiSphereShape_Create_b0f40);
        NiStream_RegisterLoader("bhkpMeshShape", (void*)bhkNiTriStripsShape_Create_8b670);
        NiStream_RegisterLoader("bhkNiTriStripsShape", (void*)bhkNiTriStripsShape_Create_8b670);
        NiStream_RegisterLoader("bhkPackedNiTriStripsShape", (void*)bhkPackedNiTriStripsShape_Create_8c6a0);
        NiStream_RegisterLoader("hkPackedNiTriStripsData", (void*)hkPackedNiTriStripsData_Create);
        NiStream_RegisterLoader("bhkPlaneShape", (void*)bhkPlaneShape_Create_b19f0);
        NiStream_RegisterLoader("bhkSphereShape", (void*)MemoryManager_AllocTaggedObject0x28);
        NiStream_RegisterLoader("bhkTriangleShape", (void*)bhkTriangleShape_Create_b24a0);
        NiStream_RegisterLoader("bhkMoppBvTreeShape", (void*)bhkMoppBvTreeShape_Create_b32d0);
        NiStream_RegisterLoader("bhkTransformShape", (void*)bhkTransformShape_Create);
        NiStream_RegisterLoader("bhkCapsuleShape", (void*)bhkWrapper_Create_88ff0);
        NiStream_RegisterLoader("bhkListShape", (void*)bhkListShape_Create_b5730);
        NiStream_RegisterLoader("bhkBallAndSocketConstraint", (void*)bhkBallAndSocketConstraint_Create_b61a0);
        NiStream_RegisterLoader("bhkBallSocketConstraintChain", (void*)bhkBallSocketConstraintChain_Create);
        NiStream_RegisterLoader("bhkGroupConstraint", (void*)bhkGroupConstraint_Create_b7520);
        NiStream_RegisterLoader("bhkHingeConstraint", (void*)bhkHingeConstraint_Create_a0220);
        NiStream_RegisterLoader("bhkHingeLimitsConstraint", (void*)bhkHingeLimitsConstraint_Create_b7e10);
        NiStream_RegisterLoader("bhkFixedConstraint", (void*)bhkRefObject_Create);
        NiStream_RegisterLoader("bhkLimitedHingeConstraint", (void*)bhkLimitedHingeConstraint_Create);
        NiStream_RegisterLoader("bhkPrismaticConstraint", (void*)bhkPrismaticConstraint_Create_93030);
        NiStream_RegisterLoader("bhkRagdollConstraint", (void*)bhkRagdollConstraint_Create_b9bc0);
        NiStream_RegisterLoader("bhkRagdollLimitsConstraint", (void*)bhkRagdollLimitsConstraint_Create_ba720);
        NiStream_RegisterLoader("bhkStiffSpringConstraint", (void*)bhkStiffSpringConstraint_Create_bb030);
        NiStream_RegisterLoader("bhkWheelConstraint", (void*)bhkWheelConstraint_Create_bbb70);
        NiStream_RegisterLoader("bhkBreakableConstraint", (void*)bhkBreakableConstraint_Create_bc630);
        NiStream_RegisterLoader("bhkMalleableConstraint", (void*)bhkMalleableConstraint_Create_90740);
        NiStream_RegisterLoader("bhkAngularDashpotAction", (void*)sub_1410bcf80);
        NiStream_RegisterLoader("bhkDashpotAction", (void*)bhkDashpotAction_Create_bd910);
        NiStream_RegisterLoader("bhkLiquidAction", (void*)bhkLiquidAction_Create_bee10);
        NiStream_RegisterLoader("bhkMouseSpringAction", (void*)sub_14109f970);
        NiStream_RegisterLoader("bhkMotorAction", (void*)bhkMotorAction_Create_bfea0);
        NiStream_RegisterLoader("bhkOrientHingedBodyAction", (void*)bhkOrientHingedBodyAction_Create_c0900);
        NiStream_RegisterLoader("bhkSpringAction", (void*)bhkSpringAction_Create_c1240);
        NiStream_RegisterLoader("bhkAabbPhantom", (void*)bhkAabbPhantom_Create_83a30);
        NiStream_RegisterLoader("bhkCollisionObject", (void*)bhkNiCollisionObject_Allocate);
        NiStream_RegisterLoader("bhkPCollisionObject", (void*)bhkPCollisionObject_Create_855d0);
        NiStream_RegisterLoader("bhkSPCollisionObject", (void*)bhkSPCollisionObject_Create_9efc0);
        NiStream_RegisterLoader("bhkBlendCollisionObject", (void*)bhkBlendCollisionObject_Create_8d860);
        NiStream_RegisterLoader("bhkBlendController", (void*)bhkBlendController_Create);
        NiStream_RegisterLoader("bhkRigidBody", (void*)sub_14105b9a0);
        NiStream_RegisterLoader("bhkRigidBodyT", (void*)bhkRigidBodyT_Create_818a0);
        NiStream_RegisterLoader("bhkSimpleShapePhantom", (void*)bhkSimpleShapePhantom_Create_88200);
        NiStream_RegisterLoader("bhkCachingShapePhantom", (void*)bhkCachingShapePhantom_Create_96ee0);
        NiStream_RegisterLoader("bhkExtraData", (void*)bhkExtraData_Create_c2280);
        NiStream_RegisterLoader("bhkRagdollTemplate", (void*)bhkRagdollTemplate_Create_9ded0);
        NiStream_RegisterLoader("bhkRagdollTemplateData", (void*)sub_14109de30);
        NiStream_RegisterLoader("bhkPoseArray", (void*)bhkPoseArray_Create_c3310);
        if (!bhkMultithreadedSystem_pInstance)
            bhkMultithreadedSystem_pInstance = bhkMultithreadedSystem_ctor(DAT_143336e30);
        if (!g_pbhkBipedOrientationController)
            g_pbhkBipedOrientationController = bhkBipedOrientationController_ctor(DAT_143336e70);
        if (!bhkCollisionFilter_pInstance)
            bhkCollisionFilter_pInstance = new (DAT_143336e80) Singleton3e00;
        bhkCharacterController_InitSDM();
        bhkWorld_pFilter = bhkCollisionFilter_pInstance;
        if (g_pbhkMemorySystem && TlsGetValue(hkMemoryRouter_s_memoryRouter))
            ((TickFn)(*(void***)g_pbhkMemorySystem)[15])(g_pbhkMemorySystem);
    }
}

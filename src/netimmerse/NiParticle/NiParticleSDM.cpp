// NiParticleSDM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticleSDM.h
#include "types/NiParticleSDM.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14331f17c;
extern "C" void NiStaticDataManager_AddLibrary(void*, void*);
extern "C" void NiParticleSDM_Init();
extern "C" void NiParticleSDM_Shutdown();
extern "C" long long NiStream_RegisterLoader(const char* name, void* fn);
extern "C" void NiMeshParticleSystem_Create(void);
extern "C" void NiMeshPSysData_CreateObject(void);
extern "C" void NiParticleSystem_Create(void);
extern "C" void NiPSysAirFieldAirFrictionCtlr_Create(void);
extern "C" void NiPSysAirFieldInheritVelocityCtlr_Create(void);
extern "C" void NiPSysAirFieldModifier_Create(void);
extern "C" void NiPSysAirFieldSpreadCtlr_CreateObject_a62e0(void);
extern "C" void NiPSysAgeDeathModifier_Create(void);
extern "C" void NiPSysBombModifier_Create(void);
extern "C" void NiPSysBoundUpdateModifier_Create(void);
extern "C" void NiPSysBoxEmitter_Create(void);
extern "C" void NiPSysColliderManager_Create(void);
extern "C" void NiPSysColorModifier_Create(void);
extern "C" void NiPSysCylinderEmitter_Create(void);
extern "C" void NiPSysData_CreateObject_ab570(void);
extern "C" void NiPSysDragFieldModifier_Create(void);
extern "C" void NiPSysDragModifier_Create(void);
extern "C" void NiPSysEmitterCtlr_Create(void);
extern "C" void NiPSysEmitterCtlrData_Create(void);
extern "C" void NiPSysEmitterDeclinationCtlr_Create(void);
extern "C" void NiParticle_Create_ae2e0(void);
extern "C" void NiPSysEmitterInitialRadiusCtlr_Create(void);
extern "C" void NiPSysEmitterLifeSpanCtlr_Create(void);
extern "C" void sub_140faeee0(void);
extern "C" void NiParticle_Create_af2e0(void);
extern "C" void NiPSysEmitterSpeedCtlr_CreateObject_af6e0(void);
extern "C" void NiPSysFieldAttenuationCtlr_Create(void);
extern "C" void NiPSysFieldMagnitudeCtlr_CreateInstance(void);
extern "C" void NiPSysFieldMaxDistanceCtlr_Create(void);
extern "C" void sub_140f9d5c0(void);
extern "C" void NiPSysGravityFieldModifier_Create(void);
extern "C" void NiPSysGravityStrengthCtlr_Create(void);
extern "C" void NiPSysGrowFadeModifier_Create(void);
extern "C" void sub_140fb1ee0(void);
extern "C" void NiPSysInitialRotAngleVarCtlr_Create(void);
extern "C" void NiPSysInitialRotSpeedCtlr_Create(void);
extern "C" void NiPSysInitialRotSpeedVarCtlr_Create(void);
extern "C" void sub_140fb4430(void);
extern "C" void NiPSysMeshUpdateModifier_Create(void);
extern "C" void NiPSysModifierActiveCtlr_Create(void);
extern "C" void sub_140fb7070(void);
extern "C" void NiParticle_Create_b75b0(void);
extern "C" void NiPSysRadialFieldModifier_Create(void);
extern "C" void NiParticle_Create_b8510(void);
extern "C" void NiPSysRotationModifier_Create(void);
extern "C" void NiPSysSpawnModifier_Create(void);
extern "C" void NiPSysSphereEmitter_Create(void);
extern "C" void NiPSysSphericalCollider_Create(void);
extern "C" void NiPSysTurbulenceFieldModifier_Create(void);
extern "C" void NiPSysUpdateCtlr_Create(void);
extern "C" void NiPSysVortexFieldModifier_Create(void);
extern "C" void BSStripParticleSystem_Create(void);
extern "C" void BSStripPSysData_Create(void);
extern "C" void BSPSysHavokUpdateModifier_Create(void);
extern "C" void BSPSysRecycleBoundModifier_Create(void);
extern "C" void BSPSysInheritVelocityModifier_Create(void);
extern "C" unsigned char DAT_14331f178;
extern "C" long long NiTPointerMap_RemoveAt(const char* name /* src: GUESS (high) */);

// sub_140f9eb80  name: NiParticleSDM::NiParticleSDM  // src: FO4_PDB (NiParticleSDM::NiParticleSDM, Diaphora partial match (Local affinity, ratio 0.781), agrees with candidate rank 1)
long long NiParticleSDM::Construct_140f9eb80() {
    SKD_FN(140f9eb80);
    s64 value /* src: GUESS (low) (pass-through, returned unchanged) */ = (s64)this;
    // Guard so the ctor/dtor pair is registered only on the first call.
    // Callees: sub_140f9ebc0 = NiParticle::RegisterStreamFactories, sub_140f9f010 = NiParticle_RegisterClassNames.
    if (NiParticleSDM_NiParticleSDM_siCounter++ == 0)
        NiStaticDataManager_AddLibrary((void*)NiParticleSDM_Init, (void*)NiParticleSDM_Shutdown);
    return value;  // src: GUESS (low)
}

// sub_140f9ebc0  name: NiParticleSDM::Init  // src: FO4_PDB (NiParticleSDM::Init, string sim 0.99)
// static
long long NiParticleSDM::Init() {
    SKD_FN(140f9ebc0);
    // Only the first call registers; the result is returned from the last registration, and is uninitialised on later calls.
    s64 registrationResult;  // src: GUESS (low)
    if (!NiParticleSDM_ms_bInitialized) {
        NiParticleSDM_ms_bInitialized = 1;
        NiStream_RegisterLoader("NiMeshParticleSystem", (void*)NiMeshParticleSystem_Create);
        NiStream_RegisterLoader("NiMeshPSysData", (void*)NiMeshPSysData_CreateObject);
        NiStream_RegisterLoader("NiParticleSystem", (void*)NiParticleSystem_Create);
        NiStream_RegisterLoader("NiPSysAirFieldAirFrictionCtlr", (void*)NiPSysAirFieldAirFrictionCtlr_Create);
        NiStream_RegisterLoader("NiPSysAirFieldInheritVelocityCtlr", (void*)NiPSysAirFieldInheritVelocityCtlr_Create);
        NiStream_RegisterLoader("NiPSysAirFieldModifier", (void*)NiPSysAirFieldModifier_Create);
        NiStream_RegisterLoader("NiPSysAirFieldSpreadCtlr", (void*)NiPSysAirFieldSpreadCtlr_CreateObject_a62e0);
        NiStream_RegisterLoader("NiPSysAgeDeathModifier", (void*)NiPSysAgeDeathModifier_Create);
        NiStream_RegisterLoader("NiPSysBombModifier", (void*)NiPSysBombModifier_Create);
        NiStream_RegisterLoader("NiPSysBoundUpdateModifier", (void*)NiPSysBoundUpdateModifier_Create);
        NiStream_RegisterLoader("NiPSysBoxEmitter", (void*)NiPSysBoxEmitter_Create);
        NiStream_RegisterLoader("NiPSysColliderManager", (void*)NiPSysColliderManager_Create);
        NiStream_RegisterLoader("NiPSysColorModifier", (void*)NiPSysColorModifier_Create);
        NiStream_RegisterLoader("NiPSysCylinderEmitter", (void*)NiPSysCylinderEmitter_Create);
        NiStream_RegisterLoader("NiPSysData", (void*)NiPSysData_CreateObject_ab570);
        NiStream_RegisterLoader("NiPSysDragFieldModifier", (void*)NiPSysDragFieldModifier_Create);
        NiStream_RegisterLoader("NiPSysDragModifier", (void*)NiPSysDragModifier_Create);
        NiStream_RegisterLoader("NiPSysEmitterCtlr", (void*)NiPSysEmitterCtlr_Create);
        NiStream_RegisterLoader("NiPSysEmitterCtlrData", (void*)NiPSysEmitterCtlrData_Create);
        NiStream_RegisterLoader("NiPSysEmitterDeclinationCtlr", (void*)NiPSysEmitterDeclinationCtlr_Create);
        NiStream_RegisterLoader("NiPSysEmitterDeclinationVarCtlr", (void*)NiParticle_Create_ae2e0);
        NiStream_RegisterLoader("NiPSysEmitterInitialRadiusCtlr", (void*)NiPSysEmitterInitialRadiusCtlr_Create);
        NiStream_RegisterLoader("NiPSysEmitterLifeSpanCtlr", (void*)NiPSysEmitterLifeSpanCtlr_Create);
        NiStream_RegisterLoader("NiPSysEmitterPlanarAngleCtlr", (void*)sub_140faeee0);
        NiStream_RegisterLoader("NiPSysEmitterPlanarAngleVarCtlr", (void*)NiParticle_Create_af2e0);
        NiStream_RegisterLoader("NiPSysEmitterSpeedCtlr", (void*)NiPSysEmitterSpeedCtlr_CreateObject_af6e0);
        NiStream_RegisterLoader("NiPSysFieldAttenuationCtlr", (void*)NiPSysFieldAttenuationCtlr_Create);
        NiStream_RegisterLoader("NiPSysFieldMagnitudeCtlr", (void*)NiPSysFieldMagnitudeCtlr_CreateInstance);
        NiStream_RegisterLoader("NiPSysFieldMaxDistanceCtlr", (void*)NiPSysFieldMaxDistanceCtlr_Create);
        NiStream_RegisterLoader("NiPSysGravityModifier", (void*)sub_140f9d5c0);
        NiStream_RegisterLoader("NiPSysGravityFieldModifier", (void*)NiPSysGravityFieldModifier_Create);
        NiStream_RegisterLoader("NiPSysGravityStrengthCtlr", (void*)NiPSysGravityStrengthCtlr_Create);
        NiStream_RegisterLoader("NiPSysGrowFadeModifier", (void*)NiPSysGrowFadeModifier_Create);
        NiStream_RegisterLoader("NiPSysInitialRotAngleCtlr", (void*)sub_140fb1ee0);
        NiStream_RegisterLoader("NiPSysInitialRotAngleVarCtlr", (void*)NiPSysInitialRotAngleVarCtlr_Create);
        NiStream_RegisterLoader("NiPSysInitialRotSpeedCtlr", (void*)NiPSysInitialRotSpeedCtlr_Create);
        NiStream_RegisterLoader("NiPSysInitialRotSpeedVarCtlr", (void*)NiPSysInitialRotSpeedVarCtlr_Create);
        NiStream_RegisterLoader("NiPSysMeshEmitter", (void*)sub_140fb4430);
        NiStream_RegisterLoader("NiPSysMeshUpdateModifier", (void*)NiPSysMeshUpdateModifier_Create);
        NiStream_RegisterLoader("NiPSysModifierActiveCtlr", (void*)NiPSysModifierActiveCtlr_Create);
        NiStream_RegisterLoader("NiPSysPlanarCollider", (void*)sub_140fb7070);
        NiStream_RegisterLoader("NiPSysPositionModifier", (void*)NiParticle_Create_b75b0);
        NiStream_RegisterLoader("NiPSysRadialFieldModifier", (void*)NiPSysRadialFieldModifier_Create);
        NiStream_RegisterLoader("NiPSysResetOnLoopCtlr", (void*)NiParticle_Create_b8510);
        NiStream_RegisterLoader("NiPSysRotationModifier", (void*)NiPSysRotationModifier_Create);
        NiStream_RegisterLoader("NiPSysSpawnModifier", (void*)NiPSysSpawnModifier_Create);
        NiStream_RegisterLoader("NiPSysSphereEmitter", (void*)NiPSysSphereEmitter_Create);
        NiStream_RegisterLoader("NiPSysSphericalCollider", (void*)NiPSysSphericalCollider_Create);
        NiStream_RegisterLoader("NiPSysTurbulenceFieldModifier", (void*)NiPSysTurbulenceFieldModifier_Create);
        NiStream_RegisterLoader("NiPSysUpdateCtlr", (void*)NiPSysUpdateCtlr_Create);
        NiStream_RegisterLoader("NiPSysVortexFieldModifier", (void*)NiPSysVortexFieldModifier_Create);
        NiStream_RegisterLoader("BSStripParticleSystem", (void*)BSStripParticleSystem_Create);
        NiStream_RegisterLoader("BSStripPSysData", (void*)BSStripPSysData_Create);
        NiStream_RegisterLoader("BSPSysHavokUpdateModifier", (void*)BSPSysHavokUpdateModifier_Create);
        NiStream_RegisterLoader("BSPSysRecycleBoundModifier", (void*)BSPSysRecycleBoundModifier_Create);
        return NiStream_RegisterLoader("BSPSysInheritVelocityModifier", (void*)BSPSysInheritVelocityModifier_Create);
    }
    return registrationResult;  // src: GUESS (low)
}

// sub_140f9f010  name: NiParticleSDM::Shutdown  // src: LE_MAP (?Shutdown@NiParticleSDM@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
long long NiParticleSDM::Shutdown() {
    SKD_FN(140f9f010);
    s64 result;  // src: GUESS (low) (uninitialised; returned only when the flag is already clear)
    if (NiParticleSDM_ms_bInitialized) {
        NiParticleSDM_ms_bInitialized = 0;
        NiTPointerMap_RemoveAt("NiMeshParticleSystem");
        NiTPointerMap_RemoveAt("NiMeshPSysData");
        NiTPointerMap_RemoveAt("NiParticleSystem");
        NiTPointerMap_RemoveAt("NiPSysAirFieldAirFrictionCtlr");
        NiTPointerMap_RemoveAt("NiPSysAirFieldInheritVelocityCtlr");
        NiTPointerMap_RemoveAt("NiPSysAirFieldModifier");
        NiTPointerMap_RemoveAt("NiPSysAirFieldSpreadCtlr");
        NiTPointerMap_RemoveAt("NiPSysAgeDeathModifier");
        NiTPointerMap_RemoveAt("NiPSysBombModifier");
        NiTPointerMap_RemoveAt("NiPSysBoundUpdateModifier");
        NiTPointerMap_RemoveAt("NiPSysBoxEmitter");
        NiTPointerMap_RemoveAt("NiPSysColliderManager");
        NiTPointerMap_RemoveAt("NiPSysColorModifier");
        NiTPointerMap_RemoveAt("NiPSysCylinderEmitter");
        NiTPointerMap_RemoveAt("NiPSysData");
        NiTPointerMap_RemoveAt("NiPSysDragFieldModifier");
        NiTPointerMap_RemoveAt("NiPSysDragModifier");
        NiTPointerMap_RemoveAt("NiPSysEmitterCtlr");
        NiTPointerMap_RemoveAt("NiPSysEmitterCtlrData");
        NiTPointerMap_RemoveAt("NiPSysEmitterDeclinationCtlr");
        NiTPointerMap_RemoveAt("NiPSysEmitterDeclinationVarCtlr");
        NiTPointerMap_RemoveAt("NiPSysEmitterInitialRadiusCtlr");
        NiTPointerMap_RemoveAt("NiPSysEmitterLifeSpanCtlr");
        NiTPointerMap_RemoveAt("NiPSysEmitterPlanarAngleCtlr");
        NiTPointerMap_RemoveAt("NiPSysEmitterPlanarAngleVarCtlr");
        NiTPointerMap_RemoveAt("NiPSysEmitterSpeedCtlr");
        NiTPointerMap_RemoveAt("NiPSysFieldAttenuationCtlr");
        NiTPointerMap_RemoveAt("NiPSysFieldMagnitudeCtlr");
        NiTPointerMap_RemoveAt("NiPSysFieldMaxDistanceCtlr");
        NiTPointerMap_RemoveAt("NiPSysGravityModifier");
        NiTPointerMap_RemoveAt("NiPSysGravityFieldModifier");
        NiTPointerMap_RemoveAt("NiPSysGravityStrengthCtlr");
        NiTPointerMap_RemoveAt("NiPSysGrowFadeModifier");
        NiTPointerMap_RemoveAt("NiPSysInitialRotAngleCtlr");
        NiTPointerMap_RemoveAt("NiPSysInitialRotAngleVarCtlr");
        NiTPointerMap_RemoveAt("NiPSysInitialRotSpeedCtlr");
        NiTPointerMap_RemoveAt("NiPSysInitialRotSpeedVarCtlr");
        NiTPointerMap_RemoveAt("NiPSysMeshEmitter");
        NiTPointerMap_RemoveAt("NiPSysMeshUpdateModifier");
        NiTPointerMap_RemoveAt("NiPSysModifierActiveCtlr");
        NiTPointerMap_RemoveAt("NiPSysPlanarCollider");
        NiTPointerMap_RemoveAt("NiPSysPositionModifier");
        NiTPointerMap_RemoveAt("NiPSysRadialFieldModifier");
        NiTPointerMap_RemoveAt("NiPSysResetOnLoopCtlr");
        NiTPointerMap_RemoveAt("NiPSysRotationModifier");
        NiTPointerMap_RemoveAt("NiPSysSpawnModifier");
        NiTPointerMap_RemoveAt("NiPSysSphereEmitter");
        NiTPointerMap_RemoveAt("NiPSysSphericalCollider");
        NiTPointerMap_RemoveAt("NiPSysTurbulenceFieldModifier");
        NiTPointerMap_RemoveAt("NiPSysUpdateCtlr");
        NiTPointerMap_RemoveAt("NiPSysVortexFieldModifier");
        NiTPointerMap_RemoveAt("BSPSysHavokUpdateModifier");
        NiTPointerMap_RemoveAt("BSPSysRecycleBoundModifier");
        return NiTPointerMap_RemoveAt("BSPSysInheritVelocityModifier");
    }
    return result;
}

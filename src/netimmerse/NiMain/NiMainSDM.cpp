// NiMainSDM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMainSDM.h
#include "types/NiMainSDM.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char* NiMainSDM_ctor(char* input /* src: GUESS (low) */);  // 140f062f0
extern "C" void NiStaticDataManager_SetRootLibrary(void* a, void* b);  // 140eaec20
extern "C" void NiMainSDM_Init();  // 140f06330
extern "C" void NiMainSDM_Shutdown();  // 140f06770
extern "C" unsigned int DAT_14331d9a0;
extern "C" long long NiTPointerMap_RemoveAt(const void* className);  // 140ee5690
extern "C" void ShutdownDefaultAlphaProperty(void);  // 140ef2ba0
extern "C" void NiFogProperty_SDMShutdown(void);  // 140f11e50
extern "C" void sub_140f12c90(void);
extern "C" void NiShadeProperty_SDMShutdown(void);  // 140f0efc0
extern "C" void NiStream_SDMShutdown(void);  // 140ee5930
extern "C" void NiPoint3_SDMShutdown(void);  // 140f059b0
extern "C" long long sub_140f1a900(void);
extern "C" char DAT_14331d990;
extern "C" void* DAT_14331dc28;
extern "C" void* DAT_14331dc30;
extern "C" void* DAT_14331dc40;
extern "C" void* DAT_14331dc48;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// sub_140f062f0  name: NiMainSDM::NiMainSDM  // src: FO4_PDB (NiMainSDM::NiMainSDM, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.836), agrees with candidate rank 1)
// body: MUDCRAB (unmapped/support/Ownerf062f0_f062f0.cpp)
char* NiMainSDM::Construct_140f062f0() {
    SKD_FN(140f062f0);
    char* input /* src: GUESS (low) */ = (char*)this;
    if (NiMainSDM_NiMainSDM_siCounter++ == 0)
        NiStaticDataManager_SetRootLibrary((char*)NiMainSDM_Init, (char*)NiMainSDM_Shutdown);
    return input;  // src: GUESS (low)
}

// sub_140f06770  name: NiMainSDM::Shutdown  // src: LE_MAP (?Shutdown@NiMainSDM@@SAXXZ, matched by unique string "NiPersistentSrcTextureRendererData")
// sub_140f06770: NiStream-class registry shutdown. On first call after init (flag at DAT_14331d990), clears the
// flag, deregisters the NetImmerse/BS scene-graph classes by name, runs the per-subsystem teardown helpers, then
// returns every node of the two pending singly-linked lists back to the pool allocator and clears the lists.
// static
long long NiMainSDM::Shutdown() {
    SKD_FN(140f06770);
    s64 ret;  // src: GUESS (low) (return value only set on the initialised path)
    if (NiMainSDM_ms_bInitialized) {
        NiMainSDM_ms_bInitialized = 0;
        NiTPointerMap_RemoveAt("BSPackedAdditionalGeometryData");
        NiTPointerMap_RemoveAt("NiAdditionalGeometryData");
        NiTPointerMap_RemoveAt("NiAlphaAccumulator");
        NiTPointerMap_RemoveAt("NiAlphaProperty");
        NiTPointerMap_RemoveAt("NiAmbientLight");
        NiTPointerMap_RemoveAt("NiAutoNormalParticles");
        NiTPointerMap_RemoveAt("NiAutoNormalParticlesData");
        NiTPointerMap_RemoveAt("NiBillboardNode");
        NiTPointerMap_RemoveAt("NiBinaryExtraData");
        NiTPointerMap_RemoveAt("NiBooleanExtraData");
        NiTPointerMap_RemoveAt("NiBSPNode");
        NiTPointerMap_RemoveAt("NiCamera");
        NiTPointerMap_RemoveAt("NiClusterAccumulator");
        NiTPointerMap_RemoveAt("NiCollisionSwitch");
        NiTPointerMap_RemoveAt("NiColorExtraData");
        NiTPointerMap_RemoveAt("NiDefaultAVObjectPalette");
        NiTPointerMap_RemoveAt("NiDirectionalLight");
        NiTPointerMap_RemoveAt("NiExtraData");
        NiTPointerMap_RemoveAt("NiFloatExtraData");
        NiTPointerMap_RemoveAt("NiFloatsExtraData");
        NiTPointerMap_RemoveAt("NiFogProperty");
        NiTPointerMap_RemoveAt("NiIntegerExtraData");
        NiTPointerMap_RemoveAt("NiIntegersExtraData");
        NiTPointerMap_RemoveAt("NiLines");
        NiTPointerMap_RemoveAt("NiLinesData");
        NiTPointerMap_RemoveAt("NiNode");
        NiTPointerMap_RemoveAt("NiPalette");
        NiTPointerMap_RemoveAt("NiParticleMeshes");
        NiTPointerMap_RemoveAt("NiParticleMeshesData");
        NiTPointerMap_RemoveAt("NiParticles");
        NiTPointerMap_RemoveAt("NiParticlesData");
        NiTPointerMap_RemoveAt("NiPersistentSrcTextureRendererData");
        NiTPointerMap_RemoveAt("NiPixelData");
        NiTPointerMap_RemoveAt("NiPointLight");
        NiTPointerMap_RemoveAt("NiRotatingParticles");
        NiTPointerMap_RemoveAt("NiRotatingParticlesData");
        NiTPointerMap_RemoveAt("NiShadeProperty");
        NiTPointerMap_RemoveAt("NiSkinData");
        NiTPointerMap_RemoveAt("NiSkinInstance");
        NiTPointerMap_RemoveAt("NiSkinPartition");
        NiTPointerMap_RemoveAt("NiScreenElements");
        NiTPointerMap_RemoveAt("NiScreenElementsData");
        NiTPointerMap_RemoveAt("NiSourceTexture");
        NiTPointerMap_RemoveAt("NiSpotLight");
        NiTPointerMap_RemoveAt("NiStringExtraData");
        NiTPointerMap_RemoveAt("NiStringsExtraData");
        NiTPointerMap_RemoveAt("NiSwitchNode");
        NiTPointerMap_RemoveAt("NiSwitchStringExtraData");
        NiTPointerMap_RemoveAt("NiTriShape");
        NiTPointerMap_RemoveAt("NiTriShapeData");
        NiTPointerMap_RemoveAt("NiTriShapeDynamicData");
        NiTPointerMap_RemoveAt("NiTriStrips");
        NiTPointerMap_RemoveAt("NiTriStripsData");
        NiTPointerMap_RemoveAt("NiTriStripsDynamicData");
        NiTPointerMap_RemoveAt("NiVectorExtraData");
        NiTPointerMap_RemoveAt("NiVertWeightsExtraData");
        NiTPointerMap_RemoveAt("BSLODTriShape");
        NiTPointerMap_RemoveAt("BSTriShape");
        NiTPointerMap_RemoveAt("NiScreenGeometry");
        NiTPointerMap_RemoveAt("NiScreenGeometryData");
        NiTPointerMap_RemoveAt("NiScreenPolygon");
        NiTPointerMap_RemoveAt("NiScreenSpaceCamera");
        ShutdownDefaultAlphaProperty();
        NiFogProperty_SDMShutdown();
        sub_140f12c90();
        NiShadeProperty_SDMShutdown();
        NiStream_SDMShutdown();
        NiPoint3_SDMShutdown();
        // Pending list 1: first qword of each node is the next link; each node goes back to the pool.
        void** pendingHead1 = (void**)g_NiMainSDM_Shutdown_ptr;  // src: GUESS (medium) (head of list 1 at dc28)
        void** nextNode1;  // src: GUESS (medium) (saved link before the node is freed)
        if (pendingHead1) {
            do {
                nextNode1 = (void**)*pendingHead1;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(pendingHead1, 0);
                pendingHead1 = nextNode1;
            } while (nextNode1);
        }
        g_NiMainSDM_Shutdown_ptr = 0;
        g_NiMainSDM_Shutdown_ptr_2 = 0;
        // Pending list 2: same walk over the list rooted at dc40.
        void** pendingHead2 = (void**)g_NiMainSDM_Shutdown_ptr_3;  // src: GUESS (medium) (head of list 2 at dc40)
        void** nextNode2;  // src: GUESS (medium) (saved link before the node is freed)
        if (pendingHead2) {
            do {
                nextNode2 = (void**)*pendingHead2;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(pendingHead2, 0);
                pendingHead2 = nextNode2;
            } while (nextNode2);
        }
        g_NiMainSDM_Shutdown_ptr_3 = 0;
        g_NiMainSDM_Shutdown_ptr_4 = 0;
        return sub_140f1a900();
    }
    return ret;  // src: GUESS (low)
}

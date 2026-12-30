// tls_block.h -- ModuleTlsBlock: a typing VIEW of this module's thread-local block, the per-thread copy of the .tls
// section that retail code reaches as ((char**)__readgsqword(0x58))[_tls_index].
// Members sit at their retail offsets, read off the accesses of the functions that use the block
// (the per-function SHAPE structs this type replaces agree on each one). Names tagged LE_MAP or FO4_PDB are the original
// variable names without their type prefix, found by the order of the variables and by the functions that use them; every unk<offset> is a slot of unknown purpose.
// A function that names a thread variable itself declares it as tls_<member name> (tls_memContext, tls_saveLoad);
// units/tls_offsets.csv lists where each one lies. This header defines no thread variables: the block's contents come from
// the original's .tls section when the game is built. The name ModuleTlsBlock: src: GUESS (confidence: medium).
#pragma once
#include <stddef.h>

struct ModuleTlsBlock {
    unsigned char _pad_0[0x5D1];
    unsigned char  removeReferencesFromMap;         // 5D1  src: FO4_PDB (ModelLoader::bRemoveReferencesFromMap)
    unsigned char _pad_5D2[0x2];
    unsigned int   textureReadLevel;                // 5D4  src: LE_MAP (ModelLoader::eTextureReadLevel)
    unsigned char  saveLoad;                        // 5D8  src: FO4_PDB (TESDataHandler::bSaveLoad) (set while a file is loaded: forms that are not initialized yet count too)
    unsigned char  hotLoading;                      // 5D9  src: FO4_PDB (TESDataHandler::bHotLoading)
    unsigned char  landscapeHotLoaded;              // 5DA  src: GUESS (confidence: low) (from its use)
    unsigned char  constructingObject;              // 5DB  src: FO4_PDB (TESDataHandler::bConstructingObject)
    unsigned char  promoteReferences;               // 5DC  src: FO4_PDB (TESDataHandler::bPromoteReferences)
    unsigned char _pad_5DD[0x3];
    unsigned int   leafSearchDepth;                 // 5E0  src: GUESS (confidence: medium) (from its use)
    unsigned int   leafSearchIndex;                 // 5E4  src: GUESS (confidence: medium) (from its use)
    unsigned char  exteriorCellIteration;           // 5E8  src: FO4_PDB (bExteriorCellIteration)
    unsigned char  loadingTempData;                 // 5E9  src: FO4_PDB (TESObjectCELL::bLoadingTempData)
    unsigned char _pad_5EA[0x6];
    void*          backgroundLoading3D;             // 5F0  src: FO4_PDB (TESObjectREFR::pBackgroundLoading3D)
    void*          backgroundLoadingRef;            // 5F8  src: FO4_PDB (TESObjectREFR::pBackgroundLoadingRef)
    unsigned char  systemOutput;                    // 600  src: FO4_PDB (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
    void*          lastRefSearchScript;             // 608  src: FO4_PDB (Script::pLastRefSearchScript)
    unsigned int   lastRefSearchIndex;              // 610  src: FO4_PDB (Script::iLastRefSearchIndex)
    int            lastVarSearchID;                 // 614  src: FO4_PDB (ScriptLocals::iLastVarSearchID)
    void*          lastRefObject;                   // 618  src: FO4_PDB (Script::pLastRefObject)
    void*          scopeQuest;                      // 620  src: FO4_PDB (Script::pScopeQuest)
    void*          lastScriptLocals;                // 628  src: FO4_PDB (Script::pLastScriptLocals)
    void*          lastVar;                         // 630  src: FO4_PDB (ScriptLocals::pLastVar)
    void*          lastVarSearchScriptLocals;       // 638  src: FO4_PDB (ScriptLocals::pLastVarSearchScriptLocals)
    void*          scopePackageDataList;            // 640  src: FO4_PDB (Script::pScopePackageDataList)
    void*          scopeActor;                      // 648  src: FO4_PDB (Script::pScopeActor)
    void*          scopeEvent;                      // 650  src: FO4_PDB (Script::pScopeEvent)
    long long      crimeVictim;                     // 658  src: FO4_PDB (Script::pCrimeVictim)
    unsigned int   activateRecurseCount;            // 660  src: FO4_PDB (irecursecount in Script::ActivateFunction)
    unsigned char _pad_664[0x4];
    char*          npcAutoCalcStorage;              // 668  src: FO4_PDB (pthreadLocal, NPCAutoCalc::ThreadLocalStorage)
    unsigned int   threadSpecificFlags;             // 670  src: FO4_PDB (BGSSaveLoadGame::iThreadSpecificFlags)
    unsigned int   outOfMemPasses;                  // 674  src: FO4_PDB (ioutofmempasses)
    unsigned char  collectGarbage;                  // 678  src: LE_MAP (GarbageCollector::bCollectGarbageS)
    unsigned char _pad_679[0x7];
    void*          slotCurrentlyBeingReplaced;      // 680  src: FO4_PDB (pSlotCurrentlyBeingReplaced)
    unsigned int   taskQueueThreadBit;              // 688  src: GUESS (confidence: medium) (from its use)
    unsigned char _pad_68C[0x4];
    void*          pathingStreamScrapMaps;          // 690  src: FO4_PDB (PathingStreamScrapMaps::pInstance)
    void*          combatObjectSaveLoadManager;     // 698  src: FO4_PDB (CombatObjectSaveLoadManager::pInstance)
    void*          currentThread;                   // 6A0  src: FO4_PDB (CombatBehaviorController::pCurrentThread)
    unsigned char _pad_6A8[0x1];
    unsigned char  allowSizeRestrictedHeapUse;      // 6A9  src: FO4_PDB (sbAllowSizeRestrictedHeapUse)
    unsigned char _pad_6AA[0x6];
    int            isInitingThread;                 // 6B0  src: FO4_PDB (uiisInitingThread)
    int            inPMPCount;                      // 6B4  src: FO4_PDB (uiinPMPCount)
    unsigned int   passNumber;                      // 6B8  src: FO4_PDB (uipassNumber)
    unsigned char _pad_6BC[0x4];
    void*          threadScrapHeap;                 // 6C0  src: FO4_PDB (pthreadScrapHeap)
    unsigned char _pad_6C8[0xA0];
    unsigned int   memContext;                      // 768  src: FO4_PDB (etMemContextS)
    unsigned char _pad_76C[0x8];
    unsigned int   currentWarningContext;           // 774  src: FO4_PDB (BSCoreMessage::sCurrentWarningContext)
    unsigned char _pad_778[0x108];
    unsigned int   threadStageIndex;                // 880  src: FO4_PDB (uiThreadStageIndex)
    unsigned char _pad_884[0x4];
    void*          onWaitHandleCB;                  // 888  src: FO4_PDB (BSResource::IEntryDBThreadData::pOnWaitHandleCB)
    void*          unk890;                          // 890
    unsigned int   unk898;                          // 898
    unsigned char _pad_89C[0x14];
    unsigned char  exePath;                         // 8B0  src: FO4_PDB (pexePath)
    unsigned char _pad_8B1[0x107];
    char*          linkIDBlocks;                    // 9B8  src: FO4_PDB (pLinkIDBlocksAS)
    char*          linkIDs;                         // 9C0  src: FO4_PDB (pLinkIDAS)
    unsigned char  destroyAppData;                  // 9C8  src: LE_MAP (NiSourceTexture::ms_bDestroyAppData)
    unsigned char _pad_9C9[0x3];
    int            lastCycle;                       // 9CC  src: FO4_PDB (seLastCycle in NiTimeController::ComputeScaledTime)
    float          lastHi;                          // 9D0  src: FO4_PDB (sfLastHi)
    float          lastLo;                          // 9D4  src: FO4_PDB (sfLastLo)
    float          lastTime;                        // 9D8  src: FO4_PDB (sfLastTime)
    float          lastScaled;                      // 9DC  src: FO4_PDB (sfLastScaled)
    unsigned int   textureLoadMethod;               // 9E0  src: LE_MAP (NiTexture::RendererData::iLoadMethod)
    unsigned char _pad_9E4[0x1];
    unsigned char  textureDBForceRelease;           // 9E5  src: FO4_PDB (BSTextureDB::bForceRelease)
    unsigned char _pad_9E6[0x2];
    unsigned int   syncMode;                        // 9E8  src: LE_MAP (bhkNiCollisionObject::eSyncMode)
    unsigned char  queueShaderLoads;                // 9EC  src: LE_MAP (BSLightingShader::bQueueShaderLoads)
    unsigned char _pad_9ED[0x3];
    unsigned int   skyShaderTechnique;              // 9F0  src: GUESS (confidence: medium) (from its use)
    unsigned int   renderContextIndex;              // 9F4  src: GUESS (confidence: medium) (from its use)
    float          effectShaderFarPlane;            // 9F8  src: GUESS (confidence: medium) (from its use)
    float          effectShaderNearPlane;           // 9FC  src: GUESS (confidence: low) (from its use)
    unsigned char _pad_A00[0x2000];
    void*          lastSkinInstance;                // 2A00  src: GUESS (confidence: medium) (BSShader::SetupBoneMatrices compares its skin with it)
    int            initThreadEpoch;                 // 2A08  src: CRT_LIB (_Init_thread_epoch)
};
static_assert(offsetof(ModuleTlsBlock, textureReadLevel) == 0x5D4, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, systemOutput) == 0x600, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, crimeVictim) == 0x658, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, currentThread) == 0x6A0, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, threadScrapHeap) == 0x6C0, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, memContext) == 0x768, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk898) == 0x898, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, effectShaderFarPlane) == 0x9F8, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, lastSkinInstance) == 0x2A00, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, initThreadEpoch) == 0x2A08, "ModuleTlsBlock layout");
static_assert(sizeof(ModuleTlsBlock) == 0x2A10, "ModuleTlsBlock layout");

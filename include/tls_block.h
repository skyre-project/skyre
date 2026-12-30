// tls_block.h -- ModuleTlsBlock: a typing VIEW of this module's thread-local block, the per-thread copy of the .tls
// section that retail code reaches as ((char**)__readgsqword(0x58))[_tls_index].
// Members sit at their retail offsets, read off the accesses of the functions that use the block
// (the per-function SHAPE structs this type replaces agree on each one). Names tagged LE_MAP or FO4_PDB are the original
// variable names without their type prefix, found by the order of the variables and by the functions that use them; every unk<offset> is a slot of unknown purpose.
// This header defines NO thread variables and no labels: the block's contents and the names of its slots
// (core1_tlsAllocTag, boot_tls2a08, *_tls<hex>) belong to our tools and src/initdata/
// tls_template.asm, which this view never touches. Name src: GUESS (confidence: medium) (the per-thread block of the
// module's TLS; +0x768 is the variable our code also declares as core1_tlsAllocTag, +0x2A08 is the CRT _Init_thread_epoch).
#pragma once
#include <stddef.h>

struct ModuleTlsBlock {
    unsigned char _pad_0[0x5D4];
    unsigned int textureReadLevel;                // 5D4  // src: LE_MAP (ModelLoader::eTextureReadLevel)
    unsigned char saveLoad;               // 5D8  // src: FO4_PDB (TESDataHandler::bSaveLoad)
    unsigned char _pad_5D9[0x17];
    void* backgroundLoading3D;                       // 5F0  // src: LE_MAP (TESObjectREFR::pBackgroundLoading3D)
    void* backgroundLoadingRef;                       // 5F8  // src: LE_MAP (TESObjectREFR::pBackgroundLoadingRef)
    unsigned char systemOutput;               // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
    void* lastRefSearchScript;                       // 608  // src: LE_MAP (Script::pLastRefSearchScript)
    unsigned char _pad_610[0x4];
    int lastVarSearchID;                         // 614  // src: FO4_PDB (ScriptLocals::iLastVarSearchID)
    unsigned char _pad_618[0x8];
    void* scopeQuest;                       // 620  // src: LE_MAP (Script::pScopeQuest)
    unsigned char _pad_628[0x8];
    void* lastVar;                       // 630  // src: FO4_PDB (ScriptLocals::pLastVar)
    void* lastVarSearchScriptLocals;                       // 638  // src: FO4_PDB (ScriptLocals::pLastVarSearchScriptLocals)
    void* scopePackageDataList;                       // 640  // src: LE_MAP (Script::pScopePackageDataList)
    void* scopeActor;                       // 648  // src: LE_MAP (Script::pScopeActor)
    unsigned char _pad_650[0x8];
    long long crimeVictim;                   // 658  // src: FO4_PDB (Script::pCrimeVictim)
    unsigned char _pad_660[0x10];
    unsigned int threadSpecificFlags;                // 670  // src: LE_MAP (BGSSaveLoadGame::iThreadSpecificFlags)
    unsigned char _pad_674[0x4];
    unsigned char collectGarbage;               // 678  // src: LE_MAP (GarbageCollector::bCollectGarbageS)
    unsigned char _pad_679[0x7];
    void* slotCurrentlyBeingReplaced;                       // 680  // src: FO4_PDB (pSlotCurrentlyBeingReplaced)
    unsigned int unk688;                // 688
    unsigned char _pad_68C[0x4];
    void* pathingStreamScrapMaps;                       // 690  // src: LE_MAP (PathingStreamScrapMaps::pInstance)
    unsigned char _pad_698[0x8];
    void* currentThread;                       // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
    unsigned char _pad_6A8[0xC];
    int inPMPCount;                         // 6B4  // src: FO4_PDB (uiinPMPCount)
    unsigned int passNumber;                // 6B8  // src: FO4_PDB (uipassNumber)
    unsigned char _pad_6BC[0x4];
    void* threadScrapHeap;                       // 6C0  // src: FO4_PDB (pthreadScrapHeap)
    unsigned char _pad_6C8[0xA0];
    unsigned int memContext;              // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x8];
    unsigned int currentWarningContext;                // 774  // src: LE_MAP (BSCoreMessage::sCurrentWarningContext)
    unsigned char _pad_778[0x118];
    void* unk890;                       // 890
    unsigned int unk898;                // 898
    unsigned char _pad_89C[0x14C];
    unsigned int syncMode;                // 9E8  // src: LE_MAP (bhkNiCollisionObject::eSyncMode)
    unsigned char _pad_9EC[0x4];
    unsigned int unk9F0;                // 9F0
    unsigned char _pad_9F4[0x4];
    float unk9F8;                       // 9F8
    float unk9FC;                       // 9FC
    unsigned char _pad_A00[0x2000];
    void* unk2A00;                      // 2A00
    int initThreadEpoch;                // 2A08 CRT _Init_thread_epoch (boot_tls2a08) (src: CRT_LIB)
};
static_assert(offsetof(ModuleTlsBlock, textureReadLevel) == 0x5D4, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, systemOutput) == 0x600, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, crimeVictim) == 0x658, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, currentThread) == 0x6A0, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, threadScrapHeap) == 0x6C0, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, memContext) == 0x768, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk898) == 0x898, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk9F8) == 0x9F8, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk2A00) == 0x2A00, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, initThreadEpoch) == 0x2A08, "ModuleTlsBlock layout");
static_assert(sizeof(ModuleTlsBlock) == 0x2A10, "ModuleTlsBlock layout");

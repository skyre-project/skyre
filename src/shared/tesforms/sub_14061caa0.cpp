// name: BGSSaveLoadGlobalData::FinishLoadGlobalData  // src: LE_MAP (?FinishLoadGlobalData@BGSSaveLoadGlobalData@@SA_NIPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Last step of loading a save: lets the owners of the global data types [first, last) finish what they read.
#include "types/BGSLoadGameBuffer.h"
#include "types/Sky.h"
#include "global_names.h"  // global names

// The global data types of a save file (src: COMMUNITY, the save format as UESP documents it); only those with a last step.
enum GlobalDataType : unsigned int {
    kTES = 2,
    kCreatedObjects = 4,
    kWeather = 6,
    kLastGeneralType = 8,
    kProcessLists = 100,
    kCombat = 101,
    kInterface = 102,
    kPlayerControls = 110,
    kLastPlayerType = 114,
    kTempEffects = 1000,
    kLastScriptType = 1005,
};

struct LoadBuffer {
    char body[0x28];  // BGSLoadGameBuffer
    __forceinline LoadBuffer();
    __forceinline ~LoadBuffer();
};

extern "C" void* BGSLoadGameBuffer_ctor(LoadBuffer* self);  // 140637820: BGSLoadGameBuffer::BGSLoadGameBuffer
extern "C" void BGSLoadGameBuffer_dtor(LoadBuffer* self);  // 140637850: BGSLoadGameBuffer::~BGSLoadGameBuffer
extern "C" void TES_FinishLoadGame(void* tes);  // 1401a7980
extern "C" void BGSCreatedObjectManager_PerformQueuedDeletes(void* createdObjects);  // 14063efc0
extern "C" void Sky_FinishLoadGame(Sky* self, LoadBuffer* buffer);  // 1404181d0: Sky::FinishLoadGame
extern "C" void CombatManager_FinishLoadGame(void* combatManager, LoadBuffer* buffer);  // 1408540a0
extern "C" void sub_140991a10(LoadBuffer* buffer);
extern "C" void EmptyFunction_66fa0(void* ui, LoadBuffer* buffer);  // 140a66fa0: does nothing
extern "C" void sub_1407afb40(void* playerControls, LoadBuffer* buffer);
extern "C" void ProcessLists_FinishLoadTempEffects(void* processLists, LoadBuffer* buffer);  // 1407874d0
extern "C" void SaveGameWarning(const char* format, ...);  // 140614100: log

extern "C" void* DAT_1432303b8;
extern "C" void* DAT_14219e588;
extern "C" void* DAT_143254a78;
extern "C" void* DAT_1432113e8;
extern "C" void* DAT_1431a5698;
extern "C" void* DAT_14219e570;

LoadBuffer::LoadBuffer() { BGSLoadGameBuffer_ctor(this); }
LoadBuffer::~LoadBuffer() { BGSLoadGameBuffer_dtor(this); }

static __forceinline bool IsGlobalDataType(unsigned int type) {
    return type <= kLastGeneralType || (type >= kProcessLists && type <= kLastPlayerType) || (type >= kTempEffects && type <= kLastScriptType);
}

extern "C" void sub_14061caa0(unsigned int first, unsigned int last) {
    LoadBuffer buffer;
    for (unsigned int type = first; type < last; ++type) {
        switch (type) {
        case kTES:
            TES_FinishLoadGame(g_tes);
            break;
        case kCreatedObjects:
            BGSCreatedObjectManager_PerformQueuedDeletes(BGSCreatedObjectManager_pInstance);
            break;
        case kWeather:
            Sky_FinishLoadGame(Sky::GetInstance(), &buffer);
            break;
        case kCombat:
            CombatManager_FinishLoadGame(pCombatManager, &buffer);
            break;
        case kInterface:
            sub_140991a10(&buffer);
            EmptyFunction_66fa0(g_MainInitializeAfterDataLoad_ptr, &buffer);
            break;
        case kPlayerControls:
            sub_1407afb40(PlayerControls_pInstance, &buffer);
            break;
        case kTempEffects:
            ProcessLists_FinishLoadTempEffects(ProcessLists_pInstance, &buffer);
            break;
        default:
            if (!IsGlobalDataType(type))
                SaveGameWarning("Unknown global data type %i in FinishLoadGlobalData()", type);
            break;
        }
    }
}

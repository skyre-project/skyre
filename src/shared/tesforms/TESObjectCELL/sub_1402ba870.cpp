// name: TESObjectCELL_FlushManagerAndQueryStatus  // src: GUESS (confidence: low) (calls vtable slot 0x190 on a global manager, then two unnamed helpers; the folder class is unclear)
// sub_1402ba870: vtable slot 0x190 on *DAT_1421a0598 if non-null; then sub_140ec1e40, else sub_140ec1d30(13)
#include "types/bhkWorld.h"
#include "global_names.h"  // global names
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned int idx);  // 140ec1d30
extern "C" int BSThreadStagesManager_QLocalStageIndex();  // 140ec1e40
extern "C" void* DAT_1421a0598;

extern "C" int sub_1402ba870(void) {
    bhkWorld* manager = (bhkWorld*)*(void**)ExteriorCellSingleton_pInstance;  // src: GUESS (low)
    if (manager)
        ((void (*)(void*, unsigned))(*(bhkWorld_vtbl**)manager)->Update)(manager, 0);
    int status = BSThreadStagesManager_QLocalStageIndex();  // src: GUESS (low)
    // a zero status falls back to the helper with index 13
    if (status == 0)
        return BSThreadStagesManager_SetThreadStage(status + 0xd);  // src: GUESS (low)
    return status;  // src: GUESS (low)
}

// name: Journal_SystemTab_SaveControls  // src: GUESS (confidence: medium) (saves the changed controls, resolves the linked ones again and sends a UI message)
#include "global_names.h"  // global names
extern "C" void* DAT_1431a5690;
extern "C" void ControlMap_SaveRemappings(void* p);  // 140ceef40
extern "C" void ControlMap_ResolveLinkedMappings(void* p);  // 140cefed0
extern "C" long long UIMessageQueue_CreateAndQueueMessage_35cc0();  // 140935cc0

extern "C" long long sub_1409a73e0() {
    ControlMap_SaveRemappings(ControlMap_pInstance);
    ControlMap_ResolveLinkedMappings(ControlMap_pInstance);
    return UIMessageQueue_CreateAndQueueMessage_35cc0();
}

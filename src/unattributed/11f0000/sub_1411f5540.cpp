// name: DispatchEventToManager  // src: GUESS (confidence: low) (fetches a singleton pointer twice, calls helper with arg, tail-calls dispatcher with flag 0)
// sub_1411f5540: calls sub_140ec3870 -> sub_140ec3a80(v, taskGroup), then tail-calls sub_140ec3aa0(sub_140ec3870(), taskGroup, 0).
#include "types/Struct_140ec3aa0.h"
#include "types/BSWin32TaskletManager.h"
struct BSTaskletManager;
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a80
extern "C" long long BSTaskletManager_DestroyTaskGroup(BSWin32TaskletManager* a, Struct_140ec3aa0* b, unsigned int c);

extern "C" long long sub_1411f5540(Struct_140ec3aa0* taskGroup /* src: GUESS (low) */) {
    BSWin32TaskletManager* first = BSTaskletManager_QInstance();  // src: GUESS (low)
    BSTaskletManager_CloseTaskGroup(first, taskGroup);
    BSWin32TaskletManager* second = BSTaskletManager_QInstance();  // src: GUESS (low)
    return BSTaskletManager_DestroyTaskGroup(second, taskGroup, 0);
}

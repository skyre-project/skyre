// name: AIProcedureFactoryRegistry::GetSingleton  // src: GUESS (confidence: low) (thread-local lazy init of a 0x320-byte global object with atexit destructor, called from RegisterAIP)
#include "creator_managers.h"

extern "C" void* sub_14045ae70() {
    return creator_managers::ProcedureTreeItems::GetSingleton();
}

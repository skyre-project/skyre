// name: GetStaticTableInstance  // src: GUESS (confidence: low) (TLS-generation guarded lazy init, zeroes 0x1820-byte table, registers atexit cleanup, returns static)
#include "creator_managers.h"

extern "C" void* sub_1407d77b0() {
    return creator_managers::CachedEntries::GetSingleton();
}

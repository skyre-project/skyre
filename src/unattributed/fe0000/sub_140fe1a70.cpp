// name: CreateMemoryManagedObject  // src: GUESS (confidence: low) (lazy-inits MemoryManager, allocates 0x98 bytes, constructs via sub_140fe1390, else returns 0)
#include "new_object.h"

MADE_BY(BSPSysArrayEmitter, 0x98, 140fe1390);

// Makes one BSPSysArrayEmitter.
extern "C" long long sub_140fe1a70() throw(...) {
    return (long long)new made::BSPSysArrayEmitter;
}

// name: SynchronizedMap::GetField30  // src: GUESS (confidence: low) (reads the field at that offset; nothing else happens)
#include "types/SynchronizedMap.h"

extern "C" unsigned int sub_140fc4fa0(SynchronizedMap* self) {
    return self->entryCount;
}

// name: GFxResource::AddRef  // src: FO4_PDB (order: Scaleform::GFx::Resource::AddRef; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
// Atomically increments the 32-bit reference count at +0x8 and returns the old count.
#include <intrin.h>
#include "engine_views.h"

extern "C" long sub_140d077d0(const char* obj) {
    return _InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)obj)->refCount)[0], 1);
}

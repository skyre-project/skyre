// name: hkStatisticsCollector::addObjectChunk  // src: GUESS (confidence: high) (the counterpart of addNormalChunk with the memory type MEM_OBJECT)
// Tells the collector about the memory of an object itself. Without an allocated size the heap is asked for it.
#include "havok_b_statistics.h"

extern "C" void sub_140ab0640(havok::StatisticsCollector* self, const char* name, const void* chunk, int size, int allocatedSize) {
    self->AddChunk(havok::kChunkObject, name, chunk, size, allocatedSize);
}

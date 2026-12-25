// name: hkStatisticsCollector::addNormalChunk  // src: LE_MAP (?addNormalChunk@hkStatisticsCollector@@QAEXPBDPBXHH@Z, grow rv6 G1)
// Tells the collector about memory from the normal heap. Without an allocated size the heap is asked for it.
#include "havok_b_statistics.h"

extern "C" void sub_140ab05c0(havok::StatisticsCollector* self, const char* name, const void* chunk, int size, int allocatedSize) {
    self->AddChunk(havok::kChunkNormal, name, chunk, size, allocatedSize);
}

// name: StaticInit_BSTArray_143211008  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141791850 for exit; used by MarketplaceDataProducer::Shutdown sub_14059b760)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143211008[];
extern "C" void sub_141791850();

extern "C" void sub_140091d70() {
    static_object::Array(g_DownloadQueue_Update_BSTArrayHeapAllocator, sub_141791850);
}

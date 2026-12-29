// name: FlushAlphaGroupQueueJob  // src: COMMUNITY (CrashLogger; the code agrees: job wrapper flushing culling process pending alpha geometry)
#include "types/Struct_14152bad0.h"

extern "C" long long BSCullingProcess_ProcessPendingGeometry(void*);  // 140fee400

extern "C" long long sub_14152bb40(Struct_14152bad0* self) {
    return BSCullingProcess_ProcessPendingGeometry(self->unk30);
}

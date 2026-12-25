// name: Struct_14152bad0::CallField30  // src: GUESS (confidence: low) (passes on the field at that offset; nothing else happens)
#include "types/Struct_14152bad0.h"

extern "C" long long BSCullingProcess_ProcessPendingGeometry(void*);  // 140fee400

extern "C" long long sub_14152bb40(Struct_14152bad0* self) {
    return BSCullingProcess_ProcessPendingGeometry(self->unk30);
}

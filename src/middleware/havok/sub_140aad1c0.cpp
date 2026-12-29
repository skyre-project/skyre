// name: hkStdioStreamWriter::~hkStdioStreamWriter  // src: LE_MAP (??1hkStdioStreamWriter@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkStdioStreamWriter)
// sub_140aad1c0: hkStdioStreamWriter dtor thunk; sets vptrs, calls base dtor, returns base vftable.
#include "types/hkStdioStreamWriter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419bf040[];
extern "C" char DAT_141820b98[];
extern "C" void hkStdioStreamWriter_close(hkStdioStreamWriter* self);  // 140aad180

extern "C" void* sub_140aad1c0(hkStdioStreamWriter* self) {
    *(void**)self = hkStdioStreamWriter_vftable;
    hkStdioStreamWriter_close(self);
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}

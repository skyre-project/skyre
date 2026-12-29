// name: hkxVertexBuffer::hkxVertexBuffer  // src: LE_MAP (??0hkxVertexBuffer@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by the vtables it references: hkxVertexBuffer)
#include "types/hkxVertexBuffer.h"
#include "global_names.h"
extern "C" char DAT_141a1b5b0[];
extern "C" char* ReturnArgument_a3700(char* a);  // 140ca3700
extern "C" hkxVertexBuffer* sub_140ca3780(hkxVertexBuffer* a) {
    *(void**)a = hkxVertexBuffer_vftable;
    ReturnArgument_a3700((char*)&a->desc);
    return a;
}

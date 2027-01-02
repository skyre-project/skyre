// BSNavmeshEdgeExtraInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshEdgeExtraInfo.h
#include "types/BSNavmeshEdgeExtraInfo.h"
#include "types/BSPathingStreamWrite.h"
#include "types/PathingStreamMasterFileRead.h"
#include <windows.h>
extern "C" __int64 sub_1411ebb70(void* a, void* b);
extern "C" long long sub_1411ebbb0(void* self, PathingStreamMasterFileRead* a2);

// sub_14124afe0  name: BSNavmeshEdgeExtraInfo::Write  // src: FO4_PDB (BSNavmeshEdgeExtraInfo::Write, exact hash of the masked bytes, unique on both sides)
// sub_14124afe0: calls vtbl[+0x20] of a2 with *a1, then tail-calls sub_1411ebb70(a1+1, a2).
__int64 BSNavmeshEdgeExtraInfo::Write(BSPathingStreamWrite* obj /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(14124afe0);
    BSNavmeshEdgeExtraInfo* value /* src: GUESS (low) */ = this;
    // vtbl slot 0x20 (index 4) is called with the dword at value; the object's vtable is not in the headers yet.
    obj->DoWrite_4(*(unsigned int*)value);
    return sub_1411ebb70(value->portal, obj);
}

// sub_14124b020  name: BSNavmeshEdgeExtraInfo::Read  // src: FO4_PDB (BSNavmeshEdgeExtraInfo::Read, exact hash of the masked bytes, unique on both sides)
// sub_14124b020: virtual getter into *a1, then forwards to sub_1411ebbb0(a1+1 dword, a2).
long long BSNavmeshEdgeExtraInfo::Read(PathingStreamMasterFileRead* obj /* src: GUESS (medium) */) {
    SKD_FN(14124b020);
    BSNavmeshEdgeExtraInfo* dst /* src: GUESS (medium) */ = this;
    int value;  // src: GUESS (medium)
    // virtual slot 0x20 writes the int through the out-pointer
    ((void (*)(void*, int*))(*(PathingStreamMasterFileRead_vtbl**)(obj))->DoRead_4)(obj, &value);
    *(int*)dst = value;
    // ProcessDataPair: the forwarded target receives the slot just past dst
    return sub_1411ebbb0(dst->portal, obj);
}

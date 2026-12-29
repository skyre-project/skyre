// BSNavmeshEdgeExtraInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshEdgeExtraInfo.h
#include "types/BSNavmeshEdgeExtraInfo.h"
#include "types/BSPathingStreamWrite.h"
#include "types/PathingStreamMasterFileRead.h"
#include <windows.h>
namespace {
// Struct_14124afe0_value: the part of an object this function uses; src: SHAPE (a view, used as BSNavmeshEdgeExtraInfo by the code it comes from or goes to, field names from there)
struct Struct_14124afe0_value {
    unsigned char _pad_0[0x4];
    unsigned char portal[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124afe0_value) == 0x8, "Struct_14124afe0_value layout");
}
extern "C" __int64 sub_1411ebb70(void* a, void* b);
namespace {
// Struct_14124b020_dst: the part of an object this function uses; src: SHAPE (a view, used as BSNavmeshEdgeExtraInfo by the code it comes from or goes to, field names from there)
struct Struct_14124b020_dst {
    unsigned char _pad_0[0x4];
    unsigned char portal[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124b020_dst) == 0x8, "Struct_14124b020_dst layout");
}
extern "C" long long sub_1411ebbb0(void* self, PathingStreamMasterFileRead* a2);

// sub_14124afe0  name: BSNavmeshEdgeExtraInfo::Write  // src: FO4_PDB (BSNavmeshEdgeExtraInfo::Write, exact hash of the masked bytes, unique on both sides)
// sub_14124afe0: calls vtbl[+0x20] of a2 with *a1, then tail-calls sub_1411ebb70(a1+1, a2).
__int64 BSNavmeshEdgeExtraInfo::Write(BSPathingStreamWrite* obj /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(14124afe0);
    Struct_14124afe0_value* value /* src: GUESS (low) */ = (Struct_14124afe0_value*)this;
    // vtbl slot 0x20 (index 4) is called with the dword at value; the object's vtable is not in the headers yet.
    obj->DoWrite_4(*(unsigned int*)value);
    return sub_1411ebb70(value->portal, obj);
}

// sub_14124b020  name: BSNavmeshEdgeExtraInfo::Read  // src: FO4_PDB (BSNavmeshEdgeExtraInfo::Read, exact hash of the masked bytes, unique on both sides)
// sub_14124b020: virtual getter into *a1, then forwards to sub_1411ebbb0(a1+1 dword, a2).
long long BSNavmeshEdgeExtraInfo::Read(PathingStreamMasterFileRead* obj /* src: GUESS (medium) */) {
    SKD_FN(14124b020);
    Struct_14124b020_dst* dst /* src: GUESS (medium) */ = (Struct_14124b020_dst*)this;
    int value;  // src: GUESS (medium)
    // virtual slot 0x20 writes the int through the out-pointer
    ((void (*)(void*, int*))(*(PathingStreamMasterFileRead_vtbl**)(obj))->DoRead_4)(obj, &value);
    *(int*)dst = value;
    // ProcessDataPair: the forwarded target receives the slot just past dst
    return sub_1411ebbb0(dst->portal, obj);
}

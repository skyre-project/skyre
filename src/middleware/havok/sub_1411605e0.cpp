// name: hkKdTreeBuildingUtils::buildTree  // src: LE_MAP (?buildTree@hkKdTreeBuildingUtils@@SAXAAUWorkingSet@hkKdTreeBuildInput@@PAVhkKdTreeNode@@PAUhkKdTreeProjectedEntry@@HHHAAH@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411605e0: Havok-side query helper. Builds a request record (ids a1/a4/a5, a 32-byte key blob initialised to
// "no id", a constant 16-byte header from DAT_14325b880, and a 272-byte scratch area initialised by sub_14115e470),
// runs sub_14115e4e0 over it and stores the integer result in *a7; sub_14115e4d0 then tears the scratch area down.
#include "global_names.h"  // global names

namespace {
// Struct_1411605e0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411605e0_b {
    unsigned short unk00;               // 00
    unsigned char unk02[0xA];           // 02  src: SHAPE (embedded object: address only)
    unsigned short unk0C;               // 0C
    unsigned char unk0E[0x2];           // 0E  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411605e0_b) == 0x10, "Struct_1411605e0_b layout");
}
namespace {
struct __declspec(align(16)) V128 {
    long long lo, hi;
};
struct __declspec(align(16)) Blob32 {
    unsigned char b[32];
};
struct Req {
    long long v10;
    int v11, v12, v13, v14;
    Blob32 v15;
    char* v16;
    V128 v17;
    unsigned char v18[272];
};
}

extern "C" void sub_14115e470(char* a);
extern "C" void EmptyFunction_5e4d0(char* a);  // 14115e4d0
extern "C" int BuildKDTreeNode(void* a, void* b, long long c, void* d, void* e);  // 14115e4e0
extern "C" char DAT_14325b880[];

extern "C" void sub_1411605e0(long long buffers, long long treeOut, long long projEntOut, int treeOutSize, int numPrims, int numAvailableEmptyNodes, int* maxDepthOut) {
    Req r;
    Blob32 blob;
    long long curTreeOut;
    int maxDepth;

    ((Struct_1411605e0_b*)blob.b)->unk0C = 0xFFFF;
    *(int*)((Struct_1411605e0_b*)blob.b)->unk02 = 0;
    ((Struct_1411605e0_b*)blob.b)->unk00 = 0;
    *(int*)((Struct_1411605e0_b*)blob.b)->unk0E = -1;
    r.v17 = *(V128*)g_InitMovemaskLaneMaskTable_vector;
    r.v10 = buffers;
    r.v15 = blob;
    maxDepth = 1;
    curTreeOut = treeOut;
    r.v11 = 0;
    r.v13 = 0;
    r.v14 = numPrims;
    r.v12 = treeOutSize;
    sub_14115e470((char*)r.v18);
    r.v16 = (char*)r.v18;
    numPrims = numAvailableEmptyNodes;
    int kdTreeNode = BuildKDTreeNode(&r.v10, &curTreeOut, projEntOut, &maxDepth, &numPrims);
    *maxDepthOut = kdTreeNode;
    EmptyFunction_5e4d0((char*)r.v18);
}

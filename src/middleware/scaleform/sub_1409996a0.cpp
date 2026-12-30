// name: MapMenu_SelectMarkerByHandle  // src: GUESS (confidence: low) (looks for the visible target of a marker and opens it when its handle is still valid, else -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Table-validated lookup: resolves a handle via sub_140999780, checks the 0x1421a4280 entry, then dispatches to sub_14099a680 or returns -1.
#include "global_names.h"  // global names

namespace {
// Struct_1409996a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409996a0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1409996a0_unk08) == 0xC, "Struct_1409996a0_unk08 layout");
}

namespace {
// Struct_1409996a0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409996a0_e {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1409996a0_unk08* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409996a0_e) == 0x10, "Struct_1409996a0_e layout");
}
extern "C" int* Map_GetVisibleTarget(int* out, int* in, void* p, int map, bool f);  // 140999780
extern "C" unsigned char AreMarkersInSameWorld(void* p);  // 14099a5a0
extern "C" __int64 MapMenu_AddTarget(__int64, int* p, int kind, int a5, long long str);  // 14099a680
extern "C" char DAT_1421a4280[];
extern "C" int DAT_143230774;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1409996a0(long long menu /* src: GUESS (medium) */, int* handlePtr /* src: GUESS (medium) */, void* markerRef /* src: GUESS (medium) */, int targetFlags /* src: GUESS (medium) */, int map /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */) {
    int targetHandle = *handlePtr;
    int visibleTarget;
    Map_GetVisibleTarget(&visibleTarget, &targetHandle, markerRef, map, true);
    int savedVisibleTarget = visibleTarget;
    unsigned idx = (unsigned)savedVisibleTarget & 0xFFFFFu;
    Struct_1409996a0_e* e = &((Struct_1409996a0_e*)BSPointerHandleManager_5_HandleEntries)[(size_t)idx];
    if ((e->handleBits & 0x4000000u) == 0 || (((unsigned)savedVisibleTarget ^ e->handleBits) & 0x3F00000u) != 0 || (e->refObject->unk08 >> 11) != idx || savedVisibleTarget == hPlayer || !AreMarkersInSameWorld(markerRef)) {
        return -1;
    }
    targetHandle = savedVisibleTarget;
    return MapMenu_AddTarget(menu, &targetHandle, targetFlags, map, str);
}

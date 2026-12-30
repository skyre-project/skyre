// name: hkpConvexPieceStreamData::~hkpConvexPieceStreamData_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpConvexPieceStreamData::~hkpConvexPieceStreamData; frees its arrays and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// Havok-style hkBaseObject teardown: frees three hkArray-like buffers via allocator vtable slot 4, resets their headers, sets vftable, returns it.
#include "types/hkpConvexPieceStreamData.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b8d9d0(hkpConvexPieceStreamData* self) {
    int capacityAndFlags = self->convexPieceSingleTriangles.capacityAndFlags;
    self->convexPieceSingleTriangles.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->convexPieceSingleTriangles.data, (unsigned)((capacityAndFlags & 0x3fffffff) << 2));
    self->convexPieceSingleTriangles.data = 0;
    self->convexPieceSingleTriangles.capacityAndFlags = 0x80000000;
    int storageFlags = self->convexPieceOffsets.capacityAndFlags;
    self->convexPieceOffsets.size = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->convexPieceOffsets.data, (unsigned)((storageFlags & 0x3fffffff) << 2));
    self->convexPieceOffsets.data = 0;
    self->convexPieceOffsets.capacityAndFlags = 0x80000000;
    int streamCap = self->convexPieceStream.capacityAndFlags;
    self->convexPieceStream.size = 0;
    if (streamCap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->convexPieceStream.data, (unsigned)((streamCap & 0x3fffffff) << 2));
    self->convexPieceStream.data = 0;
    self->convexPieceStream.capacityAndFlags = 0x80000000;
    *(void**)self = vtbl_141820b98;
    return (void**)vtbl_141820b98;
}

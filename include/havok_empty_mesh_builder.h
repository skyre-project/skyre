// havok_empty_mesh_builder.h -- a hkpCompressedMeshShapeBuilder as its constructor leaves it.
// Names src: HAVOK_SDK for the fields
#pragma once
#include <float.h>
#include "havok_array_copy.h"
#include "types/hkpCompressedMeshShapeBuilder.h"

namespace havok {

// All but the last three sizes.
__forceinline void InitStatistics(hkpCompressedMeshShapeBuilder__Statistics* statistics) {
    statistics->numVertices = 0;
    statistics->numTriangles = 0;
    statistics->maxExtent = 0.0f;
    statistics->maxIndex = 0;
    statistics->error = 0.0f;
    statistics->numBigTriangles = 0;
    statistics->numBigVertices = 0;
    statistics->numExcessVertices = 0;
    statistics->numChunks = 0;
    statistics->size = 0;
    statistics->compressRatio = 0.0f;
    statistics->numStrips = 0;
    statistics->maxOverlap = FLT_MIN;
    statistics->numDegenerate = 0;
    statistics->numChunkClones = 0;
}

// The usual settings, empty geometries and lists. The error and the mesh are not set.
struct EmptyMeshBuilder : hkpCompressedMeshShapeBuilder {
    __forceinline EmptyMeshBuilder() {
        overlapRatio = 0.4f;
        stripperPasses = 1;
        weldVertices = false;
        preserveTjunctions = true;
        TjunctionTolerance = 1e-4f;
        weldTolerance = 1e-3f;
        InitArray(leftOver.vertices);
        InitArray(leftOver.triangles);
        InitArray(Tjunctions);
        InitArray(weldedVertices);
        InitStatistics(&statistics);
        InitArray(bigMapping);
        InitArray(subparts);
        InitArray(shapeKeys);
        createMapping = false;
        InitArray(geometry.vertices);
        InitArray(geometry.triangles);
    }
};

}  // namespace havok

// name: NiOBBNode::ComputeCovarianceAndMean  // src: FO4_PDB (?ComputeCovarianceAndMean@NiOBBNode@@IEAA?AVNiMatrix3@@PEBGPEBVNiPoint3@@PEAMPEAV3@HHPEAH@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 16.4)
// Works out how the triangles spread around their common centre, which becomes the centre of the box.
#include "ni_obb.h"

using namespace ni_math;

extern "C" float (*sub_140f3fc80(obb::Node* self, float (*matrix)[3], const unsigned short (*triangles)[3], const Point3* vertices, const float* areas,
                                 const Point3* centroids, int first, int last, const int* order))[3] {
    float squares[3][3] = {};  // only the upper half
    float mean[3] = {};
    float total = 0.0f;
    for (unsigned short i = (unsigned short)first; i <= last; ++i) {
        const int triangle = order[i];
        const float area = areas[triangle];
        const float* centroid = &centroids[triangle].x;
        const float* corners[3];
        for (int corner = 0; corner < 3; ++corner) corners[corner] = &vertices[triangles[triangle][corner]].x;
        total += area;
        for (int row = 0; row < 3; ++row) {
            mean[row] += centroid[row] * area;
            for (int column = row; column < 3; ++column)
                squares[row][column] += (corners[0][row] * corners[0][column] + centroid[row] * centroid[column] + corners[1][row] * corners[1][column] + corners[2][row] * corners[2][column]) * area;
        }
    }
    const float inverse = 1.0f / total;
    for (float& value : mean) value *= inverse;
    self->box.center = {mean[0], mean[1], mean[2]};
    for (int row = 0; row < 3; ++row)
        for (int column = row; column < 3; ++column)
            matrix[row][column] = matrix[column][row] = inverse * 0.25f * squares[row][column] - mean[row] * mean[column];
    return matrix;
}

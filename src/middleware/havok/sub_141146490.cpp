// name: hkgpMesh::computeVertexNormals  // src: GUESS (confidence: medium) (sets a vector of each vertex from the planes around it)
// The normal of each vertex: the mean of the triangles' normals, each with the angle of its corner for a weight.
#include "havok_gp_mesh.h"

extern "C" float SafeACos(float cosine);  // 140b21cb0: hkMath::acos

extern "C" void sub_141146490(havok::GpMesh* self) {
    using namespace hksimd;
    for (havok::GpVertex* vertex = self->firstVertex; vertex; vertex = vertex->next) Vec(vertex->unk30) = _mm_setzero_ps();
    for (havok::GpTriangle* triangle = self->firstTriangle; triangle; triangle = triangle->next) {
        const __m128 a = Vec(triangle->vertices[0]->position), b = Vec(triangle->vertices[1]->position), c = Vec(triangle->vertices[2]->position);
        const auto length = [](__m128 v) { return Sqrt(Dot3(v, v)); };
        const float ab = length(_mm_sub_ps(a, b)), bc = length(_mm_sub_ps(b, c)), ca = length(_mm_sub_ps(c, a));
        const float abab = ab * ab, caca = ca * ca, bcbc = bc * bc;
        const float cosines[3] = {(caca + abab - bcbc) / (ca * (ab * 2.0f)), (bcbc + abab - caca) / (bc * (ab * 2.0f)), (caca + bcbc - abab) / (bc * 2.0f * ca)};
        const __m128 plane = Vec(triangle->plane);
        for (int i = 0; i < 3; ++i) {
            if (!(cosines[i] > -1.0f) || cosines[i] >= 1.0f)
                continue;
            __m128& normal = Vec(triangle->vertices[i]->unk30);
            normal = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(SafeACos(cosines[i])), plane), normal);
        }
    }
    for (havok::GpVertex* vertex = self->firstVertex; vertex; vertex = vertex->next) {
        __m128& normal = Vec(vertex->unk30);
        const float squared = Dot3(normal, normal);
        normal = squared > 0.0f ? _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(squared)), normal) : _mm_setzero_ps();
        vertex->unk30.w = 0.0f;
    }
    self->isPrepared = true;
}

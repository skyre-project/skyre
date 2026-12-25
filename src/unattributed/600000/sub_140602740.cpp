// name: ResolveCapsuleCollisions  // src: GUESS (confidence: medium) (projects each vertex onto capsule axis, clamps to segment, pushes penetrating vertices out to radius)
// sub_140602740: projects vertices (stride 0x18) out of capsules (stride 0x38)
#include <stdint.h>
#include <intrin.h>

namespace {
struct CapsuleItem {
    float radius;
    float p0x;
    float p0y;
    float p0z;
    float p1x;
    float p1y;
    float p1z;
    char pad[0x1c];
};

struct VertexItem {
    float x;
    float y;
    float z;
    char pad[0x0c];
};

struct CapsuleArray {
    CapsuleItem* data;
    uint64_t unk08;
    uint32_t size;
};

struct VertexArray {
    VertexItem* data;
    uint64_t unk08;
    uint32_t size;
};
}  // namespace

extern "C" void sub_140602740(CapsuleArray* capsules, VertexArray* vertices) {
    for (uint32_t i = 0; i < capsules->size; ++i) {
        CapsuleItem* cap = &capsules->data[i];
        float dx = cap->p1x - cap->p0x;
        float dy = cap->p1y - cap->p0y;
        float dz = cap->p1z - cap->p0z;
        float rSq = cap->radius * cap->radius;

        if (vertices->size > 0) {
            float invLenSq = 1.0f / (dx * dx + dy * dy + dz * dz);
            for (uint32_t j = 0; j < vertices->size; ++j) {
                CapsuleItem* c = &capsules->data[i];
                VertexItem* v = &vertices->data[j];

                float vx = v->x;
                float vy = v->y;
                float vz = v->z;

                // project vertex onto capsule axis, clamp to segment [0, 1]
                float t = ((vx - c->p0x) * dx + (vy - c->p0y) * dy + (vz - c->p0z) * dz) * invLenSq;
                t = (t < 0.0f) ? 0.0f : t;
                t = (t > 1.0f) ? 1.0f : t;

                float cx = dx * t + c->p0x;
                float cy = dy * t + c->p0y;
                float cz = dz * t + c->p0z;

                float ox = vx - cx;
                float oy = vy - cy;
                float oz = vz - cz;

                // push vertices inside the capsule radius out to its surface
                float distSq = ox * ox + oy * oy + oz * oz;
                if (distSq < rSq) {
                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                    if (dist > 0.000001f) {
                        float invDist = 1.0f / dist;
                        ox *= invDist;
                        oy *= invDist;
                        oz *= invDist;
                    } else {
                        ox = 0.0f;
                        oy = 0.0f;
                        oz = 0.0f;
                    }
                    float r = c->radius;
                    v->x = ox * r + cx;
                    v->y = oy * r + cy;
                    v->z = oz * r + cz;
                }
            }
        }
    }
}

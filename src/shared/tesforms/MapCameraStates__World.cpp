// MapCameraStates__World: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapCameraStates__World.h
#include "types/MapCameraStates__World.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" double* sub_1402591c0(void* dst, const void* src);
extern "C" bool TESRegionPointList_IsInsideRegion(void* self, void* pt);  // 14025ad80
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
namespace {
struct Node {
    float* pt;
    Node* next;
};
}

// sub_140998580  name: MapCameraStates::World::RestrictPosition  // src: LE_MAP (?RestrictPosition@World@MapCameraStates@@IAEXAAVNiPoint2@@ABV3@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 11.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140998580: 2D displacement vector from point to closest point on polygon boundary
void MapCameraStates__World::GetClosestBoundaryDisplacement(float* out /* src: GUESS (medium) */, const float* pt /* src: GUESS (medium) */) {
    SKD_FN(140998580);
    float rx = NiPoint2_ZERO;  // src: GUESS (medium) displacement x, default from global
    float ry = g_PlayerControls_Ctor_float;  // src: GUESS (medium) displacement y, default from global

    if (this->mapData) {
        double tmp;  // src: GUESS (medium) point converted to double-precision scratch
        sub_1402591c0(&tmp, pt);
        // BSPolygon2D::ContainsPoint: inside the boundary keeps the default displacement
        if (!TESRegionPointList_IsInsideRegion(this->mapData, &tmp)) {
            unsigned fltMaxBits = 0x7F7FFFFFu;  // FLT_MAX bit pattern
            float fltMax = *(float*)&fltMaxBits;  // src: GUESS (high) FLT_MAX sentinel

            Node* head = (Node*)this->mapData;  // src: GUESS (medium) first node of boundary list
            Node* prev = nullptr;  // src: GUESS (medium) previous node in walk
            Node* cur = head;  // src: GUESS (medium) current node in walk

            float bestX = fltMax;  // src: GUESS (medium) best closest-point x
            float bestDistSq = fltMax;  // src: GUESS (medium) best squared distance
            float bestY = fltMax;  // src: GUESS (medium) best closest-point y
            float px = pt[0];  // src: GUESS (medium) query point x
            float py = pt[1];  // src: GUESS (medium) query point y

            if (head) {
                float* startPoint = head->pt;  // src: GUESS (medium) segment start point
                do {
                    if (!startPoint || prev == head)
                        break;

                    Node* nxt = cur->next;  // src: GUESS (medium) next node in list
                    cur = head;
                    if (nxt)
                        cur = nxt;
                    prev = cur;

                    float* endPoint = cur->pt;  // src: GUESS (medium) segment end point
                    if (endPoint) {
                        float startX = startPoint[0];  // src: GUESS (medium) segment start x
                        float startY = startPoint[1];  // src: GUESS (medium) segment start y
                        float dx = endPoint[0] - startX;  // src: GUESS (medium) segment direction x
                        float dy = endPoint[1] - startY;  // src: GUESS (medium) segment direction y
                        float lenSq = dy * dy + dx * dx;  // src: GUESS (medium) segment length squared
                        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium) segment length
                        if (len > 0.0f) {
                            float invLen = 1.0f / len;  // src: GUESS (medium) inverse length
                            dx *= invLen;
                            dy *= invLen;
                        }
                        float proj = (px * dx + py * dy) - (startY * dy + startX * dx);  // src: GUESS (medium) projection of query onto segment
                        if (proj <= len) {
                            len = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(proj), _mm_setzero_ps()));  // clamp projection to segment start
                        }
                        float cx = dx * len + startX;  // src: GUESS (medium) closest point x on segment
                        float cy = dy * len + startY;  // src: GUESS (medium) closest point y on segment
                        float ex = px - cx;  // src: GUESS (medium) offset x to closest point
                        float ey = py - cy;  // src: GUESS (medium) offset y to closest point
                        float distSq = ey * ey + ex * ex;  // src: GUESS (medium) squared distance
                        if (distSq < bestDistSq) {
                            bestDistSq = distSq;
                            bestX = cx;
                            bestY = cy;
                        }
                    }
                    startPoint = endPoint;
                } while (cur);
            }

            rx = bestX - px;
            ry = bestY - py;
        }
    }

    out[0] = rx;
    out[1] = ry;
}

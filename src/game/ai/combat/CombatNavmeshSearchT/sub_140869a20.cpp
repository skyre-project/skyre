// name: CombatNavmeshSearchT::TestSweptClearance  // src: GUESS (confidence: medium) (sweeps center and side rays by actor radius, clamps end point to navmesh, returns clearance bool)
// sub_140869a20: navmesh pathing ray/cylinder clearance check and target position adjustment
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140869a20_tri: the fields this code uses; src: SHAPE (class not known)
struct Struct_140869a20_tri {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140869a20_tri) == 0x10, "Struct_140869a20_tri layout");
}

namespace {
// Struct_140869a20_triBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140869a20_triBase {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}
namespace {
// Struct_140869a20_actor: the fields this code uses; src: SHAPE (class not known)
struct Struct_140869a20_actor {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
}

namespace {
// Struct_140869a20_navInfo_mesh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140869a20_navInfo_mesh {
    unsigned char _pad_0[0x28];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140869a20_navInfo_mesh) == 0x30, "Struct_140869a20_navInfo_mesh layout");
}

namespace {
// Struct_140869a20_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140869a20_ref {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140869a20_ref) == 0x20, "Struct_140869a20_ref layout");
}
struct Pathing;

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct PathPoint {
    NiPoint3 pos;
    char pad[0x24];

    __forceinline PathPoint() {
        init_default(this);
    }
    __forceinline PathPoint(const NiPoint3* p, const PathPoint* other) {
        init_from(this, p, other);
    }
    __forceinline PathPoint(const PathPoint& rhs) {
        init_copy(this, &rhs);
    }
    __forceinline ~PathPoint() {
        destroy(this);
    }

    static void init_default(PathPoint* self);
    static void init_from(PathPoint* self, const NiPoint3* p, const PathPoint* other);
    static void init_copy(PathPoint* dst, const PathPoint* src);
    static void destroy(PathPoint* self);
};

struct NavMeshInfo {
    char* mesh;
    uint16_t triIndex;
    uint16_t pad0A;
    uint32_t pad0C;
    uint64_t unk10;
    uint32_t unk18;
};
}  // namespace

using Self = void;
using T = PathPoint;
using TESObjectREFR = char;

extern "C" float TESObjectREFR_GetModelBoundSize(char* a);  // 1402eeba0
extern "C" void* Pathing_MakePathingLocation_d71a0(Self* self, T* out, char* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation_d7410(void* a, void* b, void* c, TESObjectREFR* d);  // 1404d7410
extern "C" float Actor_GetActorWidthOrRefDiameter(char* self);  // 140685970
extern "C" float Actor_GetCachedScaledBoundExtent(char* self);  // 1406859f0
extern "C" float CombatNavmeshSearchT_SquaredDistance2D(char* rec, void* query_ctx, float* result_pt);  // 14086ba70
extern "C" bool CombatNavmeshSearchT_ResolveMoveAlongSurface(char* a1, void* a2, void* out, void* a4);  // 14086d1b0
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* self, unsigned* point, long long param_3, long long param_4);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(unsigned* self, long long* out);  // 1411b6fc0
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0

extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;

namespace {
__forceinline void PathPoint::init_default(PathPoint* self) {
    BSPathingLocation_ctor_b65c0(self);
}
__forceinline void PathPoint::init_from(PathPoint* self, const NiPoint3* p, const PathPoint* other) {
    BSPathingLocation_ctor_b6950(reinterpret_cast<unsigned*>(self),
                                 const_cast<unsigned*>(reinterpret_cast<const unsigned*>(p)),
                                 reinterpret_cast<long long>(other),
                                 0);
}
__forceinline void PathPoint::init_copy(PathPoint* dst, const PathPoint* src) {
    BSPathingLocation_ctor_b6600(dst, src);
}
__forceinline void PathPoint::destroy(PathPoint* self) {
    BSPathingLocation_dtor_b6ab0(self);
}

__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

__forceinline float fast_min(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
}  // namespace

extern "C" bool sub_140869a20(Struct_140869a20_ref* ref /* src: GUESS (medium) */,
                              NiPoint3* start /* src: GUESS (medium) */,
                              NiPoint3* end /* src: GUESS (medium) */,
                              float clearance /* src: GUESS (low) */) {
    char* actor = nullptr;
    if (*(uint8_t*)&ref->formType == 0x3E) {
        actor = (char*)ref;
    }

    alignas(8) char temp1Buf[sizeof(PathPoint)];
    alignas(8) char temp2Buf[sizeof(PathPoint)];
    const PathPoint* srcPt;
    int initFlags = 0;

    // Reuse the actor's cached path point when start matches its position
    if (actor &&
        start->x == ((Struct_140869a20_actor*)actor)->positionX &&
        start->y == ((Struct_140869a20_actor*)actor)->positionY &&
        start->z == ((Struct_140869a20_actor*)actor)->positionZ) {
        srcPt = static_cast<const PathPoint*>(Pathing_MakePathingLocation_d71a0(Pathing_pInstance, reinterpret_cast<PathPoint*>(temp1Buf), actor));
        initFlags = 1;
    } else {
        srcPt = static_cast<const PathPoint*>(Pathing_MakePathingLocation_d7410(Pathing_pInstance, temp2Buf, start, (char*)ref));
        initFlags = 2;
    }

    PathPoint ptMain(*srcPt);
    if (initFlags & 2) {
        initFlags &= ~2;
        BSPathingLocation_dtor_b6ab0(temp2Buf);
    }
    if (initFlags & 1) {
        BSPathingLocation_dtor_b6ab0(temp1Buf);
    }

    float dy2d = end->y - start->y;
    float dx2d = end->x - start->x;
    float len2d = fast_sqrt(dx2d * dx2d + dy2d * dy2d);
    float dirY;
    float dirX;
    if (len2d > kFloat_1em6_copy2) {
        float invLen = kFloat_1_copy10 / len2d;
        dirY = invLen * dy2d;
        dirX = invLen * dx2d;
    } else {
        dirY = 0.0f;
        dirX = 0.0f;
    }

    float radius1;
    float radius2;
    if (actor) {
        radius1 = Actor_GetCachedScaledBoundExtent(actor);
        radius2 = Actor_GetActorWidthOrRefDiameter(actor) * kFloat_0p5_copy3;
    } else {
        radius1 = TESObjectREFR_GetModelBoundSize((char*)ref);
        radius2 = radius1;
    }

    NiPoint3 extEnd;
    extEnd.x = dirX * radius1 + end->x;
    extEnd.y = dirY * radius1 + end->y;
    extEnd.z = end->z;

    bool result = false;
    NavMeshInfo navInfo;
    navInfo.unk10 = 0;
    navInfo.unk18 = 0;

    if (BSPathingLocation_ResolveNavMeshInfo_b70b0(reinterpret_cast<char*>(&ptMain)) &&
        BSPathingLocation_GetFastNavMeshTriLocation(reinterpret_cast<unsigned*>(&ptMain), reinterpret_cast<long long*>(&navInfo))) {
        char* triBase = *(char**)&((Struct_140869a20_navInfo_mesh*)navInfo.mesh)->triangles;
        uint32_t triFlags = ((Struct_140869a20_tri*)triBase)[static_cast<size_t>(navInfo.triIndex)].flags;
        if (((triFlags >> 9) & 1) == 0) {
            float minDistSq;
            if (clearance < 0.0f) {
                minDistSq = kFloat_Max;
            } else {
                float r = radius1 + clearance;
                minDistSq = r * r;
            }

            PathPoint outCenter;
            PathPoint outLeft;
            PathPoint outRight;

            float distSqCenter = CombatNavmeshSearchT_SquaredDistance2D(reinterpret_cast<char*>(&ptMain), &extEnd, reinterpret_cast<float*>(&outCenter));
            if (distSqCenter >= minDistSq) {
                float dz = end->z - start->z;
                float dy = end->y - start->y;
                float dx = end->x - start->x;

                float crossZ = dx * g_BSCubeMapCamera_SetFace_float_7 - dy * g_BSCubeMapCamera_SetFace_float_6;
                float crossY = dz * g_BSCubeMapCamera_SetFace_float_6 - dx * g_BSCubeMapCamera_SetFace_float_8;
                float crossX = dy * g_BSCubeMapCamera_SetFace_float_8 - dz * g_BSCubeMapCamera_SetFace_float_7;

                float crossLen = fast_sqrt(crossX * crossX + crossY * crossY + crossZ * crossZ);
                float perpX;
                float perpY = 0.0f;
                float perpZ;
                if (crossLen > kFloat_1em6_copy2) {
                    float invCross = kFloat_1_copy10 / crossLen;
                    perpZ = invCross * crossZ;
                    perpY = invCross * crossY;
                    perpX = invCross * crossX;
                } else {
                    perpX = 0.0f;
                    perpZ = 0.0f;
                }

                perpZ *= radius2;
                perpY *= radius2;
                perpX *= radius2;

                NiPoint3 startLeft;
                startLeft.x = ptMain.pos.x - perpX;
                startLeft.y = ptMain.pos.y - perpY;
                startLeft.z = ptMain.pos.z - perpZ;

                PathPoint ptLeft(&startLeft, &ptMain);

                NiPoint3 endLeft;
                endLeft.x = extEnd.x - perpX;
                endLeft.y = extEnd.y - perpY;
                endLeft.z = extEnd.z - perpZ;

                float distSqLeft = CombatNavmeshSearchT_SquaredDistance2D(reinterpret_cast<char*>(&ptLeft), &endLeft, reinterpret_cast<float*>(&outLeft));
                if (distSqLeft >= minDistSq) {
                    NiPoint3 startRight;
                    startRight.x = perpX + ptMain.pos.x;
                    startRight.y = perpY + ptMain.pos.y;
                    startRight.z = perpZ + ptMain.pos.z;

                    PathPoint ptRight(&startRight, &ptMain);

                    NiPoint3 endRight;
                    endRight.x = perpX + extEnd.x;
                    endRight.y = perpY + extEnd.y;
                    endRight.z = perpZ + extEnd.z;

                    float distSqRight = CombatNavmeshSearchT_SquaredDistance2D(reinterpret_cast<char*>(&ptRight), &endRight, reinterpret_cast<float*>(&outRight));
                    if (distSqRight >= minDistSq) {
                        float minD = fast_min(distSqRight, fast_min(distSqLeft, distSqCenter));
                        if (minD < kFloat_Max) {
                            float adjDist = fast_sqrt(minD) - radius1;
                            float origZ = start->z;
                            float newY = dirY * adjDist + start->y;
                            float newX = dirX * adjDist + start->x;
                            end->x = newX;
                            end->y = newY;
                            end->z = origZ;
                        }

                        PathPoint resolvedPt;
                        float outParam = crossY;
                        result = CombatNavmeshSearchT_ResolveMoveAlongSurface(reinterpret_cast<char*>(&outCenter), end, &resolvedPt, &outParam);
                        if (!result) {
                            result = CombatNavmeshSearchT_ResolveMoveAlongSurface(reinterpret_cast<char*>(&ptMain), end, &resolvedPt, &outParam);
                        }
                        end->x = resolvedPt.pos.x;
                        end->y = resolvedPt.pos.y;
                        end->z = resolvedPt.pos.z;
                    }
                }
            }
        }
    } else {
        result = true;
    }

    return result;
}

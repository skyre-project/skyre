// name: `anonymous namespace'::WaterNodeAndTangentModifyFunctor::operator()  // src: FO4_PDB (`anonymous namespace'::WaterNodeAndTangentModifyFunctor::operator(), grow rv6 G1)
// sub_141243a40: vec3 clamp/update on a2 using a1 bounds, sets flag 0x10 at +0x2B, returns true
#include "types/Struct_1411b6f20.h"
#include "global_names.h"  // global names

namespace {
// Struct_141243a40_refData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141243a40_refData {
    unsigned char _pad_0[0x2B];
    unsigned char unk2B;  // 2B
    unsigned char _pad_2C[0xC];
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141243a40_refData) == 0x48, "Struct_141243a40_refData layout");
}
struct Rec;
extern "C" void* BSPathingLocation_ctor_b6600(void* out, const void* src);  // 1411b6600
extern "C" bool BSNavmeshMath_SnapPointToPlane(void* a, void* b, void* c, void* d);  // 1411fd240
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0: Rec::operator=
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" char DAT_14331c458[];

namespace {
struct Vec3Guard {
    float v[3];
    char rest[0x24];  // 0x30 navmesh location: sub_1411b6600 writes to +0x2c (retail room 0x38)
    ~Vec3Guard() { BSPathingLocation_dtor_b6ab0(this); }
};
}

extern "C" char sub_141243a40(float** bounds /* src: GUESS (medium) */, Struct_1411b6f20* refData /* src: GUESS (medium) */) {
    {
        Vec3Guard g;  // src: GUESS (medium)  // scoped guard, destructor runs on exit
        BSPathingLocation_ctor_b6600(g.v, refData);
        float pos[3];  // src: GUESS (medium)
        pos[0] = g.v[0];
        pos[1] = g.v[1];
        float maxZ = g.v[2];  // src: GUESS (medium)
        float clampedZ = g.v[2];  // src: GUESS (medium)
        if (BSNavmeshMath_SnapPointToPlane(pos, bounds[0], bounds[1], &clampedZ) && clampedZ > maxZ) {
            maxZ = clampedZ;
            g.v[0] = pos[0];
            g.v[1] = pos[1];
            g.v[2] = clampedZ;
            BSPathingLocation_assign(refData, g.v);
            float alt[3];  // src: GUESS (low)
            alt[0] = refData->unk38;
            alt[1] = refData->unk3C;
            alt[2] = refData->unk40;
            if (BSNavmeshMath_SnapPointToPlane(alt, NiPoint3_ZERO, bounds[1], &alt[2])) {
                refData->unk38 = alt[0];
                refData->unk3C = alt[1];
                refData->unk40 = alt[2];
            }
        }
        refData->unk2B |= 0x10;
    }
    return 1;
}

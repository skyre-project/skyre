// name: `anonymous namespace'::FindValidTangents  // src: LE_MAP (?FindValidTangents@?A0xbadfe07b@@YAIABUBSPathSmootherPOVNode@@ABUBSPathSmootherPOVLink@@ABUBSPathSmootherPOV@@QAUBSPathSmootherPOVTangent@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14123f6f0: filter/emit 2D-edge records (fast path writes constant record; else loop over sub_1411fc8b0 results)
#include "types/Struct_14123f6f0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14123f6f0_rp: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14123f6f0_rp {
    int side;                          // 00  src: GUESS (low)
    float x;                        // 04  src: GUESS (medium)
    float y;                        // 08  src: GUESS (medium)
    int unk0C;                          // 0C
};
}

namespace {
// Struct_14123f6f0_out_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123f6f0_out_el {
    unsigned char exitAngle[0x8];  // 00  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (`anonymous-namespace'::BSPathSmootherPOVTangent::ExitAngle)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_14123f6f0_out_el) == 0x14, "Struct_14123f6f0_out_el layout");
}

namespace {
// Struct_14123f6f0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123f6f0_out_2 {
    unsigned char _pad_0[0x4];
    unsigned char exitDirection[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14123f6f0_out_2) == 0x10, "Struct_14123f6f0_out_2 layout");
}

namespace {
// Struct_14123f6f0_filter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123f6f0_filter {
    unsigned char _pad_0[0x4];
    unsigned char sphereData[0x4];  // 04  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSPathSmootherPOV::SphereData)
};
static_assert(sizeof(Struct_14123f6f0_filter) == 0x8, "Struct_14123f6f0_filter layout");
}

namespace {
// Struct_14123f6f0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123f6f0_rec {
    unsigned char _pad_0[0x14];
    unsigned char tangentPoints[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14123f6f0_rec) == 0x18, "Struct_14123f6f0_rec layout");
}

namespace {
// Struct_14123f6f0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123f6f0_base {
    float cosAngle;                        // 00  src: GUESS (medium)
    float sinAngle;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123f6f0_base) == 0x8, "Struct_14123f6f0_base layout");
}

namespace {
// Struct_14123f6f0_pt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123f6f0_pt {
    unsigned char _pad_0[0x8];
    unsigned char direction[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14123f6f0_pt) == 0x10, "Struct_14123f6f0_pt layout");
}

namespace {
// Struct_14123f6f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123f6f0_dst {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    int unk08;                          // 08
    int nextSide;                          // 0C  src: GUESS (low)
    int side;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14123f6f0_dst) == 0x18, "Struct_14123f6f0_dst layout");
}

namespace {
// Struct_14123f6f0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123f6f0_out {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14123f6f0_out) == 0x8, "Struct_14123f6f0_out layout");
}
extern "C" unsigned int BSNavmeshMath_ComputeTangentPoints(void* a, void* b, unsigned int n, void* out);  // 1411fc8b0
extern "C" char DAT_1420d4b58[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_14123f6f0(Struct_14123f6f0* src /* src: GUESS (medium) */, Struct_14123f6f0_pt* pt /* src: GUESS (low) */, unsigned int* filter /* src: GUESS (medium) */, Struct_14123f6f0_out_2* out /* src: GUESS (medium) */) {
    unsigned int* head = (unsigned int*)src->POV;  // src: GUESS (medium)
    unsigned int emitted = 0;  // src: GUESS (medium)
    // fast path: both type codes match, emit one fixed record and stop
    if ((*head == 2 || *head == 8) && (filter[0] == 3 || filter[0] == 9)) {
        (*(unsigned int*)out) = 0;
        *(unsigned long long*)out->exitDirection = 0x3F800000ULL;
        *(unsigned long long*)out->unk0C = 0x3F800000ULL;
        return 1;
    }
    unsigned char rec[0x30];  // src: GUESS (low)
    unsigned int count = BSNavmeshMath_ComputeTangentPoints(head + 1, ((Struct_14123f6f0_filter*)filter)->sphereData, src->dir, rec);  // src: GUESS (medium)
    if (count) {
        char* rp = (char*)((Struct_14123f6f0_rec*)rec)->tangentPoints;  // src: GUESS (low)
        unsigned int remaining = count;  // src: GUESS (low)
        while (1) {
            unsigned int kind = *(unsigned int*)src->POV;  // src: GUESS (low)
            Struct_14123f6f0_base* base = (Struct_14123f6f0_base*)((kind != 2) ? (char*)&pt->direction : g_FindValidTangents_data);  // src: GUESS (low)
            float c = base->cosAngle;  // src: GUESS (low)
            float s = base->sinAngle;  // src: GUESS (low)
            float ex = ((Struct_14123f6f0_rp*)rp)[-1].x;  // src: GUESS (low)
            float ey = ((Struct_14123f6f0_rp*)rp)[-1].y;  // src: GUESS (low)
            bool proc;  // src: GUESS (low)
            if (filter[0] == 0)
                proc = ((Struct_14123f6f0_rp*)rp)[-1].side == 0;
            else if (filter[0] == 1)
                proc = ((Struct_14123f6f0_rp*)rp)[-1].side == 1;
            else
                proc = true;
            if (proc) {
                if (kind > 1) goto emit;
                {
                    int slot = 3;  // src: GUESS (low)
                    if ((ey * c - ex * s) >= 0.0f) slot = 0;
                    int side = slot ^ 1;  // src: GUESS (low)
                    if ((ey * s + ex * c) >= 0.0f) side = slot;
                    bool takeFirst, f3;  // src: GUESS (low)
                    if (src->dir == 1) {
                        takeFirst = side == 2;
                        f3 = side == 3;
                    } else {
                        takeFirst = side == 0;
                        f3 = side == 1;
                    }
                    if (!(takeFirst || f3)) goto next;
                }
            emit: {
                int tag = ((Struct_14123f6f0_rp*)rp)[-1].unk0C;  // src: GUESS (low)
                unsigned int idx = emitted++;  // src: GUESS (low)
                Struct_14123f6f0_dst* dst = (Struct_14123f6f0_dst*)((Struct_14123f6f0_out_el*)out)[(size_t)idx].exitAngle;  // src: GUESS (medium)
                dst->x = ex;
                dst->y = ey;
                dst->unk08 = tag;
                dst->nextSide = *(int*)rp;
                dst->side = ((Struct_14123f6f0_rp*)rp)[-1].side;
            }
            }
        next:
            rp += 0x14;
            if (!--remaining)
                return emitted;  // src: GUESS (low)
        }
    }
    return 0;
}

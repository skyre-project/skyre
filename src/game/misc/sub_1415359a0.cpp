// name: BSParticleShaderGeometryEmitter::Generate  // src: LE_MAP (?Generate@BSParticleShaderGeometryEmitter@@UAE_N_NAAVNiPoint3@@1@Z, matched by vtable slot 0x3 of BSParticleShaderGeometryEmitter)
// sub_1415359a0: samples a random point and normal from a geometry/segment entry
#include "types/BSParticleShaderGeometryEmitter.h"
#include "types/NiObject.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415359a0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415359a0_a0_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1415359a0_unk130_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415359a0_unk130_el {
    unsigned char unk00[0x80];  // 00
};
}

namespace {
// Struct_1415359a0_node_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415359a0_node_3 {
    unsigned char _pad_0[0x7C];
    float worldRotation;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415359a0_node_3) == 0x80, "Struct_1415359a0_node_3 layout");
}

namespace {
// Struct_1415359a0_boneNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415359a0_boneNode {
    unsigned char _pad_0[0x7C];
    float worldRotation;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415359a0_boneNode) == 0x80, "Struct_1415359a0_boneNode layout");
}

namespace {
// Struct_1415359a0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415359a0_node_2 {
    unsigned char _pad_0[0x130];
    char* boneEntries;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415359a0_node_2) == 0x138, "Struct_1415359a0_node_2 layout");
}

namespace {
// Struct_1415359a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415359a0_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415359a0_unk00) == 0x50, "Struct_1415359a0_unk00 layout");
}

namespace {
// Struct_1415359a0_boneEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415359a0_boneEntry {
    unsigned char _pad_0[0x34];
    unsigned char localTransform[0x3C];          // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1415359a0_boneNode* boneNode;   // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1415359a0_boneEntry) == 0x78, "Struct_1415359a0_boneEntry layout");
}

namespace {
struct Struct_1415359a0_node;
}

namespace {
// Struct_1415359a0_nptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415359a0_nptr {
    unsigned char normalX;                // 00  src: GUESS (medium)
    unsigned char normalY;                // 01  src: GUESS (medium)
    unsigned char normalZ;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1415359a0_nptr) == 0x8, "Struct_1415359a0_nptr layout");
}

namespace {
// Struct_1415359a0_subEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415359a0_subEntry {
    Struct_1415359a0_node* node;       // 00  src: GUESS (medium)
    int boneIndex;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char endVertex[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415359a0_subEntry) == 0x18, "Struct_1415359a0_subEntry layout");
}

namespace {
struct Struct_1415359a0_obj;
}
namespace {
// Struct_1415359a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415359a0_entry {
    Struct_1415359a0_obj* geometry;        // 00  src: GUESS (medium)
    void* edges;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int subCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415359a0_entry) == 0x20, "Struct_1415359a0_entry layout");
}

namespace {
// Struct_1415359a0_geom: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415359a0_geom {
    unsigned char _pad_0[0x138];
    void* skinData;  // 138  src: GUESS (low)
    unsigned char _pad_140[0x1A];
    unsigned short numVerts;  // 15A  src: GUESS (low)
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_1415359a0_geom) == 0x160, "Struct_1415359a0_geom layout");
}

namespace {
// Struct_1415359a0_skinData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415359a0_skinData {
    unsigned char _pad_0[0x10];
    unsigned long long vdesc;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* vbuf;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1415359a0_skinData) == 0x28, "Struct_1415359a0_skinData layout");
}

namespace {
// Struct_1415359a0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415359a0_obj {
    Struct_1415359a0_unk00* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* parent;  // 30  src: GUESS (low) (field of NiAVObject)
    unsigned char _pad_38[0x44];
    float worldRotation;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x2C];
    float scale;  // AC  src: GUESS (low)
    unsigned char _pad_B0[0x44];
    unsigned int flags;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_1415359a0_obj) == 0xF8, "Struct_1415359a0_obj layout");
}

extern "C" __declspec(dllimport) int rand(void);
extern "C" float* sub_141536850(void* p);
extern "C" void NiPoint3_Unitize(void* v);  // 1402b6540

extern "C" float DAT_1420ced98[];

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_1415359a0(BSParticleShaderGeometryEmitter* self, bool applyTransform /* src: GUESS (medium) */, NiPoint3* outPos /* src: GUESS (medium) */, NiPoint3* outNormal /* src: GUESS (medium) */) {
    bool res = false;
    uint32_t count = self->objects.size;
    if (count > 0) {
        uint32_t idx = (uint32_t)rand() % count;
        Struct_1415359a0_entry* entry = &((Struct_1415359a0_entry*)(*(void**)&self->objects))[(uint64_t)idx];
        Struct_1415359a0_obj* obj = entry->geometry;
        if (obj->parent != nullptr) {
            uint32_t flags = obj->flags;
            if (((uint8_t)(flags >> 20) & 1) == 0 && (flags & 1) == 0) {
                uint32_t subCount = entry->subCount;
                if (subCount > 0) {
                    uint32_t subIdx = (uint32_t)rand() % subCount;
                    Struct_1415359a0_subEntry* subEntry = (Struct_1415359a0_subEntry*)&((Struct_1415359a0_a0_el*)entry->edges)[(uint64_t)subIdx];
                    float t = (float)rand() * 0.000030518509f;
                    float* endPoint = sub_141536850(&subEntry->endVertex);
                    float invT = 1.0f - t;
                    float* startPoint = sub_141536850(subEntry);

                    float x = invT * endPoint[0] + t * startPoint[0];
                    float y = invT * endPoint[1] + t * startPoint[1];
                    float z = invT * endPoint[2] + t * startPoint[2];
                    outPos->x = x;
                    outPos->z = z;
                    outPos->y = y;

                    NiPoint3 dir;
                    float rz = (float)rand() * 0.000061037019f - 1.0f;
                    int rx_int = rand();
                    dir.z = rz;
                    dir.x = (float)rx_int * 0.000061037019f - 1.0f;
                    dir.y = 0.0f;
                    NiPoint3_Unitize(&dir);

                    Struct_1415359a0_node_2* node = (Struct_1415359a0_node_2*)subEntry->node;
                    const float* mat = NiMatrix3_IDENTITY;
                    if (node != nullptr) {
                        int64_t boneIdx = subEntry->boneIndex;
                        if (boneIdx < 0) {
                            mat = &((Struct_1415359a0_node_3*)node)->worldRotation;
                        } else {
                            Struct_1415359a0_boneEntry* boneEntry = (Struct_1415359a0_boneEntry*)&((Struct_1415359a0_unk130_el*)node->boneEntries)[boneIdx];
                            Struct_1415359a0_boneNode* boneNode = boneEntry->boneNode;
                            const float* altMat = (const float*)&boneEntry->localTransform;
                            mat = &boneNode->worldRotation;
                            if (boneNode == nullptr) {
                                mat = altMat;
                            }
                        }
                    }

                    res = true;
                    float dx = dir.x;
                    float dy = dir.y;
                    float dz = dir.z;
                    float nx = dy * mat[1] + dx * mat[0] + dz * mat[2];
                    float ny = dy * mat[4] + dx * mat[3] + dz * mat[5];
                    float nz = dy * mat[7] + dx * mat[6] + dz * mat[8];
                    outNormal->x = nx;
                    outNormal->y = ny;
                    outNormal->z = nz;
                } else {
                    Struct_1415359a0_geom* geom = (Struct_1415359a0_geom*)((char* (*)(void*))(*(const NiObject_vtbl**)obj)->AsTriShape)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
                    if (geom != nullptr) {
                        uint16_t numVerts = geom->numVerts;
                        if (numVerts != 0) {
                            uint32_t r = rand();
                            Struct_1415359a0_skinData* skinData = (Struct_1415359a0_skinData*)geom->skinData;
                            uint32_t vIdx = r % numVerts;
                            if (skinData != nullptr) {
                                char* vbuf = (char*)skinData->vbuf;
                                if (vbuf != nullptr) {
                                    uint64_t vdesc = skinData->vdesc;
                                    uint32_t stride = (vdesc * 4) & 0x3C;
                                    float* vptr = (float*)(vbuf + vIdx * stride);
                                    float vx = vptr[0];
                                    outPos->x = vx;
                                    outPos->y = vptr[1];
                                    outPos->z = vptr[2];

                                    if ((vdesc & 0x200800000000000ULL) != 0) {
                                        uint32_t nOff = (vdesc >> 14) & 0x3C;
                                        Struct_1415359a0_nptr* nptr = (Struct_1415359a0_nptr*)((uint8_t*)vptr + nOff);
                                        outNormal->x = (float)nptr->normalX * 0.0078431377f - 1.0f;
                                        outNormal->y = (float)nptr->normalY * 0.0078431377f - 1.0f;
                                        outNormal->z = (float)nptr->normalZ * 0.0078431377f - 1.0f;
                                    } else {
                                        outNormal->x = vx;
                                        outNormal->y = outPos->y;
                                        outNormal->z = outPos->z;
                                        NiPoint3_Unitize(outNormal);
                                    }

                                    if (applyTransform) {
                                        float scale = obj->scale;
                                        const float* m = &obj->worldRotation;
                                        float px = outPos->x;
                                        float py = outPos->y;
                                        float pz = outPos->z;
                                        float tx = (py * m[1] + px * m[0] + pz * m[2]) * scale + m[9];
                                        float ty = (px * m[3] + py * m[4] + pz * m[5]) * scale + m[10];
                                        float tz = (px * m[6] + py * m[7] + pz * m[8]) * scale + m[11];
                                        outPos->x = tx;
                                        outPos->y = ty;
                                        outPos->z = tz;

                                        float nx = outNormal->x;
                                        float ny = outNormal->y;
                                        float nz = outNormal->z;
                                        float rnx = ny * m[1] + nx * m[0] + nz * m[2];
                                        float rny = nx * m[3] + ny * m[4] + nz * m[5];
                                        float rnz = nx * m[6] + ny * m[7] + nz * m[8];
                                        outNormal->x = rnx;
                                        outNormal->y = rny;
                                        outNormal->z = rnz;
                                    }
                                    res = true;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return (unsigned int)(bool)(res);
}

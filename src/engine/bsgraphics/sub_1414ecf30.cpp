// name: BSVisit::TraverseScenegraphGeometries<SetEmittanceFunctor>  // src: FO4_PDB (??$TraverseScenegraphGeometries@VSetEmittanceFunctor@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEAVSetEmittanceFunctor@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.1, 4.6 above the next one)
// sub_1414ecf30 -- recursive scene walk: for the first object whose slot +0x38 reports a payload with a matching
// type (slot +0x10 == 0x1433d49d8), copy a 12-byte value into its record; stops early once a child returns 1.
#include "global_names.h"  // global names

namespace {
// Struct_1414ecf30_pv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ecf30_pv {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1414ecf30_pv) == 0x8, "Struct_1414ecf30_pv layout");
}

namespace {
// Struct_1414ecf30_payloadNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ecf30_payloadNode {
    unsigned char _pad_0[0x128];
    void* unk128;  // 128
};
static_assert(sizeof(Struct_1414ecf30_payloadNode) == 0x130, "Struct_1414ecf30_payloadNode layout");
}

namespace {
// Struct_1414ecf30_childNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ecf30_childNode {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1414ecf30_childNode) == 0x128, "Struct_1414ecf30_childNode layout");
}

namespace {
// Struct_1414ecf30_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ecf30_payload {
    long long unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0xB4];
    long long unkF0;  // F0
};
static_assert(sizeof(Struct_1414ecf30_payload) == 0xF8, "Struct_1414ecf30_payload layout");
}
extern "C" char DAT_1433d49d8[];
#define VCALL(o, off) ((*(void* (**)(void*))(*(long long*)(o) + (off)))(o))
namespace {
struct V3 {
    float x, y, z;
};
}
extern "C" unsigned long long sub_1414ecf30(long long* o /* src: GUESS (medium) scene object */, Struct_1414ecf30_pv* pv /* src: GUESS (medium) pointer to V3 value */) {
    unsigned long long r = 0;
    if (o != 0) {
        Struct_1414ecf30_payloadNode* payloadNode = (Struct_1414ecf30_payloadNode*)VCALL(o, 0x38);  // src: GUESS (medium) node returned by slot +0x38
        if (payloadNode != 0) {
            Struct_1414ecf30_payload* payload = (Struct_1414ecf30_payload*)payloadNode->unk128;  // src: GUESS (medium) payload object at +0x128
            if (payload != 0 && (payload->unk38 & 0x20000000) != 0 && VCALL(payload, 0x10) == (void*)BSLightingShaderProperty_ms_RTTI) {
                V3* value = (V3*)pv->unk00;  // src: GUESS (low) value to copy
                V3* record = (V3*)payload->unkF0;  // src: GUESS (low) destination record
                *record = *value;
            }
        } else {
            Struct_1414ecf30_childNode* childNode = (Struct_1414ecf30_childNode*)VCALL(o, 0x18);  // src: GUESS (medium) child container
            if (childNode == 0) return 0;
            unsigned short childCount = childNode->childCount;  // src: GUESS (medium) child count
            for (unsigned idx = 0; idx < childCount; ++idx) {  // src: GUESS (medium) child index
                if ((int)r == 1) return r;  // a child reported success; stop early
                r = sub_1414ecf30(*(long long**)(childNode->unk118 + (unsigned long long)idx * 8), pv);
            }
            return r;
        }
    }
    return 0;
}

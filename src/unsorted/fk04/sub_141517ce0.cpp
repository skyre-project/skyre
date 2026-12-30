// name: BSVisit::TraverseScenegraphGeometries<DoGetEditorAlphaTestRef>  // src: FO4_PDB (??$TraverseScenegraphGeometries@VDoGetEditorAlphaTestRef@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEAVDoGetEditorAlphaTestRef@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.6, 3.3 above the next one)
// Recursive scene-graph query reading BSGeometry property byte (+0x32) when bit 15 of flags (+0x30) is set.
#include <stdint.h>

namespace {
// Struct_141517ce0_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141517ce0_geom {
    unsigned char _pad_0[0x120];
    void* prop;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_141517ce0_geom) == 0x128, "Struct_141517ce0_geom layout");
}

namespace {
// Struct_141517ce0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141517ce0_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141517ce0_node) == 0x128, "Struct_141517ce0_node layout");
}

namespace {
// Struct_141517ce0_prop: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141517ce0_prop {
    unsigned char _pad_0[0x30];
    unsigned short flags;               // 30  src: GUESS (low)
    unsigned char outVal;                // 32  src: GUESS (low)
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141517ce0_prop) == 0x38, "Struct_141517ce0_prop layout");
}

extern "C" uint32_t sub_141517ce0(void* obj, uint16_t* outVal) {
    uint32_t res = 0;
    if (!obj)
        return 0;

    Struct_141517ce0_geom* geom = (Struct_141517ce0_geom*)(*(char* (**)(void*))(*(char**)obj + 0x38))(obj);
    if (geom) {
        Struct_141517ce0_prop* prop = (Struct_141517ce0_prop*)geom->prop;
        if (prop) {
            if ((uint8_t)(prop->flags >> 15)) {
                res = 1;
                *outVal = prop->outVal;
            }
        }
        return res;
    }

    Struct_141517ce0_node* node = (Struct_141517ce0_node*)(*(char* (**)(void*))(*(char**)obj + 0x18))(obj);
    if (node) {
        uint32_t i = 0;
        uint32_t count = node->count;
        if (count) {
            do {
                if (res == 1)
                    break;
                void** children = (void**)node->children;
                res = sub_141517ce0(children[i], outVal);
                ++i;
            } while (i < count);
        }
    }
    return res;
}

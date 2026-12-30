// name: RenderDebugGeo_Recursive  // src: FO4_PDB (?RenderDebugGeo_Recursive@@YAXPEAVNiAVObject@@PEAVBSShaderAccumulator@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.4)
// sub_141521ad0: iterate a2's child list, call table dispatch and update flags in child 0x128 object
#include "array_element.h"
#include "types/NiObject.h"
#include "types/BSShaderProperty.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_141521ad0_child_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141521ad0_child_b {
    unsigned char _pad_0[0x128];
    char* shaderProperty;  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_141521ad0_ret: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141521ad0_ret {
    unsigned char _pad_0[0x128];
    char* shaderProperty;  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_141521ad0_x128: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141521ad0_x128 {
    unsigned char _pad_0[0x38];
    unsigned long long flags;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_141521ad0_child: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141521ad0_child {
    unsigned char _pad_0[0xF4];
    signed char flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_141521ad0_child) == 0xF5, "Struct_141521ad0_child layout");
}

namespace {
// Struct_141521ad0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141521ad0_unk00 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141521ad0_unk00) == 0x88, "Struct_141521ad0_unk00 layout");
}

// Opaque_141521ad0_geom: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141521ad0_geom;

namespace {
// Struct_141521ad0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141521ad0_obj {
    unsigned char _pad_0[0x128];
    void* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_141521ad0_obj) == 0x130, "Struct_141521ad0_obj layout");
}

namespace {
// Struct_141521ad0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141521ad0_state {
    unsigned char _pad_0[0x1C];
    int flags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141521ad0_state) == 0x20, "Struct_141521ad0_state layout");
}

namespace {
// Struct_141521ad0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141521ad0_ctx {
    void* procContext;                        // 00  src: GUESS (low)
    char isFiltered;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141521ad0_ctx) == 0x10, "Struct_141521ad0_ctx layout");
}

namespace {
// Struct_141521ad0_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141521ad0_link {
    void* unk00;  // 00
    unsigned char _pad_8[0x90];
    char unk98;  // 98
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_141521ad0_link) == 0xA0, "Struct_141521ad0_link layout");
}

namespace {
// Struct_141521ad0_procCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141521ad0_procCtx {
    unsigned char _pad_0[0x150];
    int renderMode;  // 150  src: GUESS (medium)
    unsigned char _pad_154[0xC];
    int flagsVal;                         // 160  src: GUESS (low)
    int stateFlags;                         // 164  src: GUESS (low)
};
static_assert(sizeof(Struct_141521ad0_procCtx) == 0x168, "Struct_141521ad0_procCtx layout");
}

namespace {
// Struct_141521ad0_ref_unk128: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141521ad0_ref::unk128; class not known)
struct Struct_141521ad0_ref_unk128 {
    unsigned char _pad_0[0x70];
    Struct_141521ad0_state* unk70;  // 70
};
static_assert(sizeof(Struct_141521ad0_ref_unk128) == 0x78, "Struct_141521ad0_ref_unk128 layout");
}

namespace {
// Struct_141521ad0_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141521ad0_ref {
    Struct_141521ad0_unk00* unk00;  // 00
    unsigned char _pad_8[0x120];
    Struct_141521ad0_ref_unk128* geom;  // 128  src: GUESS (low)
    Struct_141521ad0_link* link;        // 130  src: GUESS (low)
    void* unk138;                         // 138
    unsigned char _pad_140[0x10];
    char geometryType;  // 150  src: GUESS (medium)
    unsigned char _pad_151[0x7];
};
static_assert(sizeof(Struct_141521ad0_ref) == 0x158, "Struct_141521ad0_ref layout");
}
namespace {
__forceinline char* vc38(char* o) { return (char*)((NiObject*)o)->AsGeometry(); }  // class: GUESS (confidence: medium) (read, not recorded)
}

extern "C" char DAT_14331d760[];
extern "C" void* DAT_1433d4a20[];

extern "C" int sub_141521ad0(Struct_141521ad0_ctx* ctx /* src: GUESS (low) */, NiNode* parent /* src: GUESS (medium) */) {
    if (!parent || (*(char*)&parent->flags & 1))
        return 2;
    for (unsigned i = 0; i < parent->children.freeIdx; ++i) {  // src: GUESS (high) (loop index over children)
        Struct_141521ad0_child* child = (Struct_141521ad0_child*)*ARRAY_ELEMENT(char*, parent->children.data, i);  // src: GUESS (medium)
        if ((char*)child && vc38((char*)child) && (child->flags & 1) == 0) {
            bool hasTarget = false;  // src: GUESS (low)
            if (((Struct_141521ad0_ret*)(vc38((char*)child)))->shaderProperty) {
                Struct_141521ad0_obj* obj = (Struct_141521ad0_obj*)vc38((char*)child);  // src: GUESS (low)
                if (((unsigned char (*)(char*))(*(const BSShaderProperty_vtbl**)((char*)obj->shaderProperty))->Unk_3C)((char*)obj->shaderProperty)) {
                    if ((((Struct_141521ad0_x128*)(((Struct_141521ad0_child_b*)(vc38((char*)child)))->shaderProperty))->flags & 0x100000000ULL) == 0)
                        hasTarget = true;
                }
            }
            if (!ctx->isFiltered || hasTarget) {
                Struct_141521ad0_ref* ref = (Struct_141521ad0_ref*)vc38((char*)child);  // src: GUESS (low)
                Struct_141521ad0_procCtx* procCtx = (Struct_141521ad0_procCtx*)ctx->procContext;  // src: GUESS (low)
                Struct_141521ad0_link* link = ref->link;  // src: GUESS (low)
                if (!link ||
                    (char*)BSDismemberSkinInstance_ms_RTTI != (char*)((NiObject*)link)->GetRTTI() ||
                    link->unk98) {
                    Opaque_141521ad0_geom* geom = (Opaque_141521ad0_geom*)ref->geom;  // src: GUESS (low)
                    if (geom) {
                        // dispatch only for objects with a bound/attached state or type 0xB
                        if (ref->unk138 || ref->link ||
                            ((char* (*)(void*))(*(const NiObject_vtbl**)((char*)ref))->AsParticlesGeom)((char*)ref) ||  // class: GUESS (confidence: medium) (read, not recorded)
                            (unsigned char)ref->geometryType == 0xB) {
                            ((void (*)(char*, char*, char*, int))g_BSShaderManager_Initialize_data_2[procCtx->renderMode])((char*)procCtx, (char*)ref, (char*)geom, 0);
                            int flagsVal = procCtx->flagsVal;  // src: GUESS (low)
                            if (flagsVal) {
                                Struct_141521ad0_state* state = ref->geom->unk70;  // src: GUESS (low)
                                if (state) {
                                    if (flagsVal == 0xFFFF)
                                        state->flags = 0;
                                    else
                                        state->flags |= procCtx->stateFlags;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

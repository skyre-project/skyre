// name: ShadowSceneNode::ResolveShadowVisibilityState  // src: GUESS (confidence: low) (walks portalGraph nodes, runs visibility/frustum tests, stores state 1/2/3 and returns a state-selec)
// Chooses the 16-byte result constant for the state at a3+0x18 after evaluating candidate list entries.
#include "types/NiCamera.h"
#include "types/BSMultiBoundShape.h"
#include "types/ShadowSceneNode.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141515000_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141515000_cur {
    Struct_141515000_cur* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char occluder[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141515000_cur) == 0x18, "Struct_141515000_cur layout");
}

namespace {
// Struct_141515000_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141515000_unk00 {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141515000_unk00) == 0x158, "Struct_141515000_unk00 layout");
}

namespace {
// Struct_141515000_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141515000_ctx {
    unsigned char _pad_0[0x18];
    char* ctxSub;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x1C];
    unsigned char frustum[0x4];  // 3C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141515000_ctx) == 0x40, "Struct_141515000_ctx layout");
}

namespace {
// Struct_141515000_entry: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSOcclusionPlane, field names from there)
// field names: those of BSOcclusionBox at the same offsets
struct Struct_141515000_entry {
    unsigned char _pad_0[0x40];
    unsigned int visibility;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0xC];
    unsigned char cachedPlanes[0x4];           // 50  src: SHAPE (embedded object: address only)
    unsigned char frustumPlanes[0x70];          // 54  src: SHAPE (embedded object: address only)
    unsigned char extraPlanes[0x4];           // C4  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141515000_entry) == 0xC8, "Struct_141515000_entry layout");
}

namespace {
// Struct_141515000_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141515000_state {
    unsigned char _pad_0[0x18];
    void* shape;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141515000_state) == 0x20, "Struct_141515000_state layout");
}

namespace {
// Struct_141515000_stateObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141515000_stateObj {
    Struct_141515000_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int index;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141515000_stateObj) == 0x18, "Struct_141515000_stateObj layout");
}

struct Pt {
    float v[4];
};
struct X16 {
    unsigned long long lo, hi;
};

extern "C" bool BSOcclusionBox_UpdateFrustumPlanes(char* self, char* obj);  // 140fe66d0
extern "C" bool BSOcclusionBox_WithinFrustum(char* self, char* obj, char* fr);  // 140fe6d90
extern "C" void BSOcclusionPlane_UpdateFrustumPlanes(char* self, const Pt* eye);  // 140fe8a60
extern "C" bool BSOcclusionPlane_WithinAdjustedFrustum(char* self, const Pt& p);  // 140fe8fe0
extern "C" bool BSOcclusionPlane_ViewerOnCorrectSide(char* self, const Pt* p);  // 140fe99a0

extern "C" char DAT_1420cf760[];
extern "C" char DAT_1420cf770[];
extern "C" char DAT_1420cf780[];
extern "C" char DAT_1420cf790[];
extern "C" ShadowSceneNode* DAT_1420d68b0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" X16* sub_141515000(X16* out /* src: GUESS (medium) */, Struct_141515000_ctx* ctx /* src: GUESS (low) */, Struct_141515000_state* state /* src: GUESS (medium) */) {
    char* fr = (char*)&ctx->frustum;  // src: GUESS (low)
    BSMultiBoundShape* obj = (BSMultiBoundShape*)state->shape;  // src: GUESS (medium)
    unsigned char isVisible = obj->WithinFrustum(fr);  // src: GUESS (medium)
    Struct_141515000_stateObj* stateObj = (Struct_141515000_stateObj*)state->shape;  // src: GUESS (medium)
    X16 res;
    if (stateObj->index != 0) {
        int idx = stateObj->index;
        res = *(X16*)(g_ShadowSceneNode_ResolveShadowVisibilityState_data + (long long)idx * 16);
    } else {
        unsigned char unresolved = 1;  // src: GUESS (low)
        NiCamera* ctxSub = (NiCamera*)ctx->ctxSub;  // src: GUESS (low)
        ShadowSceneNode* P = g_pMainShadowSceneNode;
        long long rdx = (long long)P->portalGraph;
        char* node = *(char**)((char*)rdx + 0x10);
        Struct_141515000_cur* cur = (Struct_141515000_cur*)node;  // src: GUESS (low)
        if (cur) {
            do {
                if (!unresolved) break;
                char** slot = (char**)&cur->occluder;
                cur = cur->next;
                Struct_141515000_entry* entry = (Struct_141515000_entry*)*slot;  // src: GUESS (low)
                if (entry) {
                    unsigned char entryVisible = (*(unsigned char (**)(char*, long long, long long))(*(char**)entry + 0x128))((char*)entry, rdx, isVisible);  // src: GUESS (low)
                    rdx = entry->visibility;
                    if (entryVisible) {
                        bool planeVisible = (unsigned int)rdx != 2;
                        if ((unsigned int)rdx == 0) {
                            bool withinAdjusted = BSOcclusionPlane_WithinAdjustedFrustum((char*)entry, *(const Pt*)&ctxSub->world.translate.x);
                            planeVisible = BSOcclusionPlane_ViewerOnCorrectSide((char*)entry, (const Pt*)&ctxSub->world.translate.x) & withinAdjusted;
                            entry->visibility = (planeVisible ^ 1) + 1;
                        }
                        if (planeVisible) {
                            BSOcclusionPlane_UpdateFrustumPlanes((char*)entry, (const Pt*)&ctxSub->world.translate.x);
                            fr = (char*)&ctx->frustum;
                            if ((*(unsigned char (**)(char*, char*))(stateObj->vtbl)->unk150)((char*)stateObj, (char*)&entry->cachedPlanes))
                                unresolved = 0;
                        } else {
                            fr = (char*)&ctx->frustum;
                        }
                    } else {
                        bool boxVisible = (unsigned int)rdx != 2;
                        if ((unsigned int)rdx == 0) {
                            boxVisible = BSOcclusionBox_WithinFrustum((char*)entry, (char*)ctxSub, fr);
                            if (boxVisible)
                                boxVisible = BSOcclusionBox_UpdateFrustumPlanes((char*)entry, (char*)ctxSub);
                            entry->visibility = (boxVisible ^ 1) + 1;
                        }
                        if (boxVisible && (*(unsigned char (**)(char*, char*))(stateObj->vtbl)->unk150)((char*)stateObj, (char*)&entry->frustumPlanes) && (*(unsigned char (**)(char*, char*))(stateObj->vtbl)->unk150)((char*)stateObj, (char*)&entry->extraPlanes))
                            unresolved = 0;
                    }
                }
            } while (cur);
        }
        Struct_141515000_stateObj* stateData = (Struct_141515000_stateObj*)state->shape;  // src: GUESS (medium)
        if (isVisible) {
            if (unresolved) {
                stateData->index = 1;
                res = *(X16*)g_ShadowSceneNode_ResolveShadowVisibilityState_vector;
            } else {
                stateData->index = 3;
                res = *(X16*)g_ShadowSceneNode_ResolveShadowVisibilityState_vector_3;
            }
        } else {
            stateData->index = 2;
            res = *(X16*)g_ShadowSceneNode_ResolveShadowVisibilityState_vector_2;
        }
    }
    *out = res;
    return out;  // src: GUESS (low)
}

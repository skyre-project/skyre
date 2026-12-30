// name: GFxASCharacter::DoMouseDrag  // src: SCALEFORM_SDK (called from a matched function 0.790, 5 matched callees agree; declared void GFxASCharacter::DoMouseDrag(void))
// sub_140d321a0: Scaleform GFx drag update for display object a1 (called while a1 is the movie's current drag target):
// transforms the cached mouse position (movie ctx +0x9c8/+0x9cc) into a1's parent space, applies the stored drag
// offset (+0x24fc/+0x2500) and optional bounds rect (+0x24ec..+0x24f8, enabled by +0x24e9), then writes the result
// back through the object's virtual setters as _x/_y (value/20 twips -> pixels).
#include "types/GFxASCharacter.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d321a0_ret: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d321a0_ret {
    unsigned char _pad_0[0x100];
    long long perspectiveMatrix;                   // 100  src: GUESS (medium)
    long long viewMatrix;                   // 108  src: GUESS (medium)
    unsigned char _pad_110[0x20];
    void* worldMatrix;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140d321a0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d321a0_parent {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x20];
    unsigned char localMatrix[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d321a0_parent) == 0x60, "Struct_140d321a0_parent layout");
}

namespace {
// Struct_140d321a0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d321a0_ctx {
    unsigned char _pad_0[0x9C8];
    float mouseX;                       // 9C8  src: GUESS (medium)
    float mouseY;                       // 9CC  src: GUESS (medium)
    unsigned char _pad_9D0[0x1B10];
    void* dragCharacter;  // 24E0  src: GUESS (medium)
    unsigned char _pad_24E8[0x1];
    char bounded;  // 24E9  src: GUESS (low)
    unsigned char _pad_24EA[0x2];
    float xmin;                      // 24EC  src: GUESS (low)
    float ymin;                      // 24F0  src: GUESS (low)
    float xmax;                      // 24F4  src: GUESS (low)
    float ymax;                      // 24F8  src: GUESS (low)
    float offx;                      // 24FC  src: GUESS (low)
    float offy;                      // 2500  src: GUESS (low)
    unsigned char _pad_2504[0x4];
};
static_assert(sizeof(Struct_140d321a0_ctx) == 0x2508, "Struct_140d321a0_ctx layout");
}
struct Value {
    unsigned char type;
    char pad[7];
    double d;
    long long x10;
};
union Slot {
    float m[6];
    float m40[16];  // retail slot 0x40: sub_140d02350 constructs a 0x40 matrix in it
    Value v;
};

extern "C" double DAT_141971be0;

extern "C" void GFxMatrix2D_SetIdentity(void* matrix);  // 140d03aa0
extern "C" void GMatrix2D_TransformByInverse(const float* m, float* out, const float* in);  // 140d03ee0
extern "C" void GFxCharacter_GetWorldMatrix_35960(void* node, void* matrix);  // 140d35960
extern "C" void GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" bool GFxASCharacter_IsUsedAsMask(void* node, char flag);  // 140d35f00
extern "C" long long GFxCharacter_GetPerspective3D(void* node, char flag);  // 140d33fa0
extern "C" long long GFxCharacter_GetView3D(void* node, char flag);  // 140d35730
extern "C" void NiMatrix4_SetIdentity(void* matrix);  // 140d02350
extern "C" void GFxCharacter_GetWorldMatrix3D(void* node, void* matrix);  // 140d35810
extern "C" void GScreenToWorld_GetWorldPoint(void* dst, void* pt);  // 140def570
extern "C" void* GASValue_dtor(Value* v);  // 140d0be30

static inline char* Ctx(void* o) {
    return ((char* (*)(void*))(*(void***)o)[21])(o);
}
static inline float Mn(float a, float b) { return a < b ? a : b; }
static inline float Mx(float a, float b) { return a > b ? a : b; }

extern "C" void* sub_140d321a0(GFxASCharacter* character /* src: GUESS (medium) */) {
    Struct_140d321a0_ctx* ctx = (Struct_140d321a0_ctx*)Ctx(character);
    char bounded = ctx->bounded;
    float xmin = ctx->xmin;
    float ymin = ctx->ymin;
    float xmax = ctx->xmax;
    float ymax = ctx->ymax;
    float offx = ctx->offx;
    float offy = ctx->offy;
    if ((void**)character != (void**)ctx->dragCharacter)
        return ctx;

    float mouse[2];
    mouse[0] = ctx->mouseX;
    mouse[1] = ctx->mouseY;
    float m[6];
    GFxMatrix2D_SetIdentity(m);
    Struct_140d321a0_parent* parent = (Struct_140d321a0_parent*)character->pParent;
    Slot t;
    if (parent) {
        GFxMatrix2D_SetIdentity(t.m);
        void* pn = parent->parent;
        if (pn) {
            GFxCharacter_GetWorldMatrix_35960(pn, t.m);
            GMatrix2D_Prepend(t.m, (const float*)&parent->localMatrix);
        } else {
            for (int i = 0; i < 6; ++i)
                t.m[i] = ((float*)(&parent->localMatrix))[i];
        }
        for (int i = 0; i < 6; ++i)
            m[i] = t.m[i];
    }
    float out[2];
    GMatrix2D_TransformByInverse(m, out, mouse);
    if ((character->pMatrix3D_1) || (character->pParent && GFxASCharacter_IsUsedAsMask(character->pParent, 1))) {
        long long z = (long long)(character->pPerspectiveMatrix3D);
        long long y = 0;
        if (!z) {
            if (character->pParent) {
                z = GFxCharacter_GetPerspective3D(character->pParent, 1);
            } else if (Ctx(character)) {
                z = ((Struct_140d321a0_ret*)(Ctx(character)))->perspectiveMatrix;
            } else {
                z = 0;
            }
        }
        long long w = (long long)(character->pViewMatrix3D);
        if (!w) {
            if (!character->pParent) {
                if (Ctx(character))
                    y = ((Struct_140d321a0_ret*)(Ctx(character)))->viewMatrix;
                goto have_y;
            }
            w = GFxCharacter_GetView3D(character->pParent, 1);
        }
        y = w;
    have_y:
        if (z)
            *(long long*)(Ctx(character) + 0x120) = z;
        if (y)
            *(long long*)(Ctx(character) + 0x128) = y;
        void* pn = character->pParent;
        NiMatrix4_SetIdentity(t.m);
        GFxCharacter_GetWorldMatrix3D(pn, t.m);
        ((Struct_140d321a0_ret*)(Ctx(character)))->worldMatrix = t.m;
        GScreenToWorld_GetWorldPoint(Ctx(character) + 0x110, out);
    }
    float x = offx + out[0];
    float yv = offy + out[1];
    out[0] = x;
    out[1] = yv;
    if (bounded) {
        out[0] = Mx(xmin, Mn(x, xmax));
        out[1] = Mx(ymin, Mn(yv, ymax));
    }
    ((void (*)(GFxASCharacter*, int))(*(const GFxASCharacter_vtbl**)character)->vf8)(character, 0);
    Slot v;
    v.v.type = 3;
    v.v.d = (double)out[0] / kDouble_20;
    ((void (*)(void*, int, Value*, int))(((void**)(*(void**)character)))[0x238 / 8])(character, 0, &v.v, 0);
    GASValue_dtor(&v.v);
    v.v.type = 3;
    v.v.d = (double)out[1] / kDouble_20;
    ((void (*)(void*, int, Value*, int))(((void**)(*(void**)character)))[0x238 / 8])(character, 1, &v.v, 0);
    return GASValue_dtor(&v.v);
}

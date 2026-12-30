// name: GFx_SpriteHitTest  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.357, 8 matched callees agree; declared void GFx_SpriteHitTest(GASFnCall const &))
// sub_140d57860: Scaleform GASMovieClipProto::HitTest
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d57860_strNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d57860_strNode {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d57860_strNode) == 0x14, "Struct_140d57860_strNode layout");
}

namespace {
// Struct_140d57860_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d57860_v3 {
    unsigned char _pad_0[0x96];
    unsigned char characterFlags;  // 96  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d57860_v3) == 0x97, "Struct_140d57860_v3 layout");
}

namespace {
// Struct_140d57860_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d57860_root {
    unsigned char _pad_0[0xB8];
    float visibleLeft;                        // B8  src: GUESS (medium)
    float visibleTop;                        // BC  src: GUESS (medium)
    unsigned char _pad_C0[0x8];
    float viewportLeft;                        // C8  src: GUESS (low)
    float viewportTop;                        // CC  src: GUESS (low)
    float viewportRight;                        // D0  src: GUESS (low)
    float viewportBottom;                        // D4  src: GUESS (low)
    unsigned char _pad_D8[0x38];
    float normalizedX;                       // 110  src: GUESS (medium)
    float normalizedY;                       // 114  src: GUESS (medium)
    unsigned char _pad_118[0x8];
    long long perspectiveMatrix;                   // 120  src: GUESS (medium)
    long long viewMatrix;                   // 128  src: GUESS (medium)
    void* worldMatrix;                       // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d57860_root) == 0x138, "Struct_140d57860_root layout");
}

struct Obj;
struct Val;

extern "C" void GMatrix3D_EncloseTransform(float* self, float* result, float* rect, char hasPerspective);  // 140d00cb0
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" void GMatrix2D_EncloseTransform(float* self, float* result, float* rect);  // 140d035f0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" unsigned char GASEnvironment_GetVariable(char* self, void* varname, unsigned char* presult, void* pwithStack, void* ppnewTarget, void* powner, int excludeFlags);  // 140d27e80
extern "C" float* GFxCharacter_GetLevelMatrix(void* self, void* out);  // 140d33ca0
extern "C" long long GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" long long GFxCharacter_GetView3D(char* self, char checkAncestors);  // 140d35730
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" bool GFxASCharacter_IsUsedAsMask(char* self, char flag);  // 140d35f00
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" void GScreenToWorld_GetWorldPoint(void* self, float* ptOut);  // 140def570

namespace {
struct RectF {
    float x1;
    float y1;
    float x2;
    float y2;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d57860(GASFnCall* fnCall /* src: GUESS (medium) */) {
    Struct_140d57860_v3* ownSprite = (Struct_140d57860_v3*)GFx_SpriteGetTarget(fnCall);
    if (!ownSprite)
        return;

    GASValue* res = fnCall->Result;
    GASValue_DropRefs((unsigned char*)res);
    res->T = 2;
    *(unsigned char*)&res->payload = 0;

    float mat2d[8];
    GFxMatrix2D_SetIdentity((unsigned long long*)mat2d);

    RectF bounds1;
    (*(void(__fastcall**)(char*, RectF*, float*))(*(uint64_t*)ownSprite + 0x68))((char*)ownSprite, &bounds1, mat2d);
    if (bounds1.x2 == bounds1.x1 && bounds1.y2 == bounds1.y1)
        return;

    int nargs = fnCall->NArgs;
    if (nargs >= 2) {
        unsigned char flags = 0;
        char* yArgument = GASFnCall_Arg((char*)fnCall, 1);
        float y = GASValue_ToNumber((Val*)yArgument, (char*)fnCall->Env);
        char* arg0 = GASFnCall_Arg((char*)fnCall, 0);
        float x = GASValue_ToNumber((Val*)arg0, (char*)fnCall->Env);
        int count = fnCall->NArgs;

        float pt[4];
        pt[1] = y * 20.0f;
        pt[0] = x * 20.0f;

        if (count >= 3) {
            char* shapeFlagArgument = GASFnCall_Arg((char*)fnCall, 2);
            bool nz = GASValue_ToBool(shapeFlagArgument, (long long)fnCall->Env);
            count = fnCall->NArgs;
            flags = nz ? 1 : 0;
        }
        if (count >= 4) {
            char* touchFlagArgument = GASFnCall_Arg((char*)fnCall, 3);
            if (GASValue_ToBool(touchFlagArgument, (long long)fnCall->Env))
                flags |= 2;
        }

        Struct_140d57860_root* root = (Struct_140d57860_root*)(*(char*(__fastcall**)(char*))(*(uint64_t*)ownSprite + 0xA8))((char*)ownSprite);
        if (GFxASCharacter_IsUsedAsMask((char*)ownSprite, 1) && root) {
            float ny = (pt[1] - root->visibleTop * 20.0f) / (root->viewportBottom - root->viewportTop);
            float dx = root->viewportRight - root->viewportLeft;
            float nx = ((pt[0] - root->visibleLeft * 20.0f) / dx - 0.5f) * 2.0f;
            root->normalizedY = -((ny - 0.5f) * 2.0f);
            root->normalizedX = nx;

            long long m3fa0 = GFxCharacter_GetPerspective3D((char*)ownSprite, 1);
            long long m5730 = GFxCharacter_GetView3D((char*)ownSprite, 1);
            if (m3fa0)
                root->perspectiveMatrix = m3fa0;
            if (m5730)
                root->viewMatrix = m5730;

            float mat3d[16];
            NiMatrix4_SetIdentity((char*)mat3d);
            GFxCharacter_GetWorldMatrix3D(ownSprite, mat3d);
            root->worldMatrix = mat3d;

            float outPt[8];
            GScreenToWorld_GetWorldPoint(&root->normalizedX, outPt);
            unsigned char hit = (*(unsigned char(__fastcall**)(char*, float*, unsigned int))(*(uint64_t*)ownSprite + 0x88))(
                (char*)ownSprite, outPt, flags);
            unsigned char* r = (unsigned char*)fnCall->Result;
            GASValue_DropRefs(r);
            r[0] = 2;
            r[8] = hit;
        } else {
            float invMat[8];
            GFxMatrix2D_SetIdentity((unsigned long long*)invMat);
            GFxCharacter_GetLevelMatrix(ownSprite, invMat);

            float localPt[2];
            GMatrix2D_TransformByInverse(invMat, localPt, pt);

            if ((ownSprite->characterFlags & 1) == 0) {
                if (bounds1.x2 < localPt[0] || localPt[0] < bounds1.x1 ||
                    bounds1.y2 < localPt[1] || localPt[1] < bounds1.y1) {
                    unsigned char* r = (unsigned char*)fnCall->Result;
                    GASValue_DropRefs(r);
                    r[0] = 2;
                    r[8] = 0;
                    return;
                }
                if ((flags & 1) == 0) {
                    unsigned char* r = (unsigned char*)fnCall->Result;
                    GASValue_DropRefs(r);
                    r[0] = 2;
                    r[8] = 1;
                    return;
                }
            }
            unsigned char hit = (*(unsigned char(__fastcall**)(char*, float*, unsigned int))(*(uint64_t*)ownSprite + 0x88))(
                (char*)ownSprite, localPt, flags);
            unsigned char* r = (unsigned char*)fnCall->Result;
            GASValue_DropRefs(r);
            r[0] = 2;
            r[8] = hit;
        }
    } else if (nargs == 1) {
        char* arg0 = GASFnCall_Arg((char*)fnCall, 0);
        char* target = nullptr;
        if (*arg0 == 7) {
            char* ch = (char*)GASValue_ToASCharacter(arg0, fnCall->Env);
            if (!ch)
                return;
            target = (char*)GASObjectInterface_ToSprite_14810((void**)(ch + 0x98));
        } else {
            Struct_140d57860_strNode* strNode = 0;
            GASValue_ToStringImpl(arg0, (long long*)&strNode, (long long)fnCall->Env, -1, 0);
            char* env = (char*)fnCall->Env;
            unsigned char valBuf[64];
            valBuf[0] = 0;
            if (GASEnvironment_GetVariable(env, &strNode, valBuf, nullptr, nullptr, nullptr, 0)) {
                char* ch = (char*)GASValue_ToASCharacter((char*)valBuf, fnCall->Env);
                if (ch)
                    target = (char*)GASObjectInterface_ToSprite_14810((void**)(ch + 0x98));
            }
            GASValue_dtor((char*)valBuf);
            if ((strNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)strNode);
        }

        if (target) {
            GFxMatrix2D_SetIdentity((unsigned long long*)mat2d);
            RectF bounds2;
            (*(void(__fastcall**)(char*, RectF*, float*))(*(uint64_t*)target + 0x68))(target, &bounds2, mat2d);
            if (bounds2.x2 != bounds2.x1 || bounds2.y2 != bounds2.y1) {
                RectF r1;
                if (GFxASCharacter_IsUsedAsMask((char*)ownSprite, 1)) {
                    float m3d[16];
                    NiMatrix4_SetIdentity((char*)m3d);
                    GFxCharacter_GetWorldMatrix3D(ownSprite, m3d);
                    memset(&r1, 0, sizeof(r1));
                    GMatrix3D_EncloseTransform(m3d, &r1.x1, &bounds1.x1, 0);
                } else {
                    GFxMatrix2D_SetIdentity((unsigned long long*)mat2d);
                    GFxCharacter_GetWorldMatrix_35960((char*)ownSprite, (unsigned*)mat2d);
                    memset(&r1, 0, sizeof(r1));
                    GMatrix2D_EncloseTransform(mat2d, &r1.x1, &bounds1.x1);
                }

                float r1_y2 = r1.y2;
                float r1_x2 = r1.x2;
                float r1_y1 = r1.y1;
                float r1_x1 = r1.x1;

                RectF r2;
                if (GFxASCharacter_IsUsedAsMask(target, 1)) {
                    float m3d[16];
                    NiMatrix4_SetIdentity((char*)m3d);
                    GFxCharacter_GetWorldMatrix3D(target, m3d);
                    memset(&r2, 0, sizeof(r2));
                    GMatrix3D_EncloseTransform(m3d, &r2.x1, &bounds2.x1, 0);
                } else {
                    GFxMatrix2D_SetIdentity((unsigned long long*)mat2d);
                    GFxCharacter_GetWorldMatrix_35960(target, (unsigned*)mat2d);
                    memset(&r2, 0, sizeof(r2));
                    GMatrix2D_EncloseTransform(mat2d, &r2.x1, &bounds2.x1);
                }

                bool hit = (r1_y2 >= r2.y1) && (r2.y2 >= r1_y1) && (r2.x2 >= r1_x1) && (r1_x2 >= r2.x1);
                unsigned char* r = (unsigned char*)fnCall->Result;
                GASValue_DropRefs(r);
                r[0] = 2;
                r[8] = hit ? 1 : 0;
            }
        }
    }
}

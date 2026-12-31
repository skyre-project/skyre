// name: GFxMovieRoot::DisplayPrePass  // src: SCALEFORM_SDK (slot of a matched vtable 0.560, 4 matched callees agree; declared void GFxMovieRoot::DisplayPrePass(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140d46660 (renders or updates scene/particle emitter nodes via a temporary context).
#include "types/GFxMovieRoot.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d46660_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46660_unk28 {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140d46660_unk28) == 0x38, "Struct_140d46660_unk28 layout");
}

namespace {
// Struct_140d46660_field_68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46660_field_68 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140d46660_field_68) == 0x20, "Struct_140d46660_field_68 layout");
}

namespace {
struct Struct_140d46660_state;
}
namespace {
// Struct_140d46660_node: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxCharacter, field names from there)
struct Struct_140d46660_node {
    unsigned char _pad_0[0x30];
    char* pParent;  // 30
    unsigned char _pad_38[0xC0];
    Struct_140d46660_state* state;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d46660_node) == 0x100, "Struct_140d46660_node layout");
}

namespace {
// Struct_140d46660_v60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d46660_v60 {
    unsigned char _pad_0[0x28];
    Struct_140d46660_unk28* unk28;  // 28
    unsigned char _pad_30[0x8];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140d46660_v60) == 0x40, "Struct_140d46660_v60 layout");
}

namespace {
// Struct_140d46660_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d46660_state {
    unsigned char _pad_0[0x20];
    void* fillTexture;                        // 20  src: GUESS (low)
    float cachedBounds;                        // 28  src: GUESS (low)
    unsigned char _pad_2C[0xC];
    int unk38;                          // 38
    int unk3C;                          // 3C
};
static_assert(sizeof(Struct_140d46660_state) == 0x40, "Struct_140d46660_state layout");
}

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" long long GFxCharacter_GetPerspective3D(char* self, char checkAncestors);  // 140d33fa0
extern "C" long long GFxCharacter_GetView3D(char* self, char checkAncestors);  // 140d35730
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" unsigned char GFxASCharacter_IsUsedAsMask(void* a1, char flag);  // 140d35f00
extern "C" void* GFxDisplayContext_ctor_ef7d0(void* self, __int64 pstate, __int64 plib, __int64 pbinding, float pixelScale, void* viewportMatrix, void* pstat, unsigned char isprepass);  // 140def7d0
extern "C" long long GFxDisplayContext_dtor(void* self);  // 140def990

extern "C" float DAT_141b5bebc;
extern "C" char DAT_1420cce10[];
extern "C" char DAT_1420cce50[];
extern "C" char DAT_1420cd868[];

namespace {

struct RefObject {
    virtual ~RefObject();
    volatile long refCount;
};

struct RenderContext {
    void* vftable;                        // +0x00 (rsp+0x50)
    void* field_08;                       // +0x08 (rsp+0x58)
    void* field_10;                       // +0x10 (rsp+0x60)
    long long field_18;                   // +0x18 (rsp+0x68)
    long long field_20;                   // +0x20 (rsp+0x70)
    char pad_28[0x18];                    // +0x28
    __m128 field_40;                      // +0x40 (rbp-0x70)
    int field_50;                         // +0x50 (rbp-0x60)
    int field_54;                         // +0x54 (rbp-0x5c)
    char pad_58[0x8];                     // +0x58
    RefObject* field_60;                  // +0x60 (rbp-0x50)
    Struct_140d46660_field_68* field_68;  // +0x68 (rbp-0x48)
    char pad_70[0x10];                    // +0x70
    void* field_80;                       // +0x80 (rbp-0x30)
    char pad_88[0x278];                   // +0x88 .. +0x300
};

__forceinline void ReleaseRef(RefObject*& ptr) {
    RefObject* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        delete p;
    }
    ptr = nullptr;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d46660(GFxMovieRoot* self) {
    if ((long long)self->PreDisplayList_Size == 0) {
        return;
    }

    RenderContext ctx;
    __int64 stateBag = (long long)self->pStateBag;
    __int64 pstate = stateBag ? (stateBag + 0x10) : 0;
    Struct_140d46660_v60* level0Def = (Struct_140d46660_v60*)self->pLevel0Def;

    GFxDisplayContext_ctor_ef7d0(
        &ctx,
        pstate,
        level0Def->unk28->unk30,
        level0Def->unk38 + 0x30,
        self->PixelScale,
        &self->ViewportMatrix_M_,
        nullptr,
        1);

    if (ctx.field_68) {
        void* unk18 = ctx.field_68->unk18;
        if (unk18) {
            int viewportState = 0;
            (*(void (**)(void*, int*, char*, float, float, float, float))(*(char**)unk18 + 0x60))(
                unk18,
                &viewportState,
                (char*)&self->Viewport_BufferWidth,
                self->VisibleFrameRect,
                self->VisibleFrameRect_Right,
                self->VisibleFrameRect_Top,
                self->VisibleFrameRect_Bottom);

            char buffer[64];
            char viewMatrix[64];
            NiMatrix4_SetIdentity(buffer);
            NiMatrix4_SetIdentity(viewMatrix);

            void* dev = ctx.field_68->unk18;
            (*(void (**)(void*, char*, char*, char*, float, bool))(*(char**)dev + 0xC0))(
                dev,
                (char*)&self->VisibleFrameRect,
                buffer,
                viewMatrix,
                DAT_141b5bebc,
                true);

            dev = ctx.field_68->unk18;
            (*(void (**)(void*, char*))(*(char**)dev + 0xB0))(dev, buffer);

            dev = ctx.field_68->unk18;
            (*(void (**)(void*, char*))(*(char**)dev + 0xA8))(dev, viewMatrix);

            unsigned __int64 count = self->PreDisplayList_Size;
            unsigned __int64 idx = 0;
            if (count) {
                do {
                    Struct_140d46660_node* node = (Struct_140d46660_node*)((char**)self->PreDisplayList)[idx];
                    Struct_140d46660_state* state = node->state;
                    if (state && (*(unsigned char (**)(char*))(*(char**)node + 0x20))((char*)node)) {
                        char* sub = node->pParent;
                        unsigned long long matrix[4];
                        char worldMatrix[64];
                        GFxMatrix2D_SetIdentity(matrix);
                        NiMatrix4_SetIdentity(worldMatrix);

                        if (sub) {
                            if (GFxASCharacter_IsUsedAsMask(sub, 1)) {
                                ctx.field_08 = g_MapMenu_GetVisibleRect_vector;
                                GFxCharacter_GetWorldMatrix3D(sub, worldMatrix);
                                ctx.field_80 = worldMatrix;
                                ctx.field_10 = g_GMatrix3D_MatrixInverse_vector;
                            } else {
                                GFxCharacter_GetWorldMatrix_35960(sub, (unsigned*)matrix);
                                ctx.field_08 = matrix;
                            }
                        } else {
                            ctx.field_80 = nullptr;
                            ctx.field_08 = g_MapMenu_GetVisibleRect_vector;
                        }

                        ctx.field_20 = GFxCharacter_GetView3D((char*)node, 1);
                        ctx.field_18 = GFxCharacter_GetPerspective3D((char*)node, 1);
                        ctx.vftable = GRenderer_Cxform_Identity;

                        ReleaseRef(*(RefObject**)&state->fillTexture);

                        (*(void (**)(char*, RenderContext*))(*(char**)node + 0xE8))((char*)node, &ctx);

                        _mm_storeu_ps(&state->cachedBounds, ctx.field_40);
                        state->unk38 = ctx.field_50;
                        state->unk3C = ctx.field_54;

                        RefObject* newObj = ctx.field_60;
                        if (newObj) {
                            _InterlockedExchangeAdd(&newObj->refCount, 1);
                        }
                        RefObject* oldObj = (RefObject*)state->fillTexture;
                        if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                            delete oldObj;
                        }
                        state->fillTexture = ctx.field_60;

                        ReleaseRef(ctx.field_60);
                    }
                    ++idx;
                } while (idx < count);
            }

            dev = ctx.field_68->unk18;
            (*(void (**)(void*))(*(char**)dev + 0x68))(dev);
        }
    }

    GFxDisplayContext_dtor(&ctx);
}

// name: GFxMovieRoot::DisplayFocusRect  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 1 matched callees agree; declared void GFxMovieRoot::DisplayFocusRect(GFxDisplayContext const &))
// sub_140d460c0: GFx movie-view helper. For each of the a1[0x2b48] slots (0x50 bytes each from a1+0x3d8) that holds
// a live character, computes its transformed bounds; when they intersect the view rect (a1+0xC8..0xD4), or the
// target renderer flags allow it, draws a 40-unit-padded quad (12 vertices of 16-bit coordinates clamped to
// [-32768, 32767]) through the renderer object (vtable +0xD8/+0xE0/+0xF0/+0x118) at a2->+0x68->+0x18.
// A character with an empty rect, or one failing the bounds test without the 0x100 renderer flag, ends the walk.
#include "types/GFxDisplayContext.h"
#include "types/Struct_140d460c0.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d460c0_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d460c0_a1_h {
    unsigned char _pad_0[0x2694];
    unsigned char unk2694[0x8];  // 2694
};
}

namespace {
// Struct_140d460c0_a1_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d460c0_a1_el_b {
    signed char unk00;                  // 00
    unsigned char _pad_1[0x4F];         // 01
};
}

namespace {
// Struct_140d460c0_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d460c0_a1_el {
    char* unk00;  // 00
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140d460c0_a1_el) == 0x50, "Struct_140d460c0_a1_el layout");
}

namespace {
// Struct_140d460c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d460c0_slot {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d460c0_slot) == 0x10, "Struct_140d460c0_slot layout");
}

namespace {
// Struct_140d460c0_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d460c0_vt {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
    unsigned char _pad_78[0x8];
    void* unk80;  // 80
    unsigned char _pad_88[0x50];
    void* unkD8;                        // D8
    void* unkE0;                        // E0
    unsigned char _pad_E8[0x8];
    void* unkF0;  // F0
    unsigned char _pad_F8[0x20];
    void* unk118;  // 118
};
static_assert(sizeof(Struct_140d460c0_vt) == 0x120, "Struct_140d460c0_vt layout");
}
extern "C" void GRefCountNTSImpl_Release(void* character);  // 140cf3270
extern "C" void NiMatrix4_SetIdentity(void* matrix);  // 140d02350
extern "C" void GFxMatrix2D_SetIdentity(void* obj);  // 140d03aa0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" void GFxCharacter_GetWorldMatrix3D(void* a1, void* product);  // 140d35810
extern "C" void GMatrix3D_EncloseTransform(float* self, float* result, float* rect, char hasPerspective);  // 140d00cb0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" char DAT_141a2b1e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
typedef void (*SetFn)(void* self, void* a);
typedef void (*DrawFn)(void* self, void* ptr, unsigned n, unsigned m, unsigned long long z);
typedef void (*Fn1B0)(void* self);

inline float clampS16(float v) {
    if (v <= 32767.0f) {
        if (v >= -32768.0f) return v;
        return -32768.0f;
    }
    return 32767.0f;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d460c0(GFxMovieRoot* a1, GFxDisplayContext* a2) {
    unsigned long long i = 0;
    if (a1->FocusGroupsCnt) {
        int run = 0;
        do {
            Struct_140d460c0_slot* slot = (Struct_140d460c0_slot*)((Struct_140d460c0_a1_el*)a1)[i + 0x7B].unk00;
            if (slot) {
                unsigned int* v7 = (unsigned int*)slot->unk08;
                if (v7) {
                    ++v7[2];
                    ++v7[2];
                    GRefCountNTSImpl_Release(v7);
                    void** vt7 = *(void***)v7;
                    if (*(char*)&((Struct_140d460c0_a1_el_b*)((Struct_140d460c0_a1_h*)a1)->unk2694)[i].unk00 && ((char (*)(void*))vt7[0x1B0 / 8])(v7)) {
                        alignas(16) float m28[16];
                        alignas(16) float m29[16];
                        alignas(16) float v27[4];
                        alignas(16) float v24[4];
                        float rect[4];
                        unsigned long long v30[3];
                        unsigned long long matrix[3];
                        char v32[0x20];
                        short pts[24];
                        unsigned int color;

                        NiMatrix4_SetIdentity(m28);
                        GFxMatrix2D_SetIdentity(v30);
                        GFxCharacter_GetWorldMatrix_35960((char*)v7, (unsigned*)v30);
                        ((void (*)(void*, float*))(*(void***)v7)[0x1E8 / 8])(v7, rect);
                        if (rect[2] == rect[0] && rect[3] == rect[1]) {
                            GRefCountNTSImpl_Release(v7);
                            return;
                        }
                        NiMatrix4_SetIdentity(m29);
                        GFxCharacter_GetWorldMatrix3D(v7, m29);
                        for (int k = 0; k < 16; ++k) m28[k] = m29[k];
                        v27[0] = v27[1] = v27[2] = v27[3] = 0.0f;
                        GMatrix3D_EncloseTransform(m28, v27, rect, 0);
                        Struct_140d460c0* target;
                        if (a1->VisibleFrameRect_Bottom < v27[1] || v27[3] < a1->VisibleFrameRect_Top || v27[2] < a1->VisibleFrameRect ||
                            a1->VisibleFrameRect_Right < v27[0]) {
                            target = (Struct_140d460c0*)(void*)a2->pRenderConfig;
                            if ((target->unk24 & 0x100) == 0) {
                                GRefCountNTSImpl_Release(v7);
                                return;
                            }
                        } else {
                            target = (Struct_140d460c0*)(void*)a2->pRenderConfig;
                        }
                        void* r = target->unk18;
                        Struct_140d460c0_vt* vt = (Struct_140d460c0_vt*)*(void***)r;
                        v24[0] = v24[1] = v24[2] = v24[3] = 0.0f;
                        GMatrix3D_EncloseTransform(m28, v24, rect, 0);
                        float pad = (float)(unsigned int)i * 20.0f;
                        v24[0] = v24[0] - pad;
                        v24[2] = v24[2] + pad;
                        v24[1] = v24[1] - pad;
                        v24[3] = v24[3] + pad;
                        char* nm = GRenderer_Cxform_ctor(v32);
                        ((SetFn)vt->unk80)(r, nm);
                        GFxMatrix2D_SetIdentity(matrix);
                        ((SetFn)vt->unk70)(r, matrix);

                        short X0 = (short)(int)clampS16(v24[0]);
                        short Y0 = (short)(int)clampS16(v24[1]);
                        short X1 = (short)(int)clampS16(v24[2]);
                        short Y1 = (short)(int)clampS16(v24[3]);
                        pts[0] = X0;
                        pts[1] = Y0;
                        pts[2] = X1;
                        pts[3] = Y0;
                        pts[4] = X0;
                        pts[5] = Y0 + 0x28;
                        pts[6] = X1;
                        pts[7] = Y0 + 0x28;
                        pts[8] = X0 + 0x28;
                        pts[9] = Y0 + 0x28;
                        pts[10] = X0;
                        pts[11] = Y1 - 0x28;
                        pts[12] = X0 + 0x28;
                        pts[13] = Y1 - 0x28;
                        pts[14] = X1 - 0x28;
                        pts[15] = Y0 + 0x28;
                        pts[16] = X1 - 0x28;
                        pts[17] = Y1 - 0x28;
                        pts[18] = X1;
                        pts[19] = Y1 - 0x28;
                        pts[20] = X0;
                        pts[21] = Y1;
                        pts[22] = X1;
                        pts[23] = Y1;
                        ((DrawFn)vt->unkD8)(r, pts, 0xC, 1, 0);
                        color = ((unsigned int)run ^ 0xFFFFFF00u) | 0xFF000000u;
                        ((SetFn)vt->unk118)(r, &color);
                        ((DrawFn)vt->unkE0)(r, DAT_141a2b1e0, 0x18, 1, 0);
                        ((void (*)(void*, unsigned long long, unsigned long long, unsigned long long, int, int))vt->unkF0)(r, 0, 0, 0xC, 0, 8);
                        ((DrawFn)vt->unkD8)(r, 0, 0, 0, 0);
                        ((DrawFn)vt->unkE0)(r, 0, 0, 0, 0);
                    }
                    GRefCountNTSImpl_Release(v7);
                } else {
                    unsigned int* rc = (unsigned int*)slot;
                    if ((*rc)-- == 1) {
                        void** gv = *(void***)GMemory_pGlobalHeap;
                        ((void (*)(void*, void*))gv[0x60 / 8])(GMemory_pGlobalHeap, slot);  // rdx = slot passes through
                    }
                    ((Struct_140d460c0_a1_el*)a1)[i + 0x7B].unk00 = nullptr;
                }
            }
            i = (unsigned int)(i + 1);
            run += 0x1080D0;
        } while ((unsigned int)i < a1->FocusGroupsCnt);
    }
}

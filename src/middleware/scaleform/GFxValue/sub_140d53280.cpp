// name: GFxMovieRoot::SetViewport  // src: SCALEFORM_SDK (slot 25 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d53280: Scaleform GFx renderer-side state setter. Snapshots a few viewport/matrix fields, stores a
// new 0x34-byte block at +0x78, calls sub_140d54c00 and, when the observable values changed, takes a 0x70-byte
// node from the pool at +0x25a8 (or allocates one), links it into the list at +0x2570/+0x2578 and tags it
// with the entry of type 0 found in the 16-byte array at +0x40.
#include "types/GFxMovieRoot.h"
#include <xmmintrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d53280_movieLevels_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d53280_movieLevels_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
}

namespace {
// Struct_140d53280_reloadedMovieLevels_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d53280_reloadedMovieLevels_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
}

namespace {
// Struct_140d53280_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d53280_a1 {
    unsigned char _pad_0[0x25B4];
    int unk25B4;  // 25B4
};
static_assert(sizeof(Struct_140d53280_a1) == 0x25B8, "Struct_140d53280_a1 layout");
}

namespace {
// Struct_140d53280_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d53280_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    int unk30;                          // 30
};
static_assert(sizeof(Struct_140d53280_a2) == 0x34, "Struct_140d53280_a2 layout");
}

namespace {
// Struct_140d53280_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d53280_v25 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140d53280_v25) == 0xC, "Struct_140d53280_v25 layout");
}

namespace {
// Struct_140d53280_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d53280_n {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    void* unk18;                        // 18
    long long unk20;                    // 20
    unsigned int unk28;                 // 28
    short unk2C;                        // 2C
    unsigned char _pad_2E[0x2];
    long long unk30;                    // 30
    long long unk38;                    // 38
    char unk40;                         // 40
    unsigned char _pad_41[0xF];
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
};
static_assert(sizeof(Struct_140d53280_n) == 0x68, "Struct_140d53280_n layout");
}

namespace {
// Struct_140d53280_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d53280_v18 {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* rootSprite;                        // 10  src: GUESS (low)
    void* priorHandle;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x28];
    long long unk48;  // 48
    unsigned char _pad_50[0x18];
    int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140d53280_v18) == 0x70, "Struct_140d53280_v18 layout");
}

extern "C" {
long long GFxMovieRoot_UpdateViewport(void* a1, void* a2);
void GRefCountNTSImpl_Release(void* a1);
extern "C" void GASStageCtorFunction_NotifyOnResize_b1060(char* self);  // 140db1060
}

typedef void* (*AllocFn)(void* heap, unsigned size, unsigned align);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d53280(GFxMovieRoot* self, Struct_140d53280_a2* viewDesc) {
    int unk80 = self->Viewport_Left;
    int unk84 = self->Viewport_Top;
    int unk88 = self->Viewport_Width;
    int unk8C = self->Viewport_Height;
    float unkA4 = self->Viewport_AspectRatio;
    float unkA0 = self->Viewport_Scale;
    self->Flags |= 1u;
    _mm_storeu_ps((float*)&self->Viewport_BufferWidth, _mm_loadu_ps((const float*)viewDesc));
    _mm_storeu_ps((float*)&self->Viewport_Width, _mm_loadu_ps((const float*)&viewDesc->unk10));
    _mm_storeu_ps((float*)&self->Viewport_ScissorWidth, _mm_loadu_ps((const float*)&viewDesc->unk20));
    self->Viewport_Flags = viewDesc->unk30;
    float visibleFrameRect = self->VisibleFrameRect;
    float unkCC = self->VisibleFrameRect_Top;
    float unkD0 = self->VisibleFrameRect_Right;
    float unkD4 = self->VisibleFrameRect_Bottom;
    long long result = GFxMovieRoot_UpdateViewport(self, viewDesc);
    if (visibleFrameRect == self->VisibleFrameRect && unkD0 == self->VisibleFrameRect_Right && unkCC == self->VisibleFrameRect_Top &&
        unkD4 == self->VisibleFrameRect_Bottom) {
        result = *(unsigned int*)&self->ViewScaleMode;
        if ((int)result) {
            if ((int)result == 2)
                return result;
        L14:
            if (unk88 == self->Viewport_Width && unk8C == self->Viewport_Height && unkA4 == self->Viewport_AspectRatio)
                return result;
            goto L17;
        }
        if (unk88 == self->Viewport_Width && unk8C == self->Viewport_Height && unk80 == self->Viewport_Left &&
            unk84 == self->Viewport_Top && unkA0 == self->Viewport_Scale && unkA4 == self->Viewport_AspectRatio)
            goto L14;
    }
L17:
    unsigned long long unk48 = self->MovieLevels_Size;
    unsigned index = 0;
    if (unk48) {
        char* movieLevels = (char*)self->MovieLevels;
        unsigned long long levelIndex = 0;
        for (;;) {
            result = 2 * levelIndex;
            if (!((Struct_140d53280_movieLevels_el*)movieLevels)[levelIndex].unk00)
                break;
            levelIndex = ++index;
            if (index >= unk48)
                return result;
        }
        if (((Struct_140d53280_movieLevels_el*)movieLevels)[levelIndex].unk08) {
            Struct_140d53280_v18* unk25A8 = (Struct_140d53280_v18*)self->ActionQueue_pFreeEntry;
            if (unk25A8) {
                *(long long*)&self->ActionQueue_pFreeEntry = unk25A8->unk00;
                unk25A8->unk00 = 0;
                --((Struct_140d53280_a1*)self)->unk25B4;
            } else {
                void* heap = self->ActionQueue_pHeap;
                Struct_140d53280_n* n = (Struct_140d53280_n*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
                unk25A8 = (Struct_140d53280_v18*)n;
                result = (long long)n;
                if (!n)
                    return result;
                n->unk10 = 0;
                n->unk18 = 0;
                n->unk20 = 0;
                n->unk28 = 0xFF000000u;
                n->unk2C = 0;
                n->unk40 = 0;
                n->unk30 = 0;
                n->unk38 = 0;
                n->unk50 = 0;
                n->unk58 = 0;
                n->unk60 = 0;
                n->unk00 = 0;
                n->unk08 = 0;
                void* unk18 = n->unk18;
                if (unk18)
                    GRefCountNTSImpl_Release(unk18);
                unk25A8->priorHandle = 0;
                unk25A8->unk68 = 0;
            }
            Struct_140d53280_v18* unk2578 = (Struct_140d53280_v18*)self->unk2578;
            if (unk2578) {
                unk25A8->unk00 = unk2578->unk00;
                *(long long*)self->unk2578 = (long long)unk25A8;
            } else {
                unk25A8->unk00 = self->unk2570;
                self->unk2570 = (long long)unk25A8;
            }
            self->unk2578 = unk25A8;
            if (!unk25A8->unk00)
                self->unk2580 = (long long)unk25A8;
            unsigned innerIndex = 0;
            unk25A8->unk68 = *(int*)&self->ActionQueue_CurrentSessionId;
            ++self->ActionQueue_ModId;
            unsigned long long levelCount = self->MovieLevels_Size;
            Struct_140d53280_v25* rootSprite;
            if (levelCount) {
                char* reloadedMovieLevels = (char*)self->MovieLevels;
                unsigned long long searchIndex = 0;
                while (((Struct_140d53280_reloadedMovieLevels_el*)reloadedMovieLevels)[searchIndex].unk00) {
                    searchIndex = ++innerIndex;
                    if (innerIndex >= levelCount)
                        goto L38;
                }
                rootSprite = (Struct_140d53280_v25*)((Struct_140d53280_reloadedMovieLevels_el*)reloadedMovieLevels)[searchIndex].unk08;
            } else {
            L38:
                rootSprite = 0;
            }
            unk25A8->unk08 = 4;
            if (rootSprite)
                ++rootSprite->unk08;
            void* unk10 = unk25A8->rootSprite;
            if (unk10)
                GRefCountNTSImpl_Release(unk10);
            unk25A8->rootSprite = rootSprite;
            void* priorHandle = unk25A8->priorHandle;
            if (priorHandle)
                GRefCountNTSImpl_Release(priorHandle);
            result = (long long)GASStageCtorFunction_NotifyOnResize_b1060;
            unk25A8->priorHandle = 0;
            unk25A8->unk48 = (long long)GASStageCtorFunction_NotifyOnResize_b1060;
        }
    }
    return result;
}

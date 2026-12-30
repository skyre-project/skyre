// name: GFxMovieRoot::DragState::InitCenterDelta  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.822, 4 matched callees agree; declared void GFxMovieRoot::DragState::InitCenterDelta(bool))
// Sets a flag byte; when clear, computes screen offset from a view object and stores two floats back into self.
#include "types/GMatrix3D.h"
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140d4a890_q_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4a890_q_2 {
    unsigned char _pad_0[0x110];
    unsigned char screenToWorld[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4a890_q_2) == 0x118, "Struct_140d4a890_q_2 layout");
}

namespace {
// Struct_140d4a890_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4a890_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4a890_unk00) == 0xB0, "Struct_140d4a890_unk00 layout");
}

namespace {
// Struct_140d4a890_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4a890_q {
    unsigned char _pad_0[0x120];
    void* perspectiveMatrix;                       // 120  src: GUESS (medium)
    void* viewMatrix;                       // 128  src: GUESS (medium)
    void* viewBuffer;                       // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4a890_q) == 0x138, "Struct_140d4a890_q layout");
}

namespace {
// Struct_140d4a890_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxCharacter at the same offsets
struct Struct_140d4a890_obj {
    Struct_140d4a890_unk00* __vftable;  // 00
    unsigned char _pad_8[0x28];
    void* pParent;  // 30
    unsigned char _pad_38[0x28];
    float translateX;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x8];
    float translateY;  // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4a890_obj) == 0x70, "Struct_140d4a890_obj layout");
}

namespace {
// Struct_140d4a890_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4a890_p {
    unsigned char _pad_0[0x9C8];
    float mouseX;                       // 9C8  src: GUESS (medium)
    float mouseY;                       // 9CC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4a890_p) == 0x9D0, "Struct_140d4a890_p layout");
}

namespace {
// Struct_140d4a890_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieRoot::DragState at the same offsets
struct Struct_140d4a890_self {
    void* pCharacter;                        // 00
    bool LockCenter;                         // 08
    unsigned char _pad_9[0x13];
    float offsetX;                        // 1C  src: GUESS (medium)
    float offsetY;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140d4a890_self) == 0x28, "Struct_140d4a890_self layout");
}

extern "C" void GFxMatrix2D_SetIdentity(void* out);  // 140d03aa0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" void GMatrix2D_TransformByInverse(float* in, float* out, float* ref);  // 140d03ee0
extern "C" char GFxASCharacter_IsUsedAsMask(void* self, bool b);  // 140d35f00
extern "C" GMatrix3D* GFxCharacter_GetPerspective3D(void* self, bool b);  // 140d33fa0
extern "C" GMatrix3D* GFxCharacter_GetView3D(void* self, bool b);  // 140d35730
extern "C" void NiMatrix4_SetIdentity(void* buf);  // 140d02350
extern "C" void GFxCharacter_GetWorldMatrix3D(void* self, void* buf);  // 140d35810
extern "C" void GScreenToWorld_GetWorldPoint(void* self, float* v);  // 140def570

typedef void* (*GetFn)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d4a890(Struct_140d4a890_self* self, bool flag) {
    self->LockCenter = flag;
    if (!flag) {
        float matrix[6];
        float worldMat[6];
        float ptOut[2];
        float point[2];
        char viewBuf[64];

        GFxMatrix2D_SetIdentity(matrix);
        Struct_140d4a890_obj* obj = (Struct_140d4a890_obj*)self->pCharacter;
        char* inner = (char*)obj->pParent;
        if (inner) {
            GFxMatrix2D_SetIdentity(worldMat);
            GFxCharacter_GetWorldMatrix_35960(inner, (unsigned*)worldMat);
            memcpy(matrix, worldMat, 16);
            float a = worldMat[4];
            float b = worldMat[5];
            matrix[4] = a;
            matrix[5] = b;
        }
        Struct_140d4a890_p* p = (Struct_140d4a890_p*)(*(GetFn*)(obj->__vftable)->unkA8)(obj);
        float y = p->mouseY;
        float x = p->mouseX;
        point[0] = x;
        point[1] = y;
        GMatrix2D_TransformByInverse(matrix, ptOut, point);
        if (GFxASCharacter_IsUsedAsMask(obj, true)) {
            GMatrix3D* r14 = GFxCharacter_GetPerspective3D(obj, true);
            GMatrix3D* rbx = GFxCharacter_GetView3D(obj, true);
            if (r14) {
                Struct_140d4a890_q* q = (Struct_140d4a890_q*)(*(GetFn*)(obj->__vftable)->unkA8)(obj);
                q->perspectiveMatrix = r14;
            }
            if (rbx) {
                Struct_140d4a890_q* q = (Struct_140d4a890_q*)(*(GetFn*)(obj->__vftable)->unkA8)(obj);
                q->viewMatrix = rbx;
            }
            void* in2 = obj->pParent;
            NiMatrix4_SetIdentity(viewBuf);
            GFxCharacter_GetWorldMatrix3D(in2, viewBuf);
            Struct_140d4a890_q* q = (Struct_140d4a890_q*)(*(GetFn*)(obj->__vftable)->unkA8)(obj);
            q->viewBuffer = viewBuf;
            q = (Struct_140d4a890_q*)(*(GetFn*)(obj->__vftable)->unkA8)(obj);
            GScreenToWorld_GetWorldPoint(((Struct_140d4a890_q_2*)q)->screenToWorld, ptOut);
        }
        float ry = obj->translateY;
        float rx = obj->translateX;
        self->offsetX = rx - ptOut[0];
        self->offsetY = ry - ptOut[1];
    }
}

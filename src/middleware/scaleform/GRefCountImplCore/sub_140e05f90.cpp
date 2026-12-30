// name: GFxLineStyle::Read  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.444, 3 matched callees agree; declared void GFxLineStyle::Read(GFxLoadProcess *,GFxTagType))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e05f90: parses a GFx record from a2 into a1 (fields +0x8, +0x18, +0x1c, +0x10, +0xc).
#include "types/GFxLineStyle.h"
#include "types/Struct_140e05a40.h"

namespace {
// Struct_140e05f90_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e05f90_arr {
    unsigned char _pad_0[0x4];
    unsigned int color;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e05f90_arr) == 0x8, "Struct_140e05f90_arr layout");
}

namespace {
// Struct_140e05f90_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e05f90_v8 {
    unsigned char _pad_0[0x38];
    void* heap;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e05f90_v8) == 0x40, "Struct_140e05f90_v8 layout");
}

namespace {
// Struct_140e05f90_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e05f90_p {
    unsigned char _pad_0[0x12];
    unsigned short recordCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* records;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e05f90_p) == 0x20, "Struct_140e05f90_p layout");
}
struct RefObj;

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" long long Scaleform_GFx_LoadProcess_ReadRgbaTag(char* self, char* a2, int a3);  // 140df97a0
extern "C" long long GFxFillStyle_Read(unsigned char* a1, Struct_140e05a40* a2, int a3, long long a4);

namespace {
struct TempObj {
    unsigned short flags;
    unsigned short pad02[3];
    RefObj* ref;
    int v15;
    int pad14;
    void** v16;
    unsigned long long sub[3];
};
}  // namespace

extern "C" void sub_140e05f90(GFxLineStyle* self, Struct_140e05a40* object /* src: GUESS (low) */, int tagType) {
    self->Width = GFxLoadProcess_ReadU16((char*)object);
    unsigned short lineFlags = 0;
    if (tagType == 0x53) {
        unsigned short unk18 = GFxLoadProcess_ReadU16((char*)object);
        self->StyleFlags = unk18;
        lineFlags = unk18;
        if ((unk18 & 0x20) != 0) {
            *(float*)&self->MiterSize = (float)GFxLoadProcess_ReadU16((char*)object) * 0.00390625f;
        }
    }
    if ((lineFlags & 8) != 0) {
        TempObj stackObj;
        stackObj.v15 = 0;
        stackObj.v16 = nullptr;
        GFxMatrix2D_SetIdentity(stackObj.sub);
        Struct_140e05f90_v8* unk38 = (Struct_140e05f90_v8*)object->loadTaskData;
        stackObj.flags = 0x200;
        stackObj.ref = nullptr;
        void* heap = unk38->heap;
        TempObj* unk10 = (*(TempObj * (**)(void*, unsigned long long, unsigned long long))(*(char**)heap + 0x50))(heap, 0x38, 0);
        if (unk10) {
            unk10->v15 = 0;
            unk10->v16 = nullptr;
            GFxMatrix2D_SetIdentity(unk10->sub);
            unk10->flags = 0x200;
            unk10->ref = nullptr;
        } else {
            unk10 = nullptr;
        }
        *(void**)&self->pComplexFill = unk10;
        TempObj* fillStyle = &stackObj;
        if (unk10) {
            fillStyle = unk10;
        }
        GFxFillStyle_Read((unsigned char*)fillStyle, object, tagType, 0);
        unsigned char kind = fillStyle->flags;
        if (kind == 0) {
            *(unsigned int*)&self->Color = (unsigned int)(unsigned long long)fillStyle->ref;
        } else if ((kind & 0x10) != 0) {
            Struct_140e05f90_p* p = (Struct_140e05f90_p*)fillStyle->ref;
            if (p && p->recordCount > 0) {
                Struct_140e05f90_arr* arr = (Struct_140e05f90_arr*)p->records;
                *(unsigned int*)&self->Color = arr->color;
            }
        }
        if ((stackObj.flags & 0x10) != 0 && stackObj.ref) {
            RefCountImpl_Release(stackObj.ref);
        }
        if (stackObj.v15 == 0 && stackObj.v16) {
            GFxResource_Release_07fb0(stackObj.v16);
        }
    } else {
        Scaleform_GFx_LoadProcess_ReadRgbaTag((char*)object, (char*)(unsigned int*)&self->Color, tagType);
    }
}

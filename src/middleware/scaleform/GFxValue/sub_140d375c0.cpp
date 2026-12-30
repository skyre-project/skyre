// name: GFxASCharacter::SetGeomData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.624; declared void GFxASCharacter::SetGeomData(GFxASCharacter::GeomDataType const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxASCharacter__GeomDataType.h"
#include "types/Struct_140d375c0.h"
#include "types/GFxEditTextCharacter.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_GFxEditTextCharacter_unkD8: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_GFxEditTextCharacter_unkD8 {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    int unk34;                          // 34
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 sub_140d375c0(GFxEditTextCharacter* self, GFxASCharacter__GeomDataType* geomDataType);

namespace {
__forceinline void copy_rec58(char* d, const char* s) {
    *(int*)(d + 0x00) = ((GFxASCharacter__GeomDataType*)s)->X;
    ((Struct_GFxEditTextCharacter_unkD8*)d)->unk04 = ((GFxASCharacter__GeomDataType*)s)->Y;
    *(__int64*)&((Struct_GFxEditTextCharacter_unkD8*)d)->unk08 = ((GFxASCharacter__GeomDataType*)s)->XScale;
    *(__int64*)&((Struct_GFxEditTextCharacter_unkD8*)d)->unk10 = ((GFxASCharacter__GeomDataType*)s)->YScale;
    *(__int64*)&((Struct_GFxEditTextCharacter_unkD8*)d)->unk18 = ((GFxASCharacter__GeomDataType*)s)->Rotation;
    ((Struct_GFxEditTextCharacter_unkD8*)d)->unk20 = ((GFxASCharacter__GeomDataType*)s)->OrigMatrix_M_;
    ((Struct_GFxEditTextCharacter_unkD8*)d)->unk24 = ((GFxASCharacter__GeomDataType*)s)->unk24;
    ((Struct_GFxEditTextCharacter_unkD8*)d)->unk28 = ((GFxASCharacter__GeomDataType*)s)->unk28;
    ((Struct_GFxEditTextCharacter_unkD8*)d)->unk2C = ((GFxASCharacter__GeomDataType*)s)->unk2C;
    ((Struct_GFxEditTextCharacter_unkD8*)d)->unk30 = ((GFxASCharacter__GeomDataType*)s)->unk30;
    ((Struct_GFxEditTextCharacter_unkD8*)d)->unk34 = ((GFxASCharacter__GeomDataType*)s)->unk34;
    *(__int64*)&((Struct_GFxEditTextCharacter_unkD8*)d)->unk38 = ((GFxASCharacter__GeomDataType*)s)->Z;
    *(__int64*)&((Struct_GFxEditTextCharacter_unkD8*)d)->unk40 = ((GFxASCharacter__GeomDataType*)s)->ZScale;
    *(__int64*)&((Struct_GFxEditTextCharacter_unkD8*)d)->unk48 = ((GFxASCharacter__GeomDataType*)s)->XRotation;
}
}

// Copies a 0x58-byte record into this->+0xD8, allocating the slot via the MM vtable if empty.
extern "C" __int64 sub_140d375c0(GFxEditTextCharacter* self, GFxASCharacter__GeomDataType* geomDataType) {
    __int64 result;
    Struct_140d375c0* unkD8 = (Struct_140d375c0*)self->geometryData;
    if (unkD8) {
        copy_rec58((char*)unkD8, (char*)geomDataType);
        result = geomDataType->YRotation;
        unkD8->unk50 = result;
    } else {
        int allocInfo = 0x143;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        __int64 (*fn)(void*, char*, __int64, int*) =
            *(__int64 (**)(void*, char*, __int64, int*))(((char*)(*(void**)mm)) + 0x70);
        result = fn(mm, (char*)self, 0x58, &allocInfo);
        Struct_140d375c0* geomData = (Struct_140d375c0*)result;
        if (result) {
            copy_rec58((char*)geomData, (char*)geomDataType);
            result = geomDataType->YRotation;
            geomData->unk50 = result;
            self->geometryData = geomData;
        } else {
            self->geometryData = 0;
        }
    }
    return result;
}

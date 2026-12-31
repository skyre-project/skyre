// name: GFxDisplayList::ReplaceDisplayObject  // src: SCALEFORM_SDK (declared in GFxDlist.h; puts another character at a depth and takes over the old one's state where none is given)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3b4c0: binary-search keyed replace of an entry in a pointer array, copying state from the source object
#include "types/GFxDisplayList.h"
#include <intrin.h>

namespace {
// Struct_140d3b4c0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b4c0_v14 {
    unsigned char _pad_0[0x10];
    unsigned char colorAdd[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d3b4c0_v14) == 0x18, "Struct_140d3b4c0_v14 layout");
}

namespace {
// Struct_140d3b4c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3b4c0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x40];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk48[0xA8];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d3b4c0_unk00) == 0xF8, "Struct_140d3b4c0_unk00 layout");
}

namespace {
// Struct_140d3b4c0_vt3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3b4c0_vt3 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d3b4c0_vt3) == 0x68, "Struct_140d3b4c0_vt3 layout");
}

namespace {
// Struct_140d3b4c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b4c0_a2 {
    unsigned char _pad_0[0x18];
    unsigned char colorTransform[0x20];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char matrix[0x4];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x4];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
    int ratio;                          // 50  src: GUESS (low)
    int depth;                          // 54  src: GUESS (medium)
    unsigned char _pad_58[0x4];
    unsigned short clipDepth;               // 5C  src: GUESS (low)
    unsigned char blendMode;                // 5E  src: GUESS (low)
    unsigned char placeFlags;                // 5F  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3b4c0_a2) == 0x60, "Struct_140d3b4c0_a2 layout");
}

namespace {
// Struct_140d3b4c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b4c0_a3 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x18];
    int depth;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x4];
    int ratio;  // 2C  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char colorMultiply[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char colorAdd[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int matrix;                          // 58  src: GUESS (low)
    int unk5C;                          // 5C
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    unsigned char _pad_70[0x24];
    unsigned short clipDepth;  // 94  src: GUESS (low)
    unsigned char _pad_96[0x2];
};
static_assert(sizeof(Struct_140d3b4c0_a3) == 0x98, "Struct_140d3b4c0_a3 layout");
}

namespace {
// Struct_140d3b4c0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b4c0_o {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3b4c0_o) == 0x28, "Struct_140d3b4c0_o layout");
}

namespace {
// Struct_140d3b4c0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3b4c0_v11 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x18];
    int depth;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned char colorTransform[0x20];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char matrix[0x4];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk5C[0x4];           // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x4];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk64[0x4];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x4];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x2A];          // 6C  src: SHAPE (embedded object: address only)
    unsigned short displayFlags;               // 96  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3b4c0_v11) == 0x98, "Struct_140d3b4c0_v11 layout");
}

extern "C" __int64 GFxDisplayList_AddDisplayObject(GFxDisplayList* self, char* place, char* character, int flag);
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" __int64* GArray_GFxFilterDesc_ctor(__int64* buf, char* obj);  // 140d301c0

extern "C" __int64 sub_140d3b4c0(GFxDisplayList* self, Struct_140d3b4c0_a2* position, Struct_140d3b4c0_a3* ch) {
    unsigned long long unk08 = self->DisplayObjectArray_Size;
    unsigned long long insertIndex = 0;
    int key = position->depth;
    long long sum = unk08;
    while (sum > 0) {
        long long idx = (sum >> 1) + (long long)insertIndex;
        Struct_140d3b4c0_o* o = (Struct_140d3b4c0_o*)((void**)self->DisplayObjectArray)[idx];
        if (o->depth >= key) {
            sum >>= 1;
        } else {
            insertIndex = idx + 1;
            sum += -1 - (sum >> 1);
        }
    }
    if (insertIndex >= unk08)
        return GFxDisplayList_AddDisplayObject(self, (char*)position, (char*)ch, 1);
    void** arr = (void**)self->DisplayObjectArray;
    Struct_140d3b4c0_v11* object = (Struct_140d3b4c0_v11*)arr[insertIndex];
    if (object->depth != key)
        return GFxDisplayList_AddDisplayObject(self, (char*)position, (char*)ch, 1);
    if (object)
        ++object->refCount;
    ch->depth = key;
    (*(void (**)(void*))((Struct_140d3b4c0_unk00*)ch->vtbl)->unkF0)(ch);
    object->displayFlags &= 0xFFBF;
    void* old = arr[insertIndex];
    if (old)
        GRefCountNTSImpl_Release(old);
    arr[insertIndex] = ch;
    Struct_140d3b4c0_v14* unk18 = (Struct_140d3b4c0_v14*)&position->colorTransform;
    ++ch->refCount;
    if ((position->placeFlags & 8) == 0)
        unk18 = (Struct_140d3b4c0_v14*)&object->colorTransform;
    __m128i x0 = _mm_loadu_si128((__m128i*)unk18);
    __m128i x1 = _mm_loadu_si128((__m128i*)&unk18->colorAdd);
    _mm_storeu_si128((__m128i*)&ch->colorMultiply, x0);
    _mm_storeu_si128((__m128i*)&ch->colorAdd, x1);
    (*(void (**)(void*))((Struct_140d3b4c0_unk00*)ch->vtbl)->unk08)(ch);
    unsigned char hasMatrix = position->placeFlags & 4;
    int* unk38 = (int*)&position->matrix;
    if (!hasMatrix) unk38 = (int*)&object->matrix;
    int unk58 = *unk38;
    int* unk3C = (int*)&position->unk3C;
    ch->matrix = unk58;
    if (!hasMatrix) unk3C = (int*)&object->unk5C;
    int unk5C = *unk3C;
    int* unk40 = (int*)&position->unk40;
    ch->unk5C = unk5C;
    if (!hasMatrix) unk40 = (int*)&object->unk60;
    int unk60 = *unk40;
    int* unk44 = (int*)&position->unk44;
    ch->unk60 = unk60;
    if (!hasMatrix) unk44 = (int*)&object->unk64;
    int unk64 = *unk44;
    int* unk48 = (int*)&position->unk48;
    ch->unk64 = unk64;
    if (!hasMatrix) unk48 = (int*)&object->unk68;
    int unk68 = *unk48;
    int* unk4C = (int*)&position->unk4C;
    ch->unk68 = unk68;
    if (!hasMatrix) unk4C = (int*)&object->unk6C;
    ch->unk6C = *unk4C;
    unsigned int unk5E;
    if ((signed char)position->placeFlags >= 0)
        unk5E = (*(unsigned (**)(void*))(*(char**)object + 0x28))(object);
    else
        unk5E = position->blendMode;
    (*(void (**)(void*, unsigned int))((Struct_140d3b4c0_unk00*)ch->vtbl)->unk48)(ch, unk5E);
    Struct_140d3b4c0_vt3* vt3 = (Struct_140d3b4c0_vt3*)ch->vtbl;
    ch->ratio = position->ratio;
    ch->clipDepth = position->clipDepth;
    __int64 buf[7];
    __int64* handlerCopy = GArray_GFxFilterDesc_ctor(buf, (char*)position);
    (*(void (**)(void*, void*))vt3->unk60)(ch, handlerCopy);
    (*(void (**)(void*))(*(char**)object + 0x110))(object);
    self->pCachedChar = 0;
    return GRefCountNTSImpl_Release(object);
}

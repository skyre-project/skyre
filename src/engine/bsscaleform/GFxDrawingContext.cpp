// GFxDrawingContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxDrawingContext.h
#include "types/GFxDrawingContext.h"
#include "types/Struct_140e06d70.h"
#include "types/Struct_140e323a0.h"
#include "skd_ints.h"
#include "types/Struct_140e06ae0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140e06d70_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e06d70_v1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x18];          // 40  src: SHAPE (embedded object: address only)
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_140e06d70_v1) == 0x60, "Struct_140e06d70_v1 layout");
}
namespace {
// Struct_140e06d70_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e06d70_v2 {
    unsigned char _pad_0[0x38];
    unsigned int count;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e06d70_v2) == 0x3C, "Struct_140e06d70_v2 layout");
}
extern "C" void GFxPathPacker_Pack(void* path, void* a2, void* a3);  // 140e29220
namespace {
// Struct_140e06f20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e06f20_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x30];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e06f20_unk00) == 0x60, "Struct_140e06f20_unk00 layout");
}
namespace {
// Struct_140e06f20_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e06f20_unk10 {
    unsigned char _pad_0[0x8];
    unsigned char bounds[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char flags;                         // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e06f20_unk10) == 0x39, "Struct_140e06f20_unk10 layout");
}
namespace {
// Struct_140e06f20_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e06f20_obj {
    Struct_140e06f20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    char flags;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x57];
    void* unk90;  // 90
    unsigned char _pad_98[0x10];
    void* unkA8;  // A8
};
static_assert(sizeof(Struct_140e06f20_obj) == 0xB0, "Struct_140e06f20_obj layout");
}
extern "C" char GFxDrawingContext_AcquirePath(void* self, char flag);  // 140e06ae0
extern "C" char GFxShapeBase_Display_271e0(void* obj, void* arg, unsigned char b, char*);  // 140e271e0
// 140e271e0
namespace {
// 16 bytes kept at a 4/8-aligned offset by retail: __m128i would force 16-byte alignment and shift the
// fields after them, so this holds the bytes and converts with unaligned loads / stores
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
}
extern "C" void sub_140e291b0(char* subObj /* src: GUESS (low) */, char* screenX /* src: GUESS (low) */, char* screenY /* src: GUESS (low) */);
extern "C" void GFxPathPacker_SetMoveTo(void* path, int deltaX, int deltaY, unsigned int flags);  // 140e2b620
namespace {
// Struct_140e074e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e074e0_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140e074e0_a1) == 0x20, "Struct_140e074e0_a1 layout");
}

// sub_140e06d70  name: GFxDrawingContext::PackPath  // src: GUESS (confidence: medium) (if the path packer has edges, calls GFxPathPacker::Pack into the shape's path arrays)
// sub_140e06d70: forwards sub-object at +0x18 and fields of *(+0x10) to sub_140e29220 when count at +0x50 is non-zero.
void GFxDrawingContext::PackPath() {
    SKD_FN(140e06d70);
    Struct_140e06d70* object /* src: GUESS (low) */ = (Struct_140e06d70*)this;
    Struct_140e06d70_v1* unk10 = (Struct_140e06d70_v1*)object->unk10;
    Struct_140e06d70_v2* unk18 = (Struct_140e06d70_v2*)&object->pathPacker;
    if (unk18->count != 0)
        GFxPathPacker_Pack(unk18, &unk10->unk40, &unk10->unk58);
}

// sub_140e06f20  name: GFxDrawingContext::Display  // src: GUESS (confidence: high) (acquires the path, then calls the shape's Display with matrix, colour transform and blend mode)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140e06f20: init-and-dispatch helper; builds a 0x58-byte arg block and forwards to sub_140e271e0 when a1->0x10 has a pending object.
char GFxDrawingContext::Display(Struct_140e323a0* arg /* src: GUESS (low) */, void* a3__p, void* a4__p, int a5 /* src: GUESS (low) */, unsigned char displayFlags /* src: GUESS (low) */) {
    SKD_FN(140e06f20);
    Struct_140e06ae0* self /* src: GUESS (high) */ = (Struct_140e06ae0*)this;
    __m128i* source /* src: GUESS (low) */ = (__m128i*)a3__p;
    __m128i* a4 /* src: GUESS (low) */ = (__m128i*)a4__p;
    // the matrix is at +0x18 and the last qword at +0x54 in retail's frame: packed, with byte-wise vectors
#pragma pack(push, 4)
    struct Blk {
        void* v16[3];
        M128IU v17;                     // 18
        int v18;                        // 28
        int v19;
        M128IU v20;                     // 30
        M128IU v21;                     // 40
        int v22;                        // 50
        s64 v23;                        // 54
    };
#pragma pack(pop)
    static_assert(sizeof(Blk) == 0x5C, "Blk layout");
    char initResult = GFxDrawingContext_AcquirePath(self, 0);  // src: GUESS (medium)
    Struct_140e06f20_obj* obj = (Struct_140e06f20_obj*)self->unk10;  // src: GUESS (medium)
    if (obj->unk90 || obj->unkA8) {
        // Lazily initialise the object's state block once.
        if (!(obj->flags & 0x10)) {
            __m128i zeroVec = _mm_setzero_si128();  // src: GUESS (high)
            (*(void (**)(char*, __m128i*))(obj->vtbl)->unk28)((char*)obj, &zeroVec);
            *(__m128i*)((Struct_140e06f20_unk10*)self->unk10)->bounds = zeroVec;
            ((Struct_140e06f20_unk10*)self->unk10)->flags |= 0x10;
            obj = (Struct_140e06f20_obj*)self->unk10;
        }
        alignas(16) Blk blk;  // src: GUESS (medium)
        int a3Hi = *((int*)source + 5);  // src: GUESS (low)
        blk.v17 = *source;
        blk.v16[1] = 0;
        blk.v18 = *((int*)source + 4);
        __m128i a4Lo = *a4;  // src: GUESS (low)
        blk.v16[2] = 0;
        blk.v19 = a3Hi;
        __m128i a4Hi = a4[1];  // src: GUESS (low)
        blk.v23 = 0;
        blk.v20 = a4Lo;
        blk.v16[0] = arg;
        blk.v21 = a4Hi;
        blk.v22 = a5;
        (*(void (**)(char*, void**))(obj->vtbl)->unk58)((char*)obj, blk.v16);
        return GFxShapeBase_Display_271e0(self->unk10, blk.v16, displayFlags, 0);
    }
    return initResult;  // src: GUESS (low)
}

// sub_140e07070  name: GFxDrawingContext::LineTo  // src: SCALEFORM_SDK (called from a matched function 0.909; declared void GFxDrawingContext::LineTo(float,float))
// sub_140e07070: converts two float args to int, calls sub_140e291b0(this+0x18, x, y), clears byte this+0xB9.
void GFxDrawingContext::LineTo(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */) {
    SKD_FN(140e07070);
    Struct_140e06d70* self = (Struct_140e06d70*)this;
    sub_140e291b0((char*)&self->pathPacker, (char*)(uintptr_t)(unsigned)(int)x, (char*)(uintptr_t)(unsigned)(int)y);
    self->unkB9 = 0;  // clear flag byte at +0xB9
}

// sub_140e070a0  name: GFxDrawingContext::MoveTo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxDrawingContext::MoveTo: starts a new path at a point in the drawing's path packer; the drawing functions of a sprite call it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e070a0: offsets pointer by +0x18, truncates two floats to int, and tail-calls sub_140e2b620
void GFxDrawingContext::MoveTo(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */) {
    SKD_FN(140e070a0);
    Struct_140e06d70* context = (Struct_140e06d70*)this;
    GFxPathPacker_SetMoveTo(&context->pathPacker, x, y, 0);
}

// sub_140e07220  name: GFxDrawingContext::GRenderer_ClearPointer18_Stub  // src: GUESS (confidence: low) (clears the pointer at +0x18 and returns 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears offset +0x18 of the passed object and returns 0.
uint64_t GFxDrawingContext::GRenderer_ClearPointer18_Stub() {
    SKD_FN(140e07220);
    void* object = (void*)this;
    *reinterpret_cast<uint64_t*>(static_cast<char*>(object) + 0x18) = 0;
    return 0;
}

// sub_140e074e0  name: GFxDrawingContext::fk09_ClearQword18  // src: GUESS (confidence: low) (zeroes a 64-bit field at +0x18 and returns 0; owning class unknown)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears the 64-bit field at +0x18 and returns 0.
uint64_t GFxDrawingContext::fk09_ClearQword18() {
    SKD_FN(140e074e0);
    Struct_140e074e0_a1* object = (Struct_140e074e0_a1*)this;
    object->unk18 = 0;
    return 0;
}

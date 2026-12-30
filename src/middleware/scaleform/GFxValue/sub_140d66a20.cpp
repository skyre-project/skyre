// name: GFxSprite::SetRendererFloat  // src: GUESS (confidence: low) (adds a number of floats to the clip's renderer user data)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d66a20: lazily create per-object buffer record at a1+0x340, append a3 dwords from a2 at +0xC.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_140d66a20_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66a20_unk118 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_140d66a20_unk118) == 0x40, "Struct_140d66a20_unk118 layout");
}

namespace {
// Struct_140d66a20_unk258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66a20_unk258 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d66a20_unk258) == 0x500, "Struct_140d66a20_unk258 layout");
}

namespace {
// Struct_140d66a20_unk340: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66a20_unk340 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x60];          // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk6C;                // 6C
};
static_assert(sizeof(Struct_140d66a20_unk340) == 0x6D, "Struct_140d66a20_unk340 layout");
}

namespace {
// Struct_140d66a20_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66a20_rcx {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x54];          // 0C  src: SHAPE (embedded object: address only)
    char* unk60;                        // 60
};
static_assert(sizeof(Struct_140d66a20_rcx) == 0x68, "Struct_140d66a20_rcx layout");
}

namespace {
// Struct_140d66a20_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66a20_r {
    unsigned char _pad_0[0x68];
    unsigned int floatCount;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140d66a20_r) == 0x70, "Struct_140d66a20_r layout");
}

namespace {
// Struct_140d66a20_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66a20_v7 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d66a20_v7) == 0x18, "Struct_140d66a20_v7 layout");
}

namespace {
// Struct_140d66a20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66a20_self {
    unsigned char _pad_0[0x118];
    Struct_140d66a20_unk118* unk118;  // 118
    unsigned char _pad_120[0x138];
    Struct_140d66a20_unk258* unk258;  // 258
    unsigned char _pad_260[0xE0];
    void* unk340;  // 340
};
static_assert(sizeof(Struct_140d66a20_self) == 0x348, "Struct_140d66a20_self layout");
}

namespace {
// Struct_140d66a20_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66a20_v3 {
    void* stringNode;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x44];
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned int unk68;                 // 68
    unsigned char unk6C;                // 6C
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_140d66a20_v3) == 0x70, "Struct_140d66a20_v3 layout");
}

extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, unsigned int b);  // 140d09c80
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec

extern "C" void* sub_140d66a20(Struct_140d66a20_self* sprite /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned int floatCount /* src: GUESS (medium) */) {
    Struct_140d66a20_self* self = sprite;
    Struct_140d66a20_v3* unk340 = (Struct_140d66a20_v3*)self->unk340;
    if (!unk340) {
        char* obj = self->unk118->unk38;
        unk340 = (Struct_140d66a20_v3*)(*(void* (**)(void*, unsigned int, unsigned int))(*(char**)obj + 0x50))(obj, 0x70, 0);
        if (unk340) {
            Struct_140d66a20_v7* stringNode = (Struct_140d66a20_v7*)GASStringManager_CreateStringNode_09c80(self->unk258->unk4F8, 0);
            unk340->stringNode = stringNode;
            ++stringNode->unk10;
            unk340->unk08 = 0;
            unk340->unk50 = 0;
            unk340->unk58 = 0;
            unk340->unk60 = 0;
            unk340->unk68 = 0;
            unk340->unk6C = 0;
        } else {
            unk340 = 0;
        }
        self->unk340 = unk340;
    }
    ((Struct_140d66a20_unk340*)self->unk340)->unk6C |= 3;
    crt_memcpy(((Struct_140d66a20_unk340*)self->unk340)->unk0C, src, (size_t)floatCount * 4);
    Struct_140d66a20_rcx* rcx = (Struct_140d66a20_rcx*)self->unk340;
    rcx->unk60 = (char*)&rcx->unk0C;
    Struct_140d66a20_r* r = (Struct_140d66a20_r*)self->unk340;
    r->floatCount = floatCount;
    return r;
}

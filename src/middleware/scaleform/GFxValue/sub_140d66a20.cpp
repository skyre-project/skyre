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
    unsigned char arrayValues[0x60];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char presentFlags;                // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_140d66a20_unk340) == 0x6D, "Struct_140d66a20_unk340 layout");
}

namespace {
// Struct_140d66a20_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d66a20_rcx {
    unsigned char _pad_0[0xC];
    unsigned char arrayValues[0x54];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* arrayPointer;                        // 60  src: GUESS (low)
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
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d66a20_v7) == 0x18, "Struct_140d66a20_v7 layout");
}

namespace {
// Struct_140d66a20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66a20_self {
    unsigned char _pad_0[0x118];
    Struct_140d66a20_unk118* memoryOwner;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x138];
    Struct_140d66a20_unk258* globalContext;  // 258  src: GUESS (medium)
    unsigned char _pad_260[0xE0];
    void* textOverrides;  // 340  src: GUESS (low)
};
static_assert(sizeof(Struct_140d66a20_self) == 0x348, "Struct_140d66a20_self layout");
}

namespace {
// Struct_140d66a20_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66a20_v3 {
    void* stringNode;                        // 00  src: GUESS (low)
    unsigned int numberValue;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x44];
    void* textPointer;                        // 50  src: GUESS (low)
    void* numberPointer;                        // 58  src: GUESS (low)
    void* arrayPointer;                        // 60  src: GUESS (low)
    unsigned int arrayCount;                 // 68  src: GUESS (medium)
    unsigned char presentFlags;                // 6C  src: GUESS (low)
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_140d66a20_v3) == 0x70, "Struct_140d66a20_v3 layout");
}

extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, unsigned int b);  // 140d09c80
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec

extern "C" void* sub_140d66a20(Struct_140d66a20_self* sprite /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned int floatCount /* src: GUESS (medium) */) {
    Struct_140d66a20_self* self = sprite;
    Struct_140d66a20_v3* unk340 = (Struct_140d66a20_v3*)self->textOverrides;
    if (!unk340) {
        char* obj = self->memoryOwner->unk38;
        unk340 = (Struct_140d66a20_v3*)(*(void* (**)(void*, unsigned int, unsigned int))(*(char**)obj + 0x50))(obj, 0x70, 0);
        if (unk340) {
            Struct_140d66a20_v7* stringNode = (Struct_140d66a20_v7*)GASStringManager_CreateStringNode_09c80(self->globalContext->unk4F8, 0);
            unk340->stringNode = stringNode;
            ++stringNode->refCount;
            unk340->numberValue = 0;
            unk340->textPointer = 0;
            unk340->numberPointer = 0;
            unk340->arrayPointer = 0;
            unk340->arrayCount = 0;
            unk340->presentFlags = 0;
        } else {
            unk340 = 0;
        }
        self->textOverrides = unk340;
    }
    ((Struct_140d66a20_unk340*)self->textOverrides)->presentFlags |= 3;
    crt_memcpy(((Struct_140d66a20_unk340*)self->textOverrides)->arrayValues, src, (size_t)floatCount * 4);
    Struct_140d66a20_rcx* rcx = (Struct_140d66a20_rcx*)self->textOverrides;
    rcx->arrayPointer = (char*)&rcx->arrayValues;
    Struct_140d66a20_r* r = (Struct_140d66a20_r*)self->textOverrides;
    r->floatCount = floatCount;
    return r;
}

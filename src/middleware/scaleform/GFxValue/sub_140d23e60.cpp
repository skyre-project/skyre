// name: GASDoAction::Execute  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GASDoAction::Execute(GFxSprite *))
// sub_140d23e60: vtable dispatch on a2, conditional allocate/init via sub_140d1c1c0, then sub_140d5b920 / sub_140cf3270.
#include "types/GFxSprite.h"
#include "types/GASDoAction.h"
#include "types/GASActionBuffer.h"

namespace {
// Struct_140d23e60_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d23e60_r {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d23e60_r) == 0xF8, "Struct_140d23e60_r layout");
}

namespace {
// Struct_140d23e60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d23e60_p {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d23e60_p) == 0x528, "Struct_140d23e60_p layout");
}

namespace {
// Struct_140d23e60_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d23e60_v5 {
    unsigned char _pad_0[0x10];
    void* actions;                        // 10  src: GUESS (medium)
    int length;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d23e60_v5) == 0x20, "Struct_140d23e60_v5 layout");
}
extern "C" GASActionBuffer* GASActionBuffer_ctor(void* rcx, void* rdx, void* r8);  // 140d1c1c0
extern "C" long long GFxSprite_AddActionBuffer(void* rcx, void* rdx, int r8);  // 140d5b920
extern "C" long long GRefCountNTSImpl_Release(void* rcx);  // 140cf3270

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d23e60(GASDoAction* self, GFxSprite* sprite) {
    char* result = (char*)((long long (*)(GFxSprite*))sprite->vtbl->vf1C)(sprite);
    Struct_140d23e60_v5* unk08 = (Struct_140d23e60_v5*)self->actionBuffer;
    if (unk08 && unk08->length && *(unsigned char*)unk08->actions) {
        Struct_140d23e60_r* r = (Struct_140d23e60_r*)result;
        Struct_140d23e60_p* p = (Struct_140d23e60_p*)r->globalContext;
        void* o = p->heap;
        void* allocMem = (*(void* (**)(void*, int))(*(char**)o + 0x50))(o, 0x40);
        GASActionBuffer* actionBuffer;
        if (allocMem)
            actionBuffer = GASActionBuffer_ctor(allocMem, &r->globalContext, self->actionBuffer);
        else
            actionBuffer = 0;
        result = (char*)(GFxSprite_AddActionBuffer(sprite, actionBuffer, 4));
        if (actionBuffer)
            return GRefCountNTSImpl_Release(actionBuffer);
    }
    return (long long)result;
}

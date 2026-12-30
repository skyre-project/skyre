// name: GFxGlyphRasterCache::releaseAllTextures  // src: GUESS (confidence: medium) (takes the handlers off the textures, drops them and clears the glyph table and slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a 0x28-stride element array (releasing refcounted slots), resets trailing fields, tail-calls sub_140e9ecd0.
#include <intrin.h>

namespace {
// Struct_140e9ec10_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ec10_v6 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e9ec10_v6) == 0x10, "Struct_140e9ec10_v6 layout");
}

namespace {
// Struct_140e9ec10_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9ec10_a1_el {
    unsigned char textureSlot[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140e9ec10_a1_el) == 0x28, "Struct_140e9ec10_a1_el layout");
}

namespace {
// Struct_140e9ec10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9ec10_a1 {
    unsigned char _pad_0[0x8];
    unsigned int textureCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    void* unk20;  // 20
    unsigned char _pad_28[0x20];
    void* unk48;  // 48
    unsigned char _pad_50[0x518];
    void* unk568;                       // 568
    unsigned int unk570;                // 570
    unsigned char _pad_574[0x514];
    unsigned char slotQueue[0x8];  // A88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ec10_a1) == 0xA90, "Struct_140e9ec10_a1 layout");
}

namespace {
// Struct_140e9ec10_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9ec10_e {
    unsigned char _pad_0[0x58];
    void* texture;                        // 58  src: GUESS (low)
    unsigned char changeHandler[0x18];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140e9ec10_e) == 0x80, "Struct_140e9ec10_e layout");
}

extern "C" __int64 GFxGlyphSlotQueue_Clear(char* p);  // 140e9ecd0

extern "C" __int64 sub_140e9ec10(Struct_140e9ec10_a1* self) {
    for (unsigned i = 0; i < self->textureCount; i++) {
        Struct_140e9ec10_e* e = (Struct_140e9ec10_e*)((Struct_140e9ec10_a1_el*)self)[(size_t)i].textureSlot;
        void* unk58 = e->texture;
        if (unk58) {
            (*(void (**)(void*, void*))(*(char**)unk58 + 0x58))(unk58, &e->changeHandler);
            Struct_140e9ec10_v6* texture = (Struct_140e9ec10_v6*)e->texture;
            if (_InterlockedExchangeAdd((volatile long*)&texture->refCount, -1) == 1 && texture)
                (*(void (**)(void*, int))(texture->vtbl))(texture, 1);
            e->texture = 0;
        }
        e->unk78 = 0;
    }
    self->unk20 = 0;
    self->unk48 = 0;
    self->unk568 = 0;
    self->unk570 = 0;
    return GFxGlyphSlotQueue_Clear((char*)&self->slotQueue);
}

// name: GTextureD3D1x::InitTexture_Native  // src: GUESS (confidence: medium) (takes over a D3D texture of the caller and makes a shader view for it)
// Reset/rebind cached interface pair at this+0x70/0x78 against manager at this+0x68; returns success.
#include <windows.h>

namespace {
// Struct_14118c9f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118c9f0_v2 {
    unsigned char _pad_0[0x490];
    void* device;  // 490  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c9f0_v2) == 0x498, "Struct_14118c9f0_v2 layout");
}

namespace {
// Struct_14118c9f0_p_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14118c9f0_p::unk68; class not known)
struct Struct_14118c9f0_p_unk68 {
    unsigned char _pad_0[0x490];
    void* unk490;  // 490
};
static_assert(sizeof(Struct_14118c9f0_p_unk68) == 0x498, "Struct_14118c9f0_p_unk68 layout");
}

namespace {
// Struct_14118c9f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118c9f0_p {
    unsigned char _pad_0[0x38];
    unsigned char textureDesc[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14118c9f0_p_unk68* renderer;    // 68  src: GUESS (low)
    void* textureRef;                        // 70  src: GUESS (low)
    void* resourceView;                        // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c9f0_p) == 0x80, "Struct_14118c9f0_p layout");
}

extern "C" void GTexture_CallHandlers_a45a0(void* self, unsigned int flag);  // 1411a45a0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_14118c9f0(Struct_14118c9f0_p* self, void** textureRef /* src: GUESS (low) */) {
    Struct_14118c9f0_p* p = self;
    Struct_14118c9f0_v2* renderer = (Struct_14118c9f0_v2*)p->renderer;
    if (!renderer || !renderer->device)
        return 0;
    void* o1 = p->textureRef;
    if (o1) {
        (*(void (**)(void*))(*(char**)o1 + 0x10))(o1);
        p->textureRef = 0;
    }
    void* o2 = p->resourceView;
    if (o2) {
        (*(void (**)(void*))(*(char**)o2 + 0x10))(o2);
        p->resourceView = 0;
    }
    if (textureRef) {
        p->textureRef = textureRef;
        (*(void (**)(void*))((char*)*textureRef + 8))(textureRef);
        (*(void (**)(void*, void*))((char*)*textureRef + 0x50))(textureRef, &p->textureDesc);
        void* mgr = p->renderer->unk490;
        unsigned int r = (*(unsigned int (**)(void*, void*, unsigned int, void*))(*(char**)mgr + 0x38))(
            mgr, p->textureRef, 0, &p->resourceView);
        if (r) {
            void* o3 = p->textureRef;
            (*(void (**)(void*))(*(char**)o3 + 0x10))(o3);
            p->textureRef = 0;
            return 0;
        }
    }
    GTexture_CallHandlers_a45a0(self, 0);
    return 1;
}

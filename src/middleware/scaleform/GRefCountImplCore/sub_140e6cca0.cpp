// name: SetTexture_140e6cca0  // src: GUESS (confidence: medium) (takes its handler from the old object at +18 with slot 0B and gives it to the new one with slot 0A, as GTexture's handlers work)
// Exchanges the texture that this object is told about. What was made from the old texture is given up.
#include "gfx_object.h"

namespace {
struct Texture {  // GTexture
    void** vtbl;                        // 00
    volatile long refCount;             // 08

    __forceinline void AddChangeHandler(void* handler) { ((void (*)(Texture*, void*))vtbl[0x0A])(this, handler); }
    __forceinline void RemoveChangeHandler(void* handler) { ((void (*)(Texture*, void*))vtbl[0x0B])(this, handler); }
    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1)
            ((void (*)(Texture*, int))vtbl[0])(this, 1);  // deletes itself
    }
};
struct TextureUser {
    char unk00[0x10];                   // 00
    void* changeHandler;                // 10  in truth the vtable of the handler
    Texture* texture;                   // 18
    char unk20[8];                      // 20
    void* unk28;                        // 28  made from the texture
};
static_assert(offsetof(TextureUser, texture) == 0x18 && offsetof(TextureUser, unk28) == 0x28, "layout");
}  // namespace

extern "C" void sub_140e6cca0(TextureUser* self, Texture* texture) {
    if (self->texture == texture)
        return;
    gfx::ReleaseLocal(self->unk28);
    self->unk28 = nullptr;
    if (self->texture)
        self->texture->RemoveChangeHandler(&self->changeHandler);
    if (texture) {
        texture->AddChangeHandler(&self->changeHandler);
        _InterlockedExchangeAdd(&texture->refCount, 1);
    }
    if (self->texture)
        self->texture->Release();
    self->texture = texture;
}

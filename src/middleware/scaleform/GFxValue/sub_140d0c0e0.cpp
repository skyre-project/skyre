// name: GASValueGuard::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.828, 1 matched callees agree; declared GASValueGuard & GASValueGuard::operator=(GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0c0e0: init/refresh a1+0x28 from a1[0] and a2 (type 7 record), returns a1
#include "types/GASValueGuard.h"
#include "types/GASValue.h"

namespace {
// Struct_140d0c0e0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0c0e0_v6 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d0c0e0_v6) == 0x10, "Struct_140d0c0e0_v6 layout");
}

namespace {
// Struct_140d0c0e0_z: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0c0e0_z {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d0c0e0_z) == 0x10, "Struct_140d0c0e0_z layout");
}
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* sub_140d27d70_v(char* a);
#pragma comment(linker, "/alternatename:sub_140d27d70_v=sub_140d27d70")
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030

extern "C" GASValueGuard* sub_140d0c0e0(GASValueGuard* self, GASValue* value) {
    GASValue_assign((unsigned char*)&self->Value_T, (unsigned char*)value);
    void* oldBuffer = self->pChar;
    if (oldBuffer)
        GRefCountNTSImpl_Release(oldBuffer);
    if (value->T == 7) {
        if (self->pEnv && value->payload) {
            void* poot = sub_140d27d70_v((char*)self->pEnv);
            Struct_140d0c0e0_v6* character = (Struct_140d0c0e0_v6*)GFxCharacterHandle_ResolveCharacter(value->payload, poot);
            *(void**)&self->pChar = character;
            ++character->refCount;
            return self;
        } else {
            Struct_140d0c0e0_z* z = 0;
            self->pChar = 0;
            ++z->refCount;
            return self;
        }
    } else {
        self->pChar = 0;
        return self;
    }
}

#pragma comment(linker, "/include:sub_140d27d70")

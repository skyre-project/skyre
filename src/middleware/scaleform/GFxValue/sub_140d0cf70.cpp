// name: GASValue::GetCharacterNamePath  // src: SCALEFORM_SDK (identical code 1.000; declared GASString const & GASValue::GetCharacterNamePath(GASEnvironment *)const)
// sub_140d0cf70: conditional pointer-offset getter (a1->+8 path with +0x18, else a2->+0xF0 path with +0x10)
#include "types/GASValue.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d0cf70_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0cf70_unk08 {
    unsigned char _pad_0[0x18];
    unsigned char character[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d0cf70_unk08) == 0x20, "Struct_140d0cf70_unk08 layout");
}

namespace {
// Struct_140d0cf70_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0cf70_unkF0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d0cf70_unkF0) == 0x18, "Struct_140d0cf70_unkF0 layout");
}
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030

extern "C" void* sub_140d0cf70(GASValue* self, GASEnvironment* environment) {
    if (self->payload) {
        void* poot = ((void* (*)(char*))GASEnvironment_GetMovieRoot)((char*)environment);
        if (GFxCharacterHandle_ResolveCharacter(self->payload, poot))
            return ((Struct_140d0cf70_unk08*)self->payload)->character;
    }
    return ((Struct_140d0cf70_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->unk10;
}

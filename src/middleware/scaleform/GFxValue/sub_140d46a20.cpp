// name: GFxMovieRoot::DisplayTopmostLevelCharacters  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; declared void GFxMovieRoot::DisplayTopmostLevelCharacters(GFxDisplayContext &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d46a20: iterates a1->[0x25E8] table of N entries, builds three local records per entry, invokes entry vfunc +0xE8, then restores a2 fields.
#include "types/GFxDisplayContext.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d46a20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d46a20_unk00 {
    unsigned char _pad_0[0xE8];
    unsigned char unkE8[0x8];  // E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d46a20_unk00) == 0xF0, "Struct_140d46a20_unk00 layout");
}

namespace {
// Struct_140d46a20_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d46a20_v9 {
    Struct_140d46a20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d46a20_v9) == 0x38, "Struct_140d46a20_v9 layout");
}
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" void GFxCharacter_GetWorldCxform(char* self, void* out);  // 140d357c0
extern "C" void GFxCharacter_GetWorldMatrix3D(char* self, void* out);  // 140d35810
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void NiMatrix4_SetIdentity(char* a);  // 140d02350

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d46a20(GFxMovieRoot* self, GFxDisplayContext* context) {
    unsigned long long unk25F0 = self->TopmostLevelCharacters_Size;
    unsigned long long index = 0;
    long long result = (long long)context->pParentMatrix3D;
    long long parentMatrix = (long long)context->pParentMatrix;
    long long worldNode = (long long)context->pParentCxform;
    long long savedResult = result;
    if (unk25F0) {
        do {
            Struct_140d46a20_v9* topmostCharacter = (Struct_140d46a20_v9*)((char**)self->TopmostLevelCharacters)[index];
            char* unk30 = (char*)topmostCharacter->parent;
            unsigned long long matrix[3];
            GFxMatrix2D_SetIdentity(matrix);
            GFxCharacter_GetWorldMatrix_35960(unk30, (unsigned*)matrix);
            char* charBase = (char*)topmostCharacter->parent;
            char buffer[32];
            GRenderer_Cxform_ctor(buffer);
            GFxCharacter_GetWorldCxform(charBase, buffer);
            char* charNode = (char*)topmostCharacter->parent;
            char worldMatrix[64];
            NiMatrix4_SetIdentity(worldMatrix);
            GFxCharacter_GetWorldMatrix3D(charNode, worldMatrix);
            *(long long*)&context->pParentMatrix3D = (long long)worldMatrix;
            *(long long*)&context->pParentMatrix = (long long)matrix;
            *(long long*)&context->pParentCxform = (long long)buffer;
            (*(void (**)(void*, long long*))(topmostCharacter->vtbl)->unkE8)(topmostCharacter, (long long*)context);
            ++index;
        } while (index < unk25F0);
        result = savedResult;
    }
    *(long long*)&context->pParentMatrix = parentMatrix;
    *(long long*)&context->pParentCxform = worldNode;
    *(long long*)&context->pParentMatrix3D = result;
    return result;
}

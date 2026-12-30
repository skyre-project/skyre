// name: GFx_SpriteRemoveMovieClip  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared void GFx_SpriteRemoveMovieClip(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d56d30: depth check on movie clip; calls sub_140d36ac0 if depth >= 0x4000, else logs removeMovieClip() failure.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d56d30_sprite: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d56d30_sprite {
    unsigned char _pad_0[0xF0];
    long long stringContext;  // F0  src: GUESS (low)
};
}

namespace {
// Struct_140d56d30_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56d30_v2 {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56d30_v2) == 0x20, "Struct_140d56d30_v2 layout");
}

namespace {
// Struct_140d56d30_v1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxASCharacter, field names from there)
struct Struct_140d56d30_v1 {
    unsigned char _pad_0[0x24];
    int Depth;  // 24
    unsigned char _pad_28[0xA8];
    long long pNameHandle;  // D0
};
static_assert(sizeof(Struct_140d56d30_v1) == 0xD8, "Struct_140d56d30_v1 layout");
}

namespace {
// Struct_140d56d30_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d56d30_v3 {
    unsigned char _pad_0[0x10];
    void* namePath;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d56d30_v3) == 0x18, "Struct_140d56d30_v3 layout");
}

extern "C" long long GFxLogBase_GFxCharacter_LogScriptWarning(void* self, const char* pfmt, ...);  // 140cf67a0
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" void GFxASCharacter_RemoveDisplayObject(char* self);  // 140d36ac0
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char DAT_141a2b378[];

extern "C" void sub_140d56d30(char* fnCall /* src: GUESS (high) */) {
    Struct_140d56d30_v1* object = (Struct_140d56d30_v1*)GFx_SpriteGetTarget(fnCall);
    Struct_140d56d30_v2* sprite = (Struct_140d56d30_v2*)object;
    if (object) {
        if (object->Depth >= 0x4000) {
            GFxASCharacter_RemoveDisplayObject((char*)object);
        } else {
            Struct_140d56d30_v3* characterHandle = (Struct_140d56d30_v3*)object->pNameHandle;
            if (!characterHandle) {
                characterHandle = (Struct_140d56d30_v3*)(GFxASCharacter_CreateCharacterHandle((long long*)sprite));
                if (!characterHandle)
                    characterHandle = (Struct_140d56d30_v3*)(((Struct_140d56d30_sprite*)((*(long long (**)(char*))(*(char**)sprite + 0xd8))((char*)sprite)))->stringContext);
            }
            char* p = (char*)characterHandle->namePath;
            const char* s = *(const char**)p;
            GFxLogBase_GFxCharacter_LogScriptWarning(&sprite->logBase, str_removeMovieClipFailedDepthMustBe0, s);
        }
    }
}

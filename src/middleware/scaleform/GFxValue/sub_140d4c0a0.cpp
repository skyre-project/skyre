// name: GFxMovieRoot::LoadVars  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.603, 2 matched callees agree; declared void GFxMovieRoot::LoadVars(GFxLoadQueueEntry *,GFxLoadStates *,GString const &,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4c0a0: resolves or creates a Scaleform display object, updates its time fields, and dispatches a string/action.
#include "types/GString.h"
#include "types/GFxLoadStates.h"
#include "types/GFxSprite.h"
#include "types/Struct_140d3f930.h"
#include "types/GFxMovieRoot.h"
#include "types/GString__DataDesc.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d4c0a0_table_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d4c0a0_table_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
}

namespace {
// Struct_140d4c0a0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4c0a0_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d4c0a0_unkF0) == 0x500, "Struct_140d4c0a0_unkF0 layout");
}

namespace {
// Struct_140d4c0a0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4c0a0_v10 {
    unsigned char _pad_0[0xF0];
    Struct_140d4c0a0_unkF0* unkF0;  // F0
};
static_assert(sizeof(Struct_140d4c0a0_v10) == 0xF8, "Struct_140d4c0a0_v10 layout");
}

namespace {
// Struct_140d4c0a0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4c0a0_v18 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x5C];
    double unk68;                       // 68
    double unk70;                       // 70
    unsigned char _pad_78[0x20];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4c0a0_v18) == 0xA0, "Struct_140d4c0a0_v18 layout");
}

namespace {
// Struct_140d4c0a0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASLoadVarsObject at the same offsets
struct Struct_140d4c0a0_v9 {
    unsigned char _pad_0[0x68];
    double BytesLoadedCurrent;                       // 68
    double BytesLoadedTotal;                       // 70
};
static_assert(sizeof(Struct_140d4c0a0_v9) == 0x78, "Struct_140d4c0a0_v9 layout");
}

namespace {
struct Obj {
    char pad[0x10];
    uint32_t refCount;
};
}

extern "C" void** GASStringManager_CreateStringNode_0a130(long long p1, char* p2, unsigned long long p3);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASValue_ToObject(char* a1, char* a2);  // 140d0e3b0
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a1, void* a2);  // 140d37030
extern "C" GFxSprite* GFxMovieRoot_CreateEmptySprite(void* a1, void* a2, unsigned int a3);  // 140d456f0
extern "C" unsigned char GASLoadVarsProto_LoadVariables(char* a1, void* a2, unsigned long long* a3);  // 140d87f70
extern "C" char* GASLoadVarsObject_NotifyOnData(char* a1, char* a2, char** a3);  // 140d88200
extern "C" void GRefCountNTSImpl_Release(void* a1);  // 140cf3270

extern "C" void sub_140d4c0a0(GFxMovieRoot* self, Struct_140d3f930* pentry, GFxLoadStates* pls, GString* data, int fileLen) {
    if (GASValue_ToObject((char*)&pentry->unk50, nullptr)) {
        Struct_140d4c0a0_v9* object = (Struct_140d4c0a0_v9*)GASValue_ToObject((char*)&pentry->unk50, nullptr);
        void* obj58 = self->pLevel0Movie;
        Struct_140d4c0a0_v10* environment = (Struct_140d4c0a0_v10*)((char* (*)(GFxSprite*))((GFxSprite*)obj58)->vtbl->vf1C)((GFxSprite*)obj58);

        uint64_t raw = data->_dataDesc.unk00 & ~3ULL;
        unsigned long long len = *(uint64_t*)raw & 0x7FFFFFFFFFFFFFFFULL;
        char* strData = (char*)&((GString__DataDesc*)raw)->Data[0];
        long long mgr = environment->unkF0->unk4F8;

        Obj* stringNode = (Obj*)GASStringManager_CreateStringNode_0a130(mgr, strData, len);
        double unk68 = fileLen;
        ++stringNode->refCount;
        double unk70 = object->BytesLoadedTotal;
        if (0.0 > unk70) {
            unk70 = 0.0;
        }
        object->BytesLoadedCurrent = unk68;
        object->BytesLoadedTotal = unk70 + unk68;
        GASLoadVarsObject_NotifyOnData((char*)object, (char*)environment, (char**)&stringNode);
        if (stringNode->refCount-- == 1) {
            GASStringNode_ReleaseNode(stringNode);
        }
        return;
    }

    uint32_t id = pentry->unk18;
    Struct_140d4c0a0_v18* character = nullptr;
    if (id == 0xFFFFFFFF) {
        character = (Struct_140d4c0a0_v18*)GFxCharacterHandle_ResolveCharacter(pentry->unk20, self);
        if (character) {
            ++character->unk08;
        }
    } else {
        uint64_t count = self->MovieLevels_Size;
        uint32_t idx = 0;
        if (count) {
            uint64_t table = (uint64_t)self->MovieLevels;
            uint64_t cur = 0;
            while (*(uint32_t*)&((Struct_140d4c0a0_table_el*)table)[cur].unk00 != id) {
                ++idx;
                cur = idx;
                if (cur >= count) {
                    goto NOT_FOUND;
                }
            }
            character = (Struct_140d4c0a0_v18*)*(uint8_t**)&((Struct_140d4c0a0_table_el*)table)[cur].unk08;
            if (!character) {
                goto CREATE_NEW;
            }
            ++character->unk08;
        }
    NOT_FOUND:
        if (!character) {
        CREATE_NEW:
            character = (Struct_140d4c0a0_v18*)GFxMovieRoot_CreateEmptySprite(self, pls, pentry->unk18);
            if (!character) {
                return;
            }
        }
    }

    if ((*(uint32_t (**)(void*))(*(uint64_t*)character + 0x160))(character) == 0x1B) {
        double unk70 = character->unk70;
        double unk68 = fileLen;
        if (0.0 > unk70) {
            unk70 = 0.0;
        }
        character->unk68 = unk68;
        character->unk70 = unk70 + unk68;
    }

    void* obj58 = self->pLevel0Movie;
    char* v25 = ((char* (*)(GFxSprite*))((GFxSprite*)obj58)->vtbl->vf1C)((GFxSprite*)obj58);
    GASLoadVarsProto_LoadVariables(v25, &character->unk98, (unsigned long long*)data);
    GRefCountNTSImpl_Release(character);
}

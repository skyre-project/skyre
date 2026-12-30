// name: GFxMovieRoot::LoadVars  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.603, 2 matched callees agree; declared void GFxMovieRoot::LoadVars(GFxLoadQueueEntry *,GFxLoadStates *,GString const &,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4c0a0: resolves or creates a Scaleform display object, updates its time fields, and dispatches a string/action.
#include "types/GString.h"
#include "types/GFxLoadStates.h"
#include "types/GFxSprite.h"
#include "types/Struct_140d3f930.h"
#include "types/GFxMovieRoot.h"
#include "types/GString__DataDesc.h"
#include "types/GASLoadVarsObject.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d4c0a0_table_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d4c0a0_table_el {
    unsigned int levelNumber;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* movieSprite;  // 08  src: GUESS (medium)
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
    Struct_140d4c0a0_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4c0a0_v10) == 0xF8, "Struct_140d4c0a0_v10 layout");
}

namespace {
// Struct_140d4c0a0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4c0a0_v18 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x5C];
    double bytesLoadedCurrent;                       // 68  src: GUESS (medium)
    double bytesLoadedTotal;                       // 70  src: GUESS (medium)
    unsigned char _pad_78[0x20];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4c0a0_v18) == 0xA0, "Struct_140d4c0a0_v18 layout");
}

// GASLoadVarsObject in sub_140d4c0a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
struct Obj {
    char pad[0x10];
    uint32_t refCount;
};
}

extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASValue_ToObject(char* self, char* environment);  // 140d0e3b0
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* self, void* poot);  // 140d37030
extern "C" GFxSprite* GFxMovieRoot_CreateEmptySprite(void* self, void* states, unsigned int level);  // 140d456f0
extern "C" unsigned char GASLoadVarsProto_LoadVariables(char* a1, void* a2, unsigned long long* packedHandle);  // 140d87f70
extern "C" char* GASLoadVarsObject_NotifyOnData(char* self, char* environment, char** a3);  // 140d88200
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d4c0a0(GFxMovieRoot* self, Struct_140d3f930* pentry, GFxLoadStates* pls, GString* data, int fileLen) {
    if (GASValue_ToObject((char*)&pentry->loadVarsTarget, nullptr)) {
        GASLoadVarsObject* object = (GASLoadVarsObject*)GASValue_ToObject((char*)&pentry->loadVarsTarget, nullptr);
        void* obj58 = self->pLevel0Movie;
        Struct_140d4c0a0_v10* environment = (Struct_140d4c0a0_v10*)((char* (*)(GFxSprite*))((GFxSprite*)obj58)->vtbl->vf1C)((GFxSprite*)obj58);

        uint64_t raw = data->_dataDesc.unk00 & ~3ULL;
        unsigned long long len = *(uint64_t*)raw & 0x7FFFFFFFFFFFFFFFULL;
        char* strData = (char*)&((GString__DataDesc*)raw)->Data[0];
        long long mgr = environment->globalContext->unk4F8;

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

    uint32_t id = pentry->levelIndex;
    Struct_140d4c0a0_v18* character = nullptr;
    if (id == 0xFFFFFFFF) {
        character = (Struct_140d4c0a0_v18*)GFxCharacterHandle_ResolveCharacter(pentry->characterHandle, self);
        if (character) {
            ++character->refCount;
        }
    } else {
        uint64_t count = self->MovieLevels_Size;
        uint32_t idx = 0;
        if (count) {
            uint64_t table = (uint64_t)self->MovieLevels;
            uint64_t cur = 0;
            while (*(uint32_t*)&((Struct_140d4c0a0_table_el*)table)[cur].levelNumber != id) {
                ++idx;
                cur = idx;
                if (cur >= count) {
                    goto NOT_FOUND;
                }
            }
            character = (Struct_140d4c0a0_v18*)*(uint8_t**)&((Struct_140d4c0a0_table_el*)table)[cur].movieSprite;
            if (!character) {
                goto CREATE_NEW;
            }
            ++character->refCount;
        }
    NOT_FOUND:
        if (!character) {
        CREATE_NEW:
            character = (Struct_140d4c0a0_v18*)GFxMovieRoot_CreateEmptySprite(self, pls, pentry->levelIndex);
            if (!character) {
                return;
            }
        }
    }

    if ((*(uint32_t (**)(void*))(*(uint64_t*)character + 0x160))(character) == 0x1B) {
        double unk70 = character->bytesLoadedTotal;
        double unk68 = fileLen;
        if (0.0 > unk70) {
            unk70 = 0.0;
        }
        character->bytesLoadedCurrent = unk68;
        character->bytesLoadedTotal = unk70 + unk68;
    }

    void* obj58 = self->pLevel0Movie;
    char* levelEnvironment = ((char* (*)(GFxSprite*))((GFxSprite*)obj58)->vtbl->vf1C)((GFxSprite*)obj58);
    GASLoadVarsProto_LoadVariables(levelEnvironment, &character->objectInterface, (unsigned long long*)data);
    GRefCountNTSImpl_Release(character);
}

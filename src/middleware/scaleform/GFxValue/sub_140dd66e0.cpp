// name: GFxButtonCharacter::GFxButtonCharacter  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.545, 6 matched callees agree; declared GFxButtonCharacter::GFxButtonCharacter(GFxButtonCharacterDef *,GFxMovieDefImpl *,GFxASCharacter *,GFxResourceId))
// sub_140dd66e0: constructs a GFx button character, resizes its state array, and sets up its AS object
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/Struct_140ddafb0.h"
#include "types/Struct_140dda760.h"
#include "types/GFxValueStorage.h"
#include "types/Struct_140dd66e0.h"
#include "types/GFxButtonCharacter.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "types/GVClass_141a29f00.h"

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GASObject* GASGlobalContext_GetActualPrototype(char* self, long long* environment, unsigned int type);  // 140d27540
extern "C" GVClass_141a29f00* GFxASCharacter_ctor(GVClass_141a29f00* self, char* pbindingDefImpl, char* pparent, int* id);  // 140d302f0
extern "C" GASEnvironment* GFxCharacter_GetASEnvironment(char* self);  // 140d33360
extern "C" long long GFxASCharacter_GetGC(void* character);  // 140d33a90
extern "C" void GFxButtonCharacter_RecreateCharacters(GFxButtonCharacter* a1);  // 140dda760
extern "C" void GArrayDataBase_GPtr_GFxASCharacter_Reserve_dafb0(Struct_140ddafb0* self, void* pheapAddr, unsigned __int64 newCapacity);
extern "C" void* GFxButtonCharacter_SetScale9Grid(GFxButtonCharacter* self, __m128i* grid);  // 140ddb2d0

extern "C" char DAT_141a39110[];
extern "C" char DAT_141a393e0[];
extern "C" char DAT_141a393f0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxButtonCharacter* sub_140dd66e0(GFxButtonCharacter* self /* src: GUESS (medium) */, Struct_140dda760* charDef /* src: GUESS (low) */, char* pbindingDefImpl /* src: GUESS (medium) */, char* pparent /* src: GUESS (medium) */, int* idSource /* src: GUESS (low) */) {
    int id = *idSource;
    GFxASCharacter_ctor(self, pbindingDefImpl, pparent, &id);
    self->buttonDef = charDef;
    Struct_140ddafb0* arr = (Struct_140ddafb0*)&self->recordCharacters;
    *(void**)self = DAT_141a39110;
    self->__vftable_GFxLogBase = DAT_141a393e0;
    self->unk98 = DAT_141a393f0;
    self->scaleGrid = 0;
    arr->entries = 0;
    arr->entryCount = 0;
    arr->entryCapacity = 0;
    self->unk138 = 0;
    self->mouseState = 0;
    self->scriptObject = 0;

    GFxButtonCharacter_SetScale9Grid(self, (__m128i*)charDef->unk58);

    Struct_140dd66e0* def = (Struct_140dd66e0*)self->buttonDef;
    uint32_t flags = *(uint32_t*)&self->stateFlags;
    uint32_t cleared = flags & ~0x2000u;
    uint32_t set = flags | 0x2000u;
    *(uint32_t*)&self->stateFlags = (def->unk20 == 0) ? cleared : set;

    uint64_t newSize = def->recordCount;
    uint64_t oldSize = arr->entryCount;
    if (newSize < oldSize) {
        void** p = (void**)arr->entries + (oldSize - 1);
        uint64_t count = oldSize - newSize;
        if (count != 0) {
            do {
                if (*p) {
                    GRefCountNTSImpl_Release(*p);
                }
                --p;
                --count;
            } while (count);
        }
        if (newSize < ((uint64_t)arr->entryCapacity >> 1)) {
            GArrayDataBase_GPtr_GFxASCharacter_Reserve_dafb0(arr, arr, newSize);
        }
    } else if (newSize >= (uint64_t)arr->entryCapacity) {
        GArrayDataBase_GPtr_GFxASCharacter_Reserve_dafb0(arr, arr, newSize + (newSize >> 2));
    }

    arr->entryCount = newSize;
    if (newSize > oldSize) {
        uint64_t diff = newSize - oldSize;
        if (diff) {
            __stosq(&((unsigned long long*)arr->entries)[oldSize], 0, diff);
        }
    }

    long long* environment = (long long*)GFxCharacter_GetASEnvironment((char*)self);
    char* prototypeObject = (char*)GFxASCharacter_GetGC(self);
    GFxValueStorage* actualPrototype = (GFxValueStorage*)GASGlobalContext_GetActualPrototype(prototypeObject, environment, 9u);
    if (actualPrototype) {
        actualPrototype->valueType = (actualPrototype->valueType + 1) & 0x8FFFFFFFu;
    }
    GFxValueStorage* oldObj = (GFxValueStorage*)self->prototype;
    if (oldObj) {
        uint32_t rc = oldObj->valueType;
        if ((rc & 0x3FFFFFFu) != 0) {
            oldObj->valueType = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldObj);
        }
    }
    self->prototype = actualPrototype;
    GFxButtonCharacter_RecreateCharacters(self);
    return self;
}

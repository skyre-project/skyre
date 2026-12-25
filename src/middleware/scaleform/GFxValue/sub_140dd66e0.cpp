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

extern "C" void GRefCountNTSImpl_Release(void* a1);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GASObject* GASGlobalContext_GetActualPrototype(char* a1, long long* a2, unsigned int a3);  // 140d27540
extern "C" GVClass_141a29f00* GFxASCharacter_ctor(GVClass_141a29f00* a1, char* a2, char* a3, int* a4);  // 140d302f0
extern "C" GASEnvironment* GFxCharacter_GetASEnvironment(char* a1);  // 140d33360
extern "C" long long GFxASCharacter_GetGC(void* a1);  // 140d33a90
extern "C" void GFxButtonCharacter_RecreateCharacters(GFxButtonCharacter* a1);  // 140dda760
extern "C" void GArrayDataBase_GPtr_GFxASCharacter_Reserve_dafb0(Struct_140ddafb0* a1, void* a2, unsigned __int64 a3);
extern "C" void* GFxButtonCharacter_SetScale9Grid(GFxButtonCharacter* a1, __m128i* a2);  // 140ddb2d0

extern "C" char DAT_141a39110[];
extern "C" char DAT_141a393e0[];
extern "C" char DAT_141a393f0[];

extern "C" GFxButtonCharacter* sub_140dd66e0(GFxButtonCharacter* a1, Struct_140dda760* a2, char* a3, char* a4, int* a5) {
    int id = *a5;
    GFxASCharacter_ctor(a1, a3, a4, &id);
    a1->unk110 = a2;
    Struct_140ddafb0* arr = (Struct_140ddafb0*)&a1->unk120;
    *(void**)a1 = DAT_141a39110;
    a1->__vftable_GFxLogBase = DAT_141a393e0;
    a1->unk98 = DAT_141a393f0;
    a1->unk118 = 0;
    arr->unk00 = 0;
    arr->unk08 = 0;
    arr->unk10 = 0;
    a1->unk138 = 0;
    a1->unk140 = 0;
    a1->unk148 = 0;

    GFxButtonCharacter_SetScale9Grid(a1, (__m128i*)a2->unk58);

    Struct_140dd66e0* def = (Struct_140dd66e0*)a1->unk110;
    uint32_t flags = *(uint32_t*)&a1->unkE8;
    uint32_t cleared = flags & ~0x2000u;
    uint32_t set = flags | 0x2000u;
    *(uint32_t*)&a1->unkE8 = (def->unk20 == 0) ? cleared : set;

    uint64_t newSize = def->unk30;
    uint64_t oldSize = arr->unk08;
    if (newSize < oldSize) {
        void** p = (void**)arr->unk00 + (oldSize - 1);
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
        if (newSize < ((uint64_t)arr->unk10 >> 1)) {
            GArrayDataBase_GPtr_GFxASCharacter_Reserve_dafb0(arr, arr, newSize);
        }
    } else if (newSize >= (uint64_t)arr->unk10) {
        GArrayDataBase_GPtr_GFxASCharacter_Reserve_dafb0(arr, arr, newSize + (newSize >> 2));
    }

    arr->unk08 = newSize;
    if (newSize > oldSize) {
        uint64_t diff = newSize - oldSize;
        if (diff) {
            __stosq(&((unsigned long long*)arr->unk00)[oldSize], 0, diff);
        }
    }

    long long* v16 = (long long*)GFxCharacter_GetASEnvironment((char*)a1);
    char* v17 = (char*)GFxASCharacter_GetGC(a1);
    GFxValueStorage* v18 = (GFxValueStorage*)GASGlobalContext_GetActualPrototype(v17, v16, 9u);
    if (v18) {
        v18->valueType = (v18->valueType + 1) & 0x8FFFFFFFu;
    }
    GFxValueStorage* oldObj = (GFxValueStorage*)a1->unkA8;
    if (oldObj) {
        uint32_t rc = oldObj->valueType;
        if ((rc & 0x3FFFFFFu) != 0) {
            oldObj->valueType = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldObj);
        }
    }
    a1->unkA8 = v18;
    GFxButtonCharacter_RecreateCharacters(a1);
    return a1;
}

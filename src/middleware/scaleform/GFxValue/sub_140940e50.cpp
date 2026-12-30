// name: ItemList_WriteSoulLevel  // src: GUESS (confidence: medium) (for a soul gem writes its soul level as soulLVL)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140940e50: conditional "soulLVL"-key lookup on (a1 actor, a2 record) with optional cleanup calls.
#include "types/Struct_140228b40.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140940e50_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140940e50_result {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140940e50_result) == 0x1B, "Struct_140940e50_result layout");
}

namespace {
// Struct_140940e50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140940e50_a2 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned char type;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    char* objectHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140940e50_a2) == 0x18, "Struct_140940e50_a2 layout");
}

extern "C" unsigned int ItemChange_GetSoulLevel(Struct_140228b40* self);
extern "C" char* TESSoulGem_GetSoulLevelName(unsigned int id);  // 14028ef00
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char DAT_141977be8[];

namespace {
struct Slot {
    long long v6;
    unsigned int v7;
    char* v8;
};
}

extern "C" long long sub_140940e50(Struct_140228b40* entry /* src: GUESS (medium) */, Struct_140940e50_a2* movieObject /* src: GUESS (medium) */) {
    Struct_140940e50_result* result = (Struct_140940e50_result*)entry->unk00;
    if (result->formType == 0x34) {
        result = (Struct_140940e50_result*)(int)ItemChange_GetSoulLevel(entry);
        if ((int)(long long)result > 0) {
            Slot s;
            s.v6 = 0;
            s.v7 = 0;
            unsigned int innerIndex = ItemChange_GetSoulLevel(entry);
            char* t = TESSoulGem_GetSoulLevelName(innerIndex);
            if (*(volatile unsigned int*)&s.v7 & 0x40)
                GFxValue_ObjectInterface_ObjectRelease((void*)s.v6, (char*)&s.v6, (int*)s.v8);
            s.v6 = 0;
            s.v7 = 4;
            s.v8 = t;
            GFxValue_ObjectInterface_SetMember((void**)movieObject->objectInterface, movieObject->objectHandle, str_soulLVL, &s,
                                               (movieObject->type & 0x8f) == 8);
            result = (Struct_140940e50_result*)(s.v7 >> 6);
            if (s.v7 & 0x40)
                GFxValue_ObjectInterface_ObjectRelease((void*)s.v6, (char*)&s.v6, (int*)s.v8);
        }
    }
    return (long long)result;
}

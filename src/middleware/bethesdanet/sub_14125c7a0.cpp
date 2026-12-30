// name: BSPlatform::LegalDocument::operator=  // src: GUESS (confidence: medium) (copy-assign of a record (2 dwords, 3 BSStr fields, 1 refcounted ptr at +0x38); returns dst)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14125c7a0: copy-assign of a record (2 dwords, 3 BSStr fields, 1 refcounted ptr at +0x38); returns dst.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14125c7a0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14125c7a0_a2 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
    unsigned char _pad_20[0x8];
    char* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned char text[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14125c7a0_a2) == 0x40, "Struct_14125c7a0_a2 layout");
}

namespace {
// Struct_14125c7a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14125c7a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char text[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14125c7a0_a1) == 0x40, "Struct_14125c7a0_a1 layout");
}

struct BSStr;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_14125c7a0(Struct_14125c7a0_a1* self /* src: GUESS (medium) */, Struct_14125c7a0_a2* object /* src: GUESS (low) */) {
    try {
        if ((unsigned int*)self != (unsigned int*)object) {
            ((unsigned int*)self)[0] = ((unsigned int*)object)[0];
            ((unsigned int*)self)[1] = ((unsigned int*)object)[1];
            char* unk08 = object->unk08;
            char* chars = str_Empty_19;
            if (unk08)
                chars = unk08;
            BSString_Set_0d710((BSStr*)self->unk08, chars, 0);

            char* unk18 = str_Empty_19;
            if (object->unk18)
                unk18 = object->unk18;
            BSString_Set_0d710((BSStr*)self->unk18, unk18, 0);

            char* unk28 = str_Empty_19;
            if (object->unk28)
                unk28 = object->unk28;
            BSString_Set_0d710((BSStr*)self->unk28, unk28, 0);

            void** unk38 = (void**)object->text;
            void** heldText = (void**)self->text;
            if (heldText != unk38) {
                void* movedText = *unk38;
                *unk38 = nullptr;
                void* oldText = *heldText;
                *heldText = movedText;
                if (oldText) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(oldText, 0);
                }
            }
        }
    } catch (...) {
        throw;
    }
    return (unsigned int*)self;
}

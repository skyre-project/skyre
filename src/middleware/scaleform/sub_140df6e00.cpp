// name: GFxFontResourceCreator::CreateResource  // src: GUESS (confidence: medium) (looks for a font of the name and style in the font library and binds it, else makes a font resource)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df6e00: search a4's child list for a matching entry (name/flags); on hit call sub_140d80f00, else lazily create/refresh *a3 via vtable allocator.
#include "types/GFxFontData.h"
#include "types/GFxLoadStates.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140df6e00_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df6e00_unk40 {
    unsigned char _pad_0[0x110];
    char* firstFont;  // 110  src: GUESS (medium)
};
}

namespace {
// Struct_140df6e00_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df6e00_unk18 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140df6e00_unk18) == 0x48, "Struct_140df6e00_unk18 layout");
}

namespace {
// Struct_140df6e00_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df6e00_unk38 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140df6e00_unk38) == 0x20, "Struct_140df6e00_unk38 layout");
}

namespace {
// Struct_140df6e00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df6e00_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df6e00_unk00) == 0x80, "Struct_140df6e00_unk00 layout");
}

namespace {
// Struct_140df6e00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df6e00_v10 {
    unsigned char _pad_0[0x38];
    Struct_140df6e00_unk38* unk38;  // 38
};
static_assert(sizeof(Struct_140df6e00_v10) == 0x40, "Struct_140df6e00_v10 layout");
}

namespace {
struct Struct_140df6e00_v12;
}
namespace {
// Struct_140df6e00_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df6e00_v11 {
    unsigned char _pad_0[0x8];
    Struct_140df6e00_v12* font;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_140df6e00_v11* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df6e00_v11) == 0x20, "Struct_140df6e00_v11 layout");
}

namespace {
// Struct_140df6e00_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df6e00_a3 {
    void* fontResource;                        // 00  src: GUESS (low)
    void* resourceKey;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140df6e00_a3) == 0x10, "Struct_140df6e00_a3 layout");
}

namespace {
// Struct_140df6e00_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df6e00_v12 {
    Struct_140df6e00_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x14];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df6e00_v12) == 0x20, "Struct_140df6e00_v12 layout");
}

extern "C" void* GFxFontResource_ctor_17fb0(void* a, void* b, void* c);  // 140e17fb0
extern "C" void GFxResourceBinding_GetResourceData_Locked_80f00(void* a, void* b, unsigned int c);  // 140d80f00
extern "C" void GString_CompareNoCase();  // 140cfe2f0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140df6e00(void* self, GFxFontData* hdata /* src: GUESS (medium) */, Struct_140df6e00_a3* pbindData /* src: GUESS (medium) */, GFxLoadStates* plp /* src: GUESS (medium) */, void* pbindHeap /* src: GUESS (medium) */) {
    unsigned int index = 0;
    (void)self;
    if (plp->substituteFontMovieCount) {
        for (;;) {
            uint64_t savedIndex = index;
            Struct_140df6e00_v10* substituteDef = (Struct_140df6e00_v10*)((char**)plp->SubstituteFontMovieDefs)[savedIndex];
            Struct_140df6e00_v11* unk18 = (Struct_140df6e00_v11*)((Struct_140df6e00_unk40*)(((Struct_140df6e00_unk18*)substituteDef->unk38->unk18)->unk40))->firstFont;
            while (unk18) {
                Struct_140df6e00_v12* unk08 = unk18->font;
                if ((*(unsigned int (**)(void*))(unk08->vtbl)->unk70)(unk08)) {
                    unsigned int unk1C = unk08->fontFlags;
                    char* defName = (char*)(*(void* (**)(void*))(unk08->vtbl)->unk78)(unk08);
                    unsigned int styleMask = 3;
                    if (unk1C & 0x300) styleMask = 0x303;
                    if (((unsigned int)hdata->Flags & styleMask) == (unk1C & 0x303)) {
                        const char* fontName = (const char*)((void* (*)(void*))hdata->vtbl->vfF)(hdata);
                        if (!((int (*)(const char*, const char*))GString_CompareNoCase)(fontName, defName))
                            goto found;
                    }
                }
                unk18 = unk18->next;
            }
            index++;
            if ((uint64_t)index >= (uint64_t)plp->substituteFontMovieCount)
                break;
        }
    }

    {
        unsigned char b = ((unsigned char (*)(void*))hdata->vtbl->vf10)(hdata);
        if (!b && ((void* (*)(void*))hdata->vtbl->vfF)(hdata))
            *(unsigned int*)&hdata->Flags |= 0x40u;
    }
    if (pbindData->fontResource == 0) {
        void* resourceMemory = (*(void* (**)(void*, unsigned int, unsigned int))(*(char**)pbindHeap + 0x50))(pbindHeap, 0x58u, 0u);
        void* fontResource;
        if (resourceMemory)
            fontResource = GFxFontResource_ctor_17fb0(resourceMemory, hdata, pbindData->resourceKey);
        else
            fontResource = 0;
        if (pbindData->fontResource)
            GFxResource_Release_07fb0((void**)pbindData->fontResource);
        pbindData->fontResource = fontResource;
        return fontResource != 0;
    }
    return true;

found:
    GFxResourceBinding_GetResourceData_Locked_80f00(*(void**)(*(char**)(*(char**)0)) == 0 ? (void*)0 : (void*)0, pbindData, 0);
    return true;
}

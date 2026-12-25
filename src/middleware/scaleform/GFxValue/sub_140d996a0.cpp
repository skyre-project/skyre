// name: GASTextFieldObject::SetIMECompositionStringStyles  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701; declared void GASTextFieldObject::SetIMECompositionStringStyles(GFxTextIMEStyle const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 0x51-byte record from a2 into a1's cached slot (allocating via the MM singleton if empty); returns the trailing byte.
#include "types/GFxTextIMEStyle.h"
#include "types/GASTextFieldObject.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_GASTextFieldObject_pIMECompositionStringStyles: the fields this code uses; src: SHAPE (20 accesses, class not known)
struct Struct_GASTextFieldObject_pIMECompositionStringStyles {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char _pad_D[0x3];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char unk1C;                // 1C
    unsigned char _pad_1D[0x3];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char unk4C;                // 4C
    unsigned char _pad_4D[0x3];
    unsigned char unk50;  // 50
};
}

namespace {
// Struct_CopyRec140d996a0_a1: the fields this code uses; src: SHAPE (20 accesses, class not known)
struct Struct_CopyRec140d996a0_a1 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char _pad_D[0x3];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char unk1C;                // 1C
    unsigned char _pad_1D[0x3];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char unk4C;                // 4C
    unsigned char _pad_4D[0x3];
    unsigned char unk50;  // 50
};
}
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline unsigned char CopyRec140d996a0(char* d, const char* s) {
    *(unsigned*)(d + 0x00) = *(const unsigned*)(s + 0x00);
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk04 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk04;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk08 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk08;
    ((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk0C = ((Struct_CopyRec140d996a0_a1*)s)->unk0C;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk10 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk10;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk14 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk14;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk18 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk18;
    ((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk1C = ((Struct_CopyRec140d996a0_a1*)s)->unk1C;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk20 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk20;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk24 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk24;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk28 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk28;
    ((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk2C = ((Struct_CopyRec140d996a0_a1*)s)->unk2C;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk30 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk30;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk34 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk34;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk38 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk38;
    ((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk3C = ((Struct_CopyRec140d996a0_a1*)s)->unk3C;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk40 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk40;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk44 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk44;
    *(unsigned*)&((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk48 = *(const unsigned*)&((Struct_CopyRec140d996a0_a1*)s)->unk48;
    ((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk4C = ((Struct_CopyRec140d996a0_a1*)s)->unk4C;
    unsigned char b = ((Struct_CopyRec140d996a0_a1*)s)->unk50;
    ((Struct_GASTextFieldObject_pIMECompositionStringStyles*)d)->unk50 = b;
    return b;
}
}

extern "C" long long sub_140d996a0(GASTextFieldObject* self, GFxTextIMEStyle* imeStyles) {
    long long result;
    char* pIMECompositionStringStyles = (char*)self->pIMECompositionStringStyles;
    if (pIMECompositionStringStyles) {
        result = CopyRec140d996a0(pIMECompositionStringStyles, (char*)imeStyles);
    } else {
        int allocInfo = 0x146;
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        char* r = (char*)mm->vtbl->AllocAutoHeap_E(mm, self, 0x54, &allocInfo);
        if (r) {
            result = CopyRec140d996a0(r, (char*)imeStyles);
            *(void**)&self->pIMECompositionStringStyles = r;
        } else {
            self->pIMECompositionStringStyles = 0;
            result = 0;
        }
    }
    return result;
}

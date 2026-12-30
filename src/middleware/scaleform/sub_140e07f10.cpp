// name: GFxStaticTextCharacterDef::GFxStaticTextCharacterDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.820; declared GFxStaticTextCharacterDef::GFxStaticTextCharacterDef(void))
#include "types/GFxStaticTextCharacterDef.h"
#include "global_names.h"

namespace {
// Struct_140e07f10_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e07f10_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    unsigned int characterId;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long unk20;                    // 20
    long long unk28;                    // 28
    unsigned char textMatrix[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140e07f10_p) == 0x68, "Struct_140e07f10_p layout");
}
extern "C" __declspec(selectany) char DAT_141a2b938_dummy_unused_guard = 0;
extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a3c950[];
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0

extern "C" void* sub_140e07f10(GFxStaticTextCharacterDef* self /* src: GUESS (high) */) {
    Struct_140e07f10_p* p = (Struct_140e07f10_p*)self;
    p->vtbl = GFxResource_vftable;
    p->refCount = 1;
    p->unk10 = 0;
    p->characterId = 0x40000;
    p->vtbl = DAT_141a3c950;
    p->unk20 = 0;
    p->unk28 = 0;
    GFxMatrix2D_SetIdentity(&p->textMatrix);
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk58 = 0;
    p->unk60 = 0;
    return self;
}

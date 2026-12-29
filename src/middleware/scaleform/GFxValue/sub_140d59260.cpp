// name: GFx_SpriteMoveTo  // src: GUESS (confidence: medium) (ActionScript moveTo: gives a point in twips to the drawing through sub_140e070a0, as GFxSprite::MoveTo does)
// sub_140d59260: validates object at a1 via sub_140d606c0, rescales two float params, then calls sub_140d35d50.
#include "types/GFxSprite.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d59260_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140d59260_a1 {
    unsigned char _pad_0[0x30];
    void* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d59260_a1) == 0x40, "Struct_140d59260_a1 layout");
}
struct Val;
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned int sub_140d35d50(char* a);
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, int flag);  // 140d5b600
extern "C" void GFxDrawingContext_MoveTo(void* p, float a, float b);  // 140e070a0
extern "C" float DAT_141b5be8c;

extern "C" long long sub_140d59260(Struct_140d59260_a1* a1) {
    char* result = (char*)GFx_SpriteGetTarget((char*)a1);
    GFxSprite* v3 = (GFxSprite*)result;
    if (result) {
        if (a1->NArgs >= 2) {
            char* v4 = GASFnCall_Arg((char*)a1, 0);
            double d1 = GASValue_ToNumber((Val*)v4, (char*)a1->Env);
            float x7 = d1;
            char* v5 = GASFnCall_Arg((char*)a1, 1);
            double d2 = GASValue_ToNumber((Val*)v5, (char*)a1->Env);
            float x6 = d2;
            GFxSprite_AcquirePath(v3, 0);
            x6 = x6 * kFloat_20;
            x7 = x7 * kFloat_20;
            GFxDrawingContext_MoveTo(v3->pDrawingAPI, x7, x6);
            return sub_140d35d50((char*)v3);
        }
    }
    return (long long)result;
}

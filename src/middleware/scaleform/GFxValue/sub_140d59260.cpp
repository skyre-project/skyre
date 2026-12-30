// name: GFx_SpriteMoveTo  // src: GUESS (confidence: medium) (ActionScript moveTo: gives a point in twips to the drawing through sub_140e070a0, as GFxSprite::MoveTo does)
// sub_140d59260: validates object at a1 via sub_140d606c0, rescales two float params, then calls sub_140d35d50.
#include "types/GFxSprite.h"
#include "types/GASFnCall.h"
#include "global_names.h"  // global names

// GASFnCall in sub_140d59260: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
struct Val;
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned int sub_140d35d50(char* a);
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GFxSprite_AcquirePath(GFxSprite* self, int flag);  // 140d5b600
extern "C" void GFxDrawingContext_MoveTo(void* p, float a, float b);  // 140e070a0
extern "C" float DAT_141b5be8c;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d59260(GASFnCall* fnCall /* src: GUESS (medium) */) {
    char* result = (char*)GFx_SpriteGetTarget((char*)fnCall);
    GFxSprite* ownSprite = (GFxSprite*)result;
    if (result) {
        if (fnCall->NArgs >= 2) {
            char* xArgument = GASFnCall_Arg((char*)fnCall, 0);
            double d1 = GASValue_ToNumber((Val*)xArgument, (char*)fnCall->Env);
            float x7 = d1;
            char* yArgument = GASFnCall_Arg((char*)fnCall, 1);
            double d2 = GASValue_ToNumber((Val*)yArgument, (char*)fnCall->Env);
            float x6 = d2;
            GFxSprite_AcquirePath(ownSprite, 0);
            x6 = x6 * kFloat_20;
            x7 = x7 * kFloat_20;
            GFxDrawingContext_MoveTo(ownSprite->pDrawingAPI, x7, x6);
            return sub_140d35d50((char*)ownSprite);
        }
    }
    return (long long)result;
}

// name: GFx_SpriteCurveTo  // src: GUESS (confidence: medium) (ActionScript curveTo: adds a curve with control and end point, in twips, to the drawing)
// Reconstructed sub_140d59430: lazily create per-object 0xC0 block at +0x320, push 4 scaled float params, then sub_140d35d50.

namespace {
// Struct_140d59430_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d59430_unk118 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_140d59430_unk118) == 0x40, "Struct_140d59430_unk118 layout");
}

namespace {
// Struct_140d59430_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140d59430_a1 {
    unsigned char _pad_0[0x30];
    char* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d59430_a1) == 0x40, "Struct_140d59430_a1 layout");
}

namespace {
// Struct_140d59430_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d59430_v3 {
    unsigned char _pad_0[0x118];
    Struct_140d59430_unk118* pRoot;  // 118  src: GUESS (low) (field of GFxSprite)
    unsigned char _pad_120[0x200];
    char* pDrawingAPI;  // 320  src: GUESS (low) (field of GFxSprite)
};
static_assert(sizeof(Struct_140d59430_v3) == 0x328, "Struct_140d59430_v3 layout");
}
struct Val;
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned int sub_140d35d50(char* a);
extern "C" char* GFxDrawingContext_ctor(char* p);  // 140e06900
extern "C" void GRefCountNTSImpl_Release(char* p);  // 140cf3270
extern "C" void GFxDrawingContext_CurveTo(char* p, float a, float b, float c, float d);  // 140e06e80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d59430(Struct_140d59430_a1* fnCall /* src: GUESS (medium) */) {
    long long result = GFx_SpriteGetTarget((char*)fnCall);
    Struct_140d59430_v3* ownSprite = (Struct_140d59430_v3*)result;
    if (result && fnCall->NArgs >= 4) {
        float r6 = GASValue_ToNumber((Val*)GASFnCall_Arg((char*)fnCall, 0), fnCall->Env);
        float r7 = GASValue_ToNumber((Val*)GASFnCall_Arg((char*)fnCall, 1), fnCall->Env);
        float r8 = GASValue_ToNumber((Val*)GASFnCall_Arg((char*)fnCall, 2), fnCall->Env);
        double d9 = GASValue_ToNumber((Val*)GASFnCall_Arg((char*)fnCall, 3), fnCall->Env);
        float r9 = d9;
        char* drawingContext = ownSprite->pDrawingAPI;
        if (!drawingContext) {
            char* obj = ownSprite->pRoot->unk38;
            char* contextMemory = (char*)(*(void* (**)(void*, unsigned int, int))(*(char**)obj + 0x50))(obj, 0xC0, 0);
            if (contextMemory)
                drawingContext = GFxDrawingContext_ctor(contextMemory);
            else
                drawingContext = 0;
            char* previousContext = ownSprite->pDrawingAPI;
            if (previousContext)
                GRefCountNTSImpl_Release(previousContext);
            ownSprite->pDrawingAPI = drawingContext;
        }
        const float k = 20.0f;
        GFxDrawingContext_CurveTo(drawingContext, r6 * k, r7 * k, r8 * k, r9 * k);
        return sub_140d35d50((char*)ownSprite);
    }
    return result;
}

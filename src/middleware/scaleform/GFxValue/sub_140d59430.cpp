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
    Struct_140d59430_unk118* unk118;  // 118
    unsigned char _pad_120[0x200];
    char* unk320;  // 320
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

extern "C" long long sub_140d59430(Struct_140d59430_a1* a1) {
    long long result = GFx_SpriteGetTarget((char*)a1);
    Struct_140d59430_v3* v3 = (Struct_140d59430_v3*)result;
    if (result && a1->NArgs >= 4) {
        float r6 = GASValue_ToNumber((Val*)GASFnCall_Arg((char*)a1, 0), a1->Env);
        float r7 = GASValue_ToNumber((Val*)GASFnCall_Arg((char*)a1, 1), a1->Env);
        float r8 = GASValue_ToNumber((Val*)GASFnCall_Arg((char*)a1, 2), a1->Env);
        double d9 = GASValue_ToNumber((Val*)GASFnCall_Arg((char*)a1, 3), a1->Env);
        float r9 = d9;
        char* v12 = v3->unk320;
        if (!v12) {
            char* obj = v3->unk118->unk38;
            char* v14 = (char*)(*(void* (**)(void*, unsigned int, int))(*(char**)obj + 0x50))(obj, 0xC0, 0);
            if (v14)
                v12 = GFxDrawingContext_ctor(v14);
            else
                v12 = 0;
            char* v15 = v3->unk320;
            if (v15)
                GRefCountNTSImpl_Release(v15);
            v3->unk320 = v12;
        }
        const float k = 20.0f;
        GFxDrawingContext_CurveTo(v12, r6 * k, r7 * k, r8 * k, r9 * k);
        return sub_140d35d50((char*)v3);
    }
    return result;
}

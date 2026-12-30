// name: GFxEditTextCharacter::GetLineIndexOfChar  // src: GUESS (confidence: medium) (ActionScript getLineIndexOfChar: the line that holds a character, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8a3f0: vtable-guarded index lookup, result passed as double to sub_140d2e430 (fallback -1.0).

namespace {
// Struct_140d8a3f0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8a3f0_v3 {
    unsigned char _pad_0[0x80];
    unsigned char documentView[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8a3f0_v3) == 0x88, "Struct_140d8a3f0_v3 layout");
}

namespace {
// Struct_140d8a3f0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASFnCall, field names from there)
struct Struct_140d8a3f0_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    void* ThisPtr;                        // 10
    unsigned char _pad_18[0x18];
    long long Env;                    // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d8a3f0_a1) == 0x40, "Struct_140d8a3f0_a1 layout");
}
extern "C" void* GASFnCall_Arg(void* self, unsigned int zero);  // 140d0c7f0
extern "C" int GASValue_ToInt32(void* p, long long v);  // 140d0dfc0
extern "C" long long GFxTextDocView_GetLineIndexOfChar(void* p, unsigned long long);  // 140e4d6a0
extern "C" void GASValue_SetNumber(void* obj, double d);  // 140d2e430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8a3f0(Struct_140d8a3f0_a1* self /* src: GUESS (medium) */) {
    void* unk10 = self->ThisPtr;
    if (!unk10)
        return;
    if ((*(unsigned int (**)(void*))(*(char**)unk10 + 0x10))(unk10) != 4)
        return;
    Struct_140d8a3f0_v3* textField = (Struct_140d8a3f0_v3*)self->ThisPtr;
    if (self->NArgs < 1)
        return;
    void* indexArgument = GASFnCall_Arg(self, 0);
    int charIndex = GASValue_ToInt32(indexArgument, self->Env);
    if (charIndex >= 0) {
        char* unk80 = (char*)&textField->documentView;
        if (!textField)
            unk80 = (char*)0x118;
        int lineIndex = GFxTextDocView_GetLineIndexOfChar(*(void**)unk80, (unsigned int)charIndex);
        void* unk08 = self->Result;
        if (lineIndex != -1) {
            GASValue_SetNumber(unk08, (double)(unsigned int)lineIndex);
            return;
        }
        GASValue_SetNumber(unk08, -1.0);
        return;
    }
    GASValue_SetNumber(self->Result, -1.0);
}

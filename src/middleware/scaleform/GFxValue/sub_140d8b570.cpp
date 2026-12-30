// name: GFxEditTextCharacter::CopyToClipboard  // src: GUESS (confidence: medium) (ActionScript copyToClipboard: copies the selection or a given range, with or without format)
// sub_140d8b570: checks this->+0x10 vtbl()==4, then gathers up to 3 args and calls sub_140e51400.
#include "types/GASFnCall.h"
#include "types/GFxTextEditorKit.h"
#include "types/Struct_140e51400.h"
#include "types/Struct_140d0c7f0.h"

namespace {
// Struct_140d8b570_140d8b570: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8b570_140d8b570 {
    unsigned char _pad_0[0x180];
    char* editorKit;  // 180  src: GUESS (medium)
};
}

namespace {
// Struct_140d8b570_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b570_p {
    unsigned char _pad_0[0x80];
    unsigned char documentView[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8b570_p) == 0x88, "Struct_140d8b570_p layout");
}

namespace {
// Struct_140d8b570_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8b570_info {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140d8b570_info) == 0x48, "Struct_140d8b570_info layout");
}
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" char* GASFnCall_Arg(GASFnCall* self, int idx);
extern "C" void GFxTextEditorKit_CopyToClipboard(GFxTextEditorKit* self, unsigned long long a2, unsigned long long a3, bool a4);  // 140e51400

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8b570(GASFnCall* self) {
    char* a = (char*)(void*)self->ThisPtr;
    if (a && (*(unsigned (**)(void*))(*(char**)a + 0x10))(a) == 4) {
        Struct_140d8b570_p* p = (Struct_140d8b570_p*)(void*)self->ThisPtr;
        char* q = p ? (char*)&p->documentView : (char*)0x118;
        GFxTextEditorKit* d = (GFxTextEditorKit*)((Struct_140d8b570_140d8b570*)(*(char**)q))->editorKit;
        if (d) {
            Struct_140e51400* info = *(Struct_140e51400**)&d->pDocView;
            unsigned long long anchorIndex = info->unk38;
            bool copyFlag = ((d->Flags) >> 2) & 1;
            unsigned long long endIndex = info->unk40;
            unsigned startIndex = endIndex;
            if (anchorIndex < endIndex) startIndex = anchorIndex;
            if (anchorIndex > endIndex) endIndex = anchorIndex;
            int n = (self->NArgs);
            if (n >= 1) {
                char* r0 = GASFnCall_Arg(self, 0);
                copyFlag = GASValue_ToBool(r0, (long long)(Struct_140d192f0*)self->Env);
                n = (self->NArgs);
            }
            if (n >= 2) {
                char* r1 = GASFnCall_Arg(self, 1);
                startIndex = reinterpret_cast<unsigned long long (*)(char*, long long)>(GASValue_ToUInt32)(r1, (long long)(Struct_140d192f0*)self->Env);
                n = (self->NArgs);
            }
            if (n >= 3) {
                char* r2 = GASFnCall_Arg(self, 2);
                endIndex = (unsigned)reinterpret_cast<unsigned long long (*)(char*, long long)>(GASValue_ToUInt32)(r2, (long long)(Struct_140d192f0*)self->Env);
            }
            GFxTextEditorKit_CopyToClipboard(d, startIndex, (unsigned)endIndex, copyFlag);
        }
    }
}

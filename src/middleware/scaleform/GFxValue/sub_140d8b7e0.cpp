// name: GFxEditTextCharacter::PasteFromClipboard  // src: GUESS (confidence: medium) (ActionScript pasteFromClipboard: puts the clipboard over the selection or a given range)
// sub_140d8b7e0: resolves a node chain, picks up to 3 sub-values via helpers, calls sub_140e53160 and flags the vtbl+0xa8 result with 0x400.
#include "types/GASFnCall.h"
#include "types/GFxTextEditorKit.h"
#include "types/Struct_140e51400.h"
#include "types/Struct_140d0c7f0.h"

namespace {
// Struct_140d8b7e0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8b7e0_unk118 {
    unsigned char _pad_0[0x180];
    char* unk180;  // 180
};
static_assert(sizeof(Struct_140d8b7e0_unk118) == 0x188, "Struct_140d8b7e0_unk118 layout");
}

namespace {
// Struct_140d8b7e0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b7e0_r {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8b7e0_r) == 0x25E4, "Struct_140d8b7e0_r layout");
}

namespace {
// Struct_140d8b7e0_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b7e0_rdi {
    unsigned char _pad_0[0x118];
    Struct_140d8b7e0_unk118* docView;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8b7e0_rdi) == 0x120, "Struct_140d8b7e0_rdi layout");
}

namespace {
// Struct_140d8b7e0_rax: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8b7e0_rax {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140d8b7e0_rax) == 0x48, "Struct_140d8b7e0_rax layout");
}
extern "C" char* GASFnCall_Arg(GASFnCall* p, int idx);
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" unsigned long long GFxTextEditorKit_PasteFromClipboard(GFxTextEditorKit* self, unsigned long long a2, unsigned long long a3, bool useStyled);  // 140e53160

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8b7e0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    char* thisValue = (char*)(void*)fnCall->ThisPtr;
    if (thisValue && (*(unsigned int (**)(char*))(*(char**)thisValue + 0x10))(thisValue) == 4) {
        char* thisObject = (char*)(void*)fnCall->ThisPtr;
        Struct_140d8b7e0_rdi* rdi = (Struct_140d8b7e0_rdi*)(thisObject ? thisObject - 0x98 : 0);
        GFxTextEditorKit* rsi = (GFxTextEditorKit*)(rdi->docView)->unk180;
        if (rsi) {
            Struct_140e51400* rax = *(Struct_140e51400**)&rsi->pDocView;
            unsigned long long rbp = rax->unk40;
            unsigned long long rcx = rax->unk38;
            int eax = (fnCall->NArgs);
            unsigned char r14 = (rsi->Flags >> 2) & 1;
            unsigned int ebp = rbp;
            unsigned int r15 = rbp;
            if (rcx < rbp) r15 = rcx;
            if (rcx > rbp) ebp = rcx;
            if (eax >= 1) {
                char* t = GASFnCall_Arg(fnCall, 0);
                r14 = GASValue_ToBool(t, (long long)(Struct_140d192f0*)fnCall->Env);
                eax = (fnCall->NArgs);
            }
            if (eax >= 2) {
                char* t = GASFnCall_Arg(fnCall, 1);
                r15 = ((unsigned long long (*)(char*, long long))GASValue_ToUInt32)(t, (long long)(Struct_140d192f0*)fnCall->Env);
                eax = (fnCall->NArgs);
            }
            if (eax >= 3) {
                char* t = GASFnCall_Arg(fnCall, 2);
                ebp = ((unsigned long long (*)(char*, long long))GASValue_ToUInt32)(t, (long long)(Struct_140d192f0*)fnCall->Env);
            }
            GFxTextEditorKit_PasteFromClipboard(rsi, r15, ebp, r14 != 0);
            Struct_140d8b7e0_r* r = (Struct_140d8b7e0_r*)(*(char* (**)(char*))(*(char**)rdi + 0xa8))((char*)rdi);
            if (r)
                r->flags |= 0x400u;
        }
    }
}

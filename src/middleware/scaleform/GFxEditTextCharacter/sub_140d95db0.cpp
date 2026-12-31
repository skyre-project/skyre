// name: GFxEditTextCharacter::OnFocus  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.759, 4 matched callees agree; declared void GFxEditTextCharacter::OnFocus(GFxASCharacter::FocusEventType,GFxASCharacter *,unsigned int,GFxFocusMovedType))
// sub_140d95db0: state-transition helper on owner (flags at +0x160, +0x1b0 state word, dispatch via vtable +0x2f0/+0xa8).
#include "types/GFxEditTextCharacter.h"
#include "types/GFxASCharacter.h"
#include "types/GFxTextEditorKit.h"

namespace {
struct Struct_140d95db0_node3;
}
namespace {
// Struct_140d95db0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95db0_result {
    unsigned char _pad_0[0x180];
    Struct_140d95db0_node3* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95db0_result) == 0x188, "Struct_140d95db0_result layout");
}

namespace {
// Struct_140d95db0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95db0_node {
    unsigned char _pad_0[0x10];
    void* docView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95db0_node) == 0x18, "Struct_140d95db0_node layout");
}

namespace {
// Struct_140d95db0_node3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95db0_node3 {
    unsigned char _pad_0[0x88];
    unsigned char editorFlags;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140d95db0_node3) == 0x89, "Struct_140d95db0_node3 layout");
}

namespace {
// Struct_140d95db0_refr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95db0_refr {
    unsigned char _pad_0[0x25E0];
    unsigned int Flags;  // 25E0  src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140d95db0_refr) == 0x25E4, "Struct_140d95db0_refr layout");
}

namespace {
// Struct_140d95db0_refr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95db0_refr2 {
    unsigned char _pad_0[0x25E0];
    unsigned int Flags;  // 25E0  src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140d95db0_refr2) == 0x25E4, "Struct_140d95db0_refr2 layout");
}

namespace {
// Struct_140d95db0_stateNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95db0_stateNode {
    unsigned char _pad_0[0x88];
    unsigned short editorFlags;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140d95db0_stateNode) == 0x8A, "Struct_140d95db0_stateNode layout");
}

namespace {
// Struct_140d95db0_stateOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d95db0_stateOwner {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x168];
    void* stateNode;  // 180  src: GUESS (low)
};
static_assert(sizeof(Struct_140d95db0_stateOwner) == 0x188, "Struct_140d95db0_stateOwner layout");
}

namespace {
// Struct_140d95db0_self_unk110: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d95db0_self::unk110; class not known)
struct Struct_140d95db0_self_unk110 {
    unsigned char _pad_0[0x70];
    unsigned short editFlags;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140d95db0_self_unk110) == 0x72, "Struct_140d95db0_self_unk110 layout");
}

namespace {
// Struct_140d95db0_self_unk118: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d95db0_self::unk118; class not known)
struct Struct_140d95db0_self_unk118 {
    unsigned char _pad_0[0x180];
    char* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95db0_self_unk118) == 0x188, "Struct_140d95db0_self_unk118 layout");
}

namespace {
// Struct_140d95db0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d95db0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x108];
    Struct_140d95db0_self_unk110* unk110;  // 110
    Struct_140d95db0_self_unk118* unk118;  // 118
    unsigned char _pad_120[0x40];
    unsigned short unk160;  // 160
    unsigned char _pad_162[0x4E];
    int unk1B0;  // 1B0
    unsigned char _pad_1B4[0x4];
};
static_assert(sizeof(Struct_140d95db0_self) == 0x1B8, "Struct_140d95db0_self layout");
}
extern "C" void* StyledText_GetTextLength(void* p);  // 140e40800
extern "C" void GFxTextEditorKit_OnSetFocus(void* p);  // 140e53120
extern "C" char GFxASCharacter_OnFocus(void* self, int a2, void* a3, int a4, int a5);  // 140d364b0
extern "C" void GFxTextDocView_SetSelection(void* p, unsigned long long, void* b);  // 140e4fe30
extern "C" void GFxTextEditorKit_ResetBlink(GFxTextEditorKit* p, int a, int b);  // 140e534d0
extern "C" void GFxTextEditorKit_OnKillFocus(void* p);  // 140e52c70
extern "C" char GFxASCharacter_ModifyOptimizedPlayListLocal(void* self, void* p);  // 140d8be70

extern "C" char sub_140d95db0(GFxEditTextCharacter* owner /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, GFxASCharacter* target /* src: GUESS (low) */, int value /* src: GUESS (low) */, int flag /* src: GUESS (low) */) {
    GFxEditTextCharacter* self = owner;
    Struct_140d95db0_stateOwner* stateOwner = (Struct_140d95db0_stateOwner*)self->textDocView;  // src: GUESS (medium)
    Struct_140d95db0_stateNode* stateNode = (Struct_140d95db0_stateNode*)stateOwner->stateNode;  // src: GUESS (medium)
    unsigned short stateWord;  // src: GUESS (medium)
    if (stateNode)
        stateWord = stateNode->editorFlags >> 1;
    else
        stateWord = ((Struct_140d95db0_self_unk110*)self->textDefinition)->editFlags >> 5;
    if ((stateWord & 1) == 0)
        goto L18;
    if (mode != 1) {
        if (mode)
            goto L18;
        self->focusedController = -1;
        Struct_140d95db0_node* node = (Struct_140d95db0_node*)stateOwner->stateNode;  // src: GUESS (medium)
        if (!node)
            goto L18;
        if ((self->textFieldFlags & 0x200) == 0) {
            GFxTextDocView_SetSelection(node->docView, 0, 0);
            stateOwner = (Struct_140d95db0_stateOwner*)self->textDocView;
        }
        GFxTextEditorKit_OnKillFocus(stateOwner->stateNode);
        goto L16;
    }
    {
        Struct_140d95db0_stateOwner* nodeOwner = stateOwner;  // src: GUESS (medium)
        unsigned short flags = self->textFieldFlags;  // src: GUESS (medium)
        if (((mode & (flags >> 10)) & 1) == 0 && flag != 1) {
            void* handler = StyledText_GetTextLength(stateOwner->styledText);  // src: GUESS (medium)
            ((void (*)(GFxEditTextCharacter*, int, void*))(*(const GFxEditTextCharacter_vtbl**)owner)->SetSelection)(owner, 0, handler);
            nodeOwner = (Struct_140d95db0_stateOwner*)self->textDocView;
        }
        self->focusedController = value;
        if (nodeOwner->stateNode) {
            GFxTextEditorKit_OnSetFocus(nodeOwner->stateNode);
        L16: {
            Struct_140d95db0_refr* refr = (Struct_140d95db0_refr*)((void* (*)(GFxEditTextCharacter*))(*(const GFxEditTextCharacter_vtbl**)owner)->GetMovieRoot)(owner);  // src: GUESS (medium)
            if (refr)
                refr->Flags |= 0x400u;
        }
        }
    }
L18: {
    GFxTextEditorKit* curNode = (GFxTextEditorKit*)((Struct_140d95db0_self_unk118*)self->textDocView)->editorKit;  // src: GUESS (medium)
    unsigned char stateByte;  // src: GUESS (medium)
    if (curNode)
        stateByte = *(unsigned char*)&curNode->Flags;
    else
        stateByte = ((Struct_140d95db0_self_unk110*)self->textDefinition)->editFlags >> 3;
    unsigned long long result = stateByte;  // src: GUESS (medium)
    if ((stateByte & 1) == 0 ||
        (!curNode ? (result = ((Struct_140d95db0_self_unk110*)self->textDefinition)->editFlags >> 5)
                  : (result = curNode->Flags >> 1),
         (result & 1) != 0)) {
        if (mode == 1) {
            if (curNode) {
                GFxTextEditorKit_ResetBlink(curNode, 1, 1);
                Struct_140d95db0_refr2* refr2 = (Struct_140d95db0_refr2*)((void* (*)(GFxEditTextCharacter*))(*(const GFxEditTextCharacter_vtbl**)owner)->GetMovieRoot)(owner);  // src: GUESS (medium)
                if (refr2)
                    refr2->Flags |= 0x400u;
            }
        }
        GFxASCharacter_OnFocus(owner, mode, target, value, flag);
        result = (unsigned long long)self->textDocView;
        Struct_140d95db0_node3* node3 = ((Struct_140d95db0_result*)result)->editorKit;  // src: GUESS (medium)
        if (node3) {
            unsigned char inverted = ~node3->editorFlags;  // src: GUESS (low)
            result = inverted;
            if ((node3->editorFlags & 1) == 0) {
                self->textFieldFlags |= 0x4000;
                void* handler2 = ((void* (*)(GFxEditTextCharacter*))(*(const GFxEditTextCharacter_vtbl**)owner)->GetMovieRoot)(owner);  // src: GUESS (medium)
                result = (unsigned char)GFxASCharacter_ModifyOptimizedPlayListLocal(owner, handler2);
            }
        }
    }
    return result;
}
}

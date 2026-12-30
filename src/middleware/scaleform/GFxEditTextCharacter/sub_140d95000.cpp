// name: GFxEditTextCharacter::KeyProcessing  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.670, 1 matched callees agree; declared void GFxEditTextCharacter::KeyProcessing(GASFnCall const &))
// sub_140d95000: resolves a 16-bit action code for the object at a1 via callee lookups and a vtable slot +0x310 fallback.
#include "types/GASFnCall.h"
#include "types/Struct_140d0c7f0.h"

namespace {
// Struct_140d95000_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95000_unk00 {
    unsigned char _pad_0[0x310];
    unsigned char unk310[0x8];  // 310  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d95000_unk00) == 0x318, "Struct_140d95000_unk00 layout");
}

namespace {
// Struct_140d95000_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95000_target {
    unsigned char _pad_0[0x88];
    unsigned short editorFlags;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95000_target) == 0x8A, "Struct_140d95000_target layout");
}

namespace {
// Struct_140d95000_root_unk118: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d95000_root::unk118; class not known)
struct Struct_140d95000_root_unk118 {
    unsigned char _pad_0[0x180];
    Struct_140d95000_target* unk180;  // 180
};
static_assert(sizeof(Struct_140d95000_root_unk118) == 0x188, "Struct_140d95000_root_unk118 layout");
}

namespace {
// Struct_140d95000_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d95000_root {
    Struct_140d95000_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    Struct_140d95000_root_unk118* documentView;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95000_root) == 0x120, "Struct_140d95000_root layout");
}
extern "C" void* GASFnCall_Arg(GASFnCall* self, int which);
extern "C" int GASValue_ToInt32(void* ref /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */);  // 140d0dfc0
extern "C" char GFxTextEditorKit_OnChar(char* task, int a2);  // 140e522a0: AdjustTextRange
extern "C" char GFxTextEditorKit_OnKeyUp(void* obj, int, char* flags);  // 140e52c20: ProcessLoadState
extern "C" short BSScaleformEditorKit_HandleKeyCommand(void* obj, unsigned int code, char* flags);  // 140e52460: BSScaleformEditorKit::HandleKeyCommand

extern "C" short sub_140d95000(GASFnCall* owner /* src: GUESS (low) */) {
    GASFnCall* self = owner;
    char* parent = (char*)(void*)self->ThisPtr;  // src: GUESS (medium)
    Struct_140d95000_root* root = (Struct_140d95000_root*)(parent ? parent - 0x98 : 0);  // src: GUESS (medium)
    Struct_140d95000_target* target = root->documentView->unk180;  // src: GUESS (medium)
    short actionCode = 0;  // src: GUESS (medium)
    if (target) {
        if (!(*(char*)&target->editorFlags & 1) || (target->editorFlags & 2)) {
            int lookup = GASValue_ToInt32(GASFnCall_Arg(owner, 0), (unsigned long long)(Struct_140d192f0*)self->Env);  // src: GUESS (medium)
            if (lookup) {
                int caseIdx = lookup - 1;  // src: GUESS (low)
                if (caseIdx) {
                    if (caseIdx == 1) {
                        char* reloaded = (char*)root->documentView->unk180;  // src: GUESS (medium)
                        int rawCode = GASValue_ToInt32(GASFnCall_Arg(owner, 1), (unsigned long long)(Struct_140d192f0*)self->Env);  // src: GUESS (medium)
                        return GFxTextEditorKit_OnChar(reloaded, (unsigned short)rawCode);
                    }
                } else {
                    int rawCode = GASValue_ToInt32(GASFnCall_Arg(owner, 1), (unsigned long long)(Struct_140d192f0*)self->Env);  // src: GUESS (medium)
                    char flagByte = ((rawCode >> 16) & 0xff) | 0x80;  // src: GUESS (medium)
                    actionCode = GFxTextEditorKit_OnKeyUp(root->documentView->unk180, (unsigned short)rawCode, &flagByte);  // src: GUESS (low)
                }
            } else {
                int rawCode = GASValue_ToInt32(GASFnCall_Arg(owner, 1), (unsigned long long)(Struct_140d192f0*)self->Env);  // src: GUESS (medium)
                unsigned short actionId = rawCode;  // src: GUESS (medium)
                char flagByte = ((rawCode >> 16) & 0xff) | 0x80;  // src: GUESS (medium)
                actionCode = BSScaleformEditorKit_HandleKeyCommand(root->documentView->unk180, actionId, &flagByte);  // src: GUESS (low)
                if (actionId == 0x2d) {
                    // 0x2d takes the vtable fallback, passing the inverted flag of the target
                    char* object = (char*)root->documentView->unk180;  // src: GUESS (medium)
                    unsigned char negFlag = object ? (unsigned char)(((unsigned char)object[0x88] >> 7) & 1) : 0;  // src: GUESS (medium)
                    negFlag ^= 1;
                    actionCode = (*(short (**)(void*, unsigned char))(root->vtbl)->unk310)(root, negFlag);
                }
            }
        }
    }
    return actionCode;  // src: GUESS (low)
}

// name: GFxTextEditorKit::GFxTextEditorKit  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3f448, whose slot 0 is GFxTextEditorKit's destructor)
// sub_140e50890: constructor for GRefCountImplCore-derived object (vtable 0x141a3f448)
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3f448[];

extern "C" GFxTextEditorKit* sub_140e50890(GFxTextEditorKit* self, GFxTextDocView* docView) {
    *(void* volatile*)self = vtbl_1418ef390;
    *(void* volatile*)self = vtbl_141a3f448;
    self->RefCount = 1;
    if (docView)
        ++docView->RefCount;
    self->pDocView = docView;
    self->pClipboard = nullptr;
    self->pKeyMap = nullptr;
    self->pComposStr = nullptr;
    self->FormatCounter = 0;
    self->Flags = 0;
    self->CursorTimer = 0.0;
    self->CursorPos = 0;
    self->CursorColor = 0xFF000000;
    self->LastAdvanceTime = 0.0;
    self->LastClickTime = 0;
    self->LastHorizCursorPos = -1.0f;
    self->CursorRect_Left = 0.0f;
    self->CursorRect_Top = 0.0f;
    self->CursorRect_Right = 0.0f;
    self->CursorRect_Bottom = 0.0f;
    self->ActiveSelectionBkColor = 0xFF000000;
    self->ActiveSelectionTextColor = 0xFFFFFFFF;
    self->InactiveSelectionBkColor = 0xFF808080;
    self->InactiveSelectionTextColor = 0xFFFFFFFF;
    return self;
}

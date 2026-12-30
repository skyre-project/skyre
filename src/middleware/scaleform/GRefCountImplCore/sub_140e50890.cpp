// name: GFxTextEditorKit::GFxTextEditorKit  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3f448, whose slot 0 is GFxTextEditorKit's destructor)
// sub_140e50890: constructor for GRefCountImplCore-derived object (vtable 0x141a3f448)
#include "types/GFxTextEditorKit.h"
#include "types/BSTask.h"
#include <stdint.h>
#include <intrin.h>

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3f448[];

extern "C" GFxTextEditorKit* sub_140e50890(GFxTextEditorKit* self, BSTask* taskRef /* src: GUESS (medium) */) {
    *(void**)self = vtbl_1418ef390;
    _ReadWriteBarrier();
    *(void**)self = vtbl_141a3f448;
    self->RefCount = 1;
    if (taskRef) {
        *(uint32_t*)&taskRef->refCount += 1;
    }
    *(char**)&self->pDocView = (char*)taskRef;
    self->pClipboard = 0;
    self->pKeyMap = 0;
    self->pComposStr = 0;
    _ReadWriteBarrier();
    self->unk50 = 0;
    *(uint16_t*)&self->Flags = 0;
    self->CursorTimer = 0;
    self->CursorPos = 0;
    self->CursorColor = 0xFF000000u;
    self->LastAdvanceTime = 0;
    self->LastClickTime = 0;
    self->LastHorizCursorPos = 0xBF800000u;
    self->CursorRect = 0;
    self->unk48 = 0;
    _ReadWriteBarrier();
    self->ActiveSelectionBkColor = -0x1000000LL;
    self->InactiveSelectionBkColor = -0x7F7F80LL;
    return self;
}

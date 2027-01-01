// name: UI_DialogYesNo::~UI_DialogYesNo  // src: GUESS (confidence: high) (resets vtable, releases two held objects, calls base dtor, conditionally frees 0x148 bytes)
// UI_DialogYesNo scalar deleting dtor: release held nodes, base dtor, optional free(0x148).
#include "types/UI_DialogYesNo.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b59938[];
extern "C" void UI_Dialog_dtor(void*);  // 141607f20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_14012d290(UI_DialogYesNo* uiDialogYesNo, unsigned int flags) {
    UI_DialogYesNo* self = uiDialogYesNo;
    (*(void **)self) = (void*)UI_DialogYesNo_vftable;
    char* d = (char*)&self->unk108;
    void* unk140 = uiDialogYesNo->noHandler;
    if (unk140) {
        (*(void (**)(void*, bool))(*(char**)unk140 + 0x20))(unk140, unk140 != (void*)d);
        uiDialogYesNo->noHandler = 0;
    }
    void* unk100 = uiDialogYesNo->yesHandler;
    if (unk100) {
        (*(void (**)(void*, bool))(*(char**)unk100 + 0x20))(unk100, unk100 != (void*)&self->unkC8);
        uiDialogYesNo->yesHandler = 0;
    }
    UI_Dialog_dtor(self);
    if (flags & 1)
        operator_delete_sized(self, 0x148);
    return self;
}

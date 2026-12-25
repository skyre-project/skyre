// name: GFxLoadProcess::OnAbandon  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxLoadProcess::OnAbandon(bool))
// Conditionally releases/notifies a->+0x38 when flag set, and parent->+0x38 with arg 3 when flag clear.
#include "types/GFxMovieBindProcess.h"
#include "types/GFxLoadProcess.h"
extern "C" void sub_140d817f0(char* a);
extern "C" void GFxMovieDefImpl_BindTaskData_SetBindState(char* a, int b);  // 140d82720

extern "C" void sub_140df9650(GFxLoadProcess* self, char started) {
    if (started)
        sub_140d817f0((char*)self->pLoadData);
    GFxMovieBindProcess* bindProcess = self->pBindProcess;
    if (bindProcess && !started) {
        char* bindData = (char*)bindProcess->pBindData;
        if (bindData)
            GFxMovieDefImpl_BindTaskData_SetBindState(bindData, 3);
    }
}

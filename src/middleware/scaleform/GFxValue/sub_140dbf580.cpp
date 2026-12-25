// name: GASKeyCtorFunction::OnKeyUp  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASKeyCtorFunction::OnKeyUp(GASStringContext *,int,unsigned char,unsigned long,unsigned char))
// Thunk: adjusts this-pointer by -0x70 and forwards to sub_140dbf3e0 with extra arg 0x80.
#include "types/GASStringContext.h"
#include "types/GASKeyCtorFunction.h"
extern "C" char GASKeyCtorFunction_NotifyListeners(char* p, void* a2, int a3, char a4, int a5, unsigned int a6, unsigned char a7);  // 140dbf3e0

extern "C" char sub_140dbf580(GASKeyCtorFunction* self, GASStringContext* stringContext, int code, char ascii, int wcharCode, unsigned char keyboardIndex) {
    return GASKeyCtorFunction_NotifyListeners((char*)self - 0x70, stringContext, code, ascii, wcharCode, 0x80u, keyboardIndex);
}

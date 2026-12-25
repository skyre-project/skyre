// name: GASKeyCtorFunction::OnKeyDown  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASKeyCtorFunction::OnKeyDown(GASStringContext *,int,unsigned char,unsigned long,unsigned char))
// sub_140dbf550: thunk adjusting a1 by -0x70 and forwarding to sub_140dbf3e0 with flag 0x40.
#include "types/GASStringContext.h"
#include "types/GASKeyCtorFunction.h"
extern "C" char GASKeyCtorFunction_NotifyListeners(char* a1, void* a2, int a3, char a4, int a5, unsigned int a6, unsigned char a7);  // 140dbf3e0

extern "C" char sub_140dbf550(GASKeyCtorFunction* self, GASStringContext* stringContext, int code, char ascii, int wcharCode, unsigned char keyboardIndex) {
    return GASKeyCtorFunction_NotifyListeners((char*)self - 0x70, stringContext, code, ascii, wcharCode, 0x40u, keyboardIndex);
}

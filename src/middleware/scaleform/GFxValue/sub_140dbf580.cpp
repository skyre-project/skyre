// name: GASKeyCtorFunction::OnKeyUp  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASKeyCtorFunction::OnKeyUp(GASStringContext *,int,unsigned char,unsigned long,unsigned char))
#include "types/GASKeyCtorFunction.h"

namespace gfx {
struct StringContext;
}
extern "C" void GASKeyCtorFunction_NotifyListeners(GASKeyCtorFunction* self, gfx::StringContext* strings, int code, unsigned char asciiCode, int wideCharCode,
                                                   unsigned eventId, unsigned char keyboard);  // 140dbf3e0

extern "C" void sub_140dbf580(char* listener, gfx::StringContext* strings, int code, unsigned char asciiCode, int wideCharCode, unsigned char keyboard) {
    constexpr unsigned kKeyUp = 0x80;  // GASEventId
    GASKeyCtorFunction_NotifyListeners((GASKeyCtorFunction*)(listener - GASKeyCtorFunction::kListenerOffset), strings, code, asciiCode, wideCharCode, kKeyUp, keyboard);
}

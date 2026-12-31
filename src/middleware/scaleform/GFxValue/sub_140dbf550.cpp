// name: GASKeyCtorFunction::OnKeyDown  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASKeyCtorFunction::OnKeyDown(GASStringContext *,int,unsigned char,unsigned long,unsigned char))
#include "types/GASKeyCtorFunction.h"

namespace gfx {
struct StringContext;
}
extern "C" void GASKeyCtorFunction_NotifyListeners(GASKeyCtorFunction* self, gfx::StringContext* strings, int code, unsigned char asciiCode, int wideCharCode,
                                                   unsigned eventId, unsigned char keyboard);  // 140dbf3e0

extern "C" void sub_140dbf550(char* listener, gfx::StringContext* strings, int code, unsigned char asciiCode, int wideCharCode, unsigned char keyboard) {
    constexpr unsigned kKeyDown = 0x40;  // GASEventId
    GASKeyCtorFunction_NotifyListeners((GASKeyCtorFunction*)(listener - GASKeyCtorFunction::kListenerOffset), strings, code, asciiCode, wideCharCode, kKeyDown, keyboard);
}

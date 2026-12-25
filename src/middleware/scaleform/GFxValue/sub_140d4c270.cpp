// name: GFxLogBase_LogError_FromSubobject  // src: GUESS (confidence: medium) (takes 0x18 off the object and sends a message of kind 0x10 to its log function)
// sub_140d4c270 -- variadic thunk for a secondary base (this adjusted by -0x18, null-safe): o->vf[1](o, 0x10, a, va_list).
#include "mem_tag_field_vcall.h"
#include <stdarg.h>
extern "C" void sub_140d4c270(char* p, void* a, ...) {
    va_list ap;
    va_start(ap, a);
    char* o = p ? p - 0x18 : 0;
    ((void (*)(void*, int, void*, va_list))VT_(o, 8))(o, 0x10, a, ap);
}

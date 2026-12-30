// name: GASBooleanObject::SetValue  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASBooleanObject::SetValue(GASEnvironment *,GASValue const &))
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GASBooleanObject.h"
#include <windows.h>

extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0

extern "C" char sub_140db69f0(GASBooleanObject* self, GASEnvironment* environment, GASValue* value) {
    char result = GASValue_ToBool((char*)value, (long long)environment);
    self->Value = result;
    return result;
}

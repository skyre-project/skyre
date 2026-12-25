// name: GASNumberObject::SetValue  // src: SCALEFORM_SDK (identical code 1.000; declared void GASNumberObject::SetValue(GASEnvironment *,GASValue const &))
#include "types/GASNumberObject.h"
#include "types/GASEnvironment.h"
struct Val;
extern "C" double GASValue_ToNumber(Val* v, GASEnvironment* env);  // 140d0e090
extern "C" void sub_140db5760(GASNumberObject* self, GASEnvironment* environment /* src: SCALEFORM_SDK (declared GASEnvironment *) */, Val* object /* src: GUESS (low) */) {
    self->Value = GASValue_ToNumber(object, environment);
}

// name: GASValue::ConvertToNumber  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.763, 1 matched callees agree; declared void GASValue::ConvertToNumber(GASEnvironment *))
// sub_140d0cbb0: call sub_140d0e090 for a double, release via sub_140d0cd70 if tag>=5, store value at +8 and tag=3.
#include "types/GASValue.h"

struct Val;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d0cbb0(GASValue* self, char* env) {
    double asNumber = GASValue_ToNumber((Val*)self, env);
    if (*(unsigned char*)self >= 5u)
        GASValue_DropRefs((unsigned char*)self);
    *(double*)&self->payload = asNumber;
    *(unsigned char*)self = 3;
}

// name: GASIntervalTimer::GASIntervalTimer  // src: SCALEFORM_SDK (similar code, object vote 0.978, 1 matched callees agree; declared GASIntervalTimer::GASIntervalTimer(GASFunctionRef const &,GASStringContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASIntervalTimer.h"
#include "types/GASFunctionRef.h"

namespace {
// Struct_140d76d10_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d76d10_a3 {
    unsigned char _pad_0[0x10];
    long long stringNode;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d76d10_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d76d10_v6 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d76d10_v6) == 0x14, "Struct_140d76d10_v6 layout");
}

namespace {
// Struct_140d76d10_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d76d10_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d76d10_v4) == 0x14, "Struct_140d76d10_v4 layout");
}
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890

extern "C" GASIntervalTimer* sub_140d76d10(GASIntervalTimer* self, GASFunctionRef* functionRef, char* methodNameRef /* src: GUESS (medium) */) {
    self->Function_Flags = 0;
    Struct_140d76d10_v4* function = (Struct_140d76d10_v4*)functionRef->Function;
    self->Function_Function = (long long)function;
    if (function) {
        function->refCount = (function->refCount + 1) & 0x8FFFFFFF;
    }
    self->Function_LocalFrame = 0;
    if (functionRef->LocalFrame) {
        GASFunctionRefBase_SetLocalFrame((char*)self, (char*)functionRef->LocalFrame, functionRef->Flags & 1);
    }
    self->Object = 0;
    self->Character = 0;
    Struct_140d76d10_v6* methodName = (Struct_140d76d10_v6*)((Struct_140d76d10_a3*)(*(char**)methodNameRef))->stringNode;
    self->MethodName = (long long)methodName;
    ++methodName->refCount;
    self->Params = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->Interval = 0;
    self->InvokeTime = 0;
    self->Id = 0;
    self->LevelHandle = 0;
    (self->Active) = 1;
    return self;
}

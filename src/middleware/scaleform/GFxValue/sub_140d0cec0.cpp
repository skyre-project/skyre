// name: GASValueProperty::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.903, 2 matched callees agree; declared void GASValueProperty::ExecuteForEachChild_GC(GRefCountCollector<323> *,GRefCountBaseGC<323>::OperationGC)const)
// sub_140d0cec0: dispatch on a3 (0 / 1 / 2) to paired sub-object callees at a1+0x20 and a1+0x38.
#include "types/GASValueProperty.h"
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0
extern "C" void GASFunctionRefBase_ForEachChild_GC_15850(char* p, char* pool, unsigned v);  // 140d15850
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(char* p, char* pool, unsigned v);  // 140d15c20

extern "C" void sub_140d0cec0(GASValueProperty* self, char* prcc, int operation) {
    if (operation == 0) {
        GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->GetterMethod_Function, prcc);
        GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->SetterMethod_Function, prcc);
        return;
    }
    unsigned v = operation - 1;
    if (v == 0) {
        GASFunctionRefBase_ForEachChild_GC_15850((char*)&self->GetterMethod_Function, prcc, v);
        return GASFunctionRefBase_ForEachChild_GC_15850((char*)&self->SetterMethod_Function, prcc, v);
    }
    if (v == 1) {
        GASFunctionRefBase_ForEachChild_GC_15c20((char*)&self->GetterMethod_Function, prcc, v);
        return GASFunctionRefBase_ForEachChild_GC_15c20((char*)&self->SetterMethod_Function, prcc, v);
    }
}
